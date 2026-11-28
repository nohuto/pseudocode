/*
 * XREFs of CCDBurnGlobalSettingsDialog_CreateInstance @ 0x18045BA90
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CCDBurnGlobalSettingsDialog@@AEAA@XZ @ 0x18045B4F4 (--0CCDBurnGlobalSettingsDialog@@AEAA@XZ.c)
 *     ?Release@CCDBurnGlobalSettingsDialog@@UEAAKXZ @ 0x18045B540 (-Release@CCDBurnGlobalSettingsDialog@@UEAAKXZ.c)
 */

__int64 __fastcall CCDBurnGlobalSettingsDialog_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CCDBurnGlobalSettingsDialog *v6; // rax
  CCDBurnGlobalSettingsDialog *v7; // rax
  CCDBurnGlobalSettingsDialog *v8; // rdi

  *a3 = 0LL;
  v5 = -2147221232;
  if ( !a1 )
  {
    v5 = -2147024882;
    v6 = (CCDBurnGlobalSettingsDialog *)operator new(0x28uLL);
    if ( v6 )
    {
      v7 = CCDBurnGlobalSettingsDialog::CCDBurnGlobalSettingsDialog(v6);
      v8 = v7;
      if ( v7 )
      {
        v5 = QISearch(v7, &stru_1806245A0, a2, a3);
        CCDBurnGlobalSettingsDialog::Release(v8);
      }
    }
  }
  return v5;
}
