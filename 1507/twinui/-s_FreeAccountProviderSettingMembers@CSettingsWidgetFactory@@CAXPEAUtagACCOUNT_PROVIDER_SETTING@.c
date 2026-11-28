/*
 * XREFs of ?s_FreeAccountProviderSettingMembers@CSettingsWidgetFactory@@CAXPEAUtagACCOUNT_PROVIDER_SETTING@@K@Z @ 0x180467624
 * Callers:
 *     ?GetAccountProviders@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z @ 0x180466CB4 (-GetAccountProviders@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAP.c)
 * Callees:
 *     <none>
 */

void __fastcall CSettingsWidgetFactory::s_FreeAccountProviderSettingMembers(
        struct tagACCOUNT_PROVIDER_SETTING *a1,
        unsigned int a2)
{
  unsigned int v2; // ebx
  LPVOID *v3; // rdi
  void *v4; // rcx

  if ( a2 )
  {
    v2 = a2;
    v3 = (LPVOID *)((char *)a1 + 16 * a2 + 8);
    do
    {
      v3 -= 2;
      --v2;
      v4 = *(v3 - 1);
      if ( v4 )
        CoTaskMemFree(v4);
      if ( *v3 )
        CoTaskMemFree(*v3);
    }
    while ( v2 );
  }
}
