/*
 * XREFs of ?s_FreeAccountSettingMembers@CSettingsWidgetFactory@@CAXPEAUtagACCOUNT_SETTING@@K@Z @ 0x1802EEA54
 * Callers:
 *     ?GetAccounts@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z @ 0x1802EE3B4 (-GetAccounts@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z.c)
 *     ?GetCredentials@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x1802EE840 (-GetCredentials@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSettingsWidgetFactory::s_FreeAccountSettingMembers(struct tagACCOUNT_SETTING *a1, unsigned int a2)
{
  unsigned int v2; // edi
  char *v3; // rbx
  void *v4; // rcx
  void *v5; // rcx

  if ( a2 )
  {
    v2 = a2;
    v3 = (char *)a1 + 32 * a2 + 8 * a2 + 8;
    do
    {
      v3 -= 40;
      --v2;
      v4 = (void *)*((_QWORD *)v3 - 1);
      if ( v4 )
        CoTaskMemFree(v4);
      v5 = (void *)*((_QWORD *)v3 + 1);
      if ( v5 )
        CoTaskMemFree(v5);
      if ( *(_QWORD *)v3 )
        CoTaskMemFree(*(LPVOID *)v3);
    }
    while ( v2 );
  }
}
