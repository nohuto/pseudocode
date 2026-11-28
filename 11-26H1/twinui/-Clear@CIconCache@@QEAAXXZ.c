/*
 * XREFs of ?Clear@CIconCache@@QEAAXXZ @ 0x1802EEC54
 * Callers:
 *     ?GetAccountProviders@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z @ 0x1802EE084 (-GetAccountProviders@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAP.c)
 *     ?GetAccounts@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z @ 0x1802EE3B4 (-GetAccounts@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z.c)
 *     ?GetCredentials@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x1802EE840 (-GetCredentials@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z.c)
 *     ?Initialize@CIconCache@@QEAAJI@Z @ 0x1802EF9E8 (-Initialize@CIconCache@@QEAAJI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CIconCache::Clear(HLOCAL *this)
{
  unsigned int *v1; // rdi
  unsigned int i; // esi
  __m128i v4; // xmm6
  void *v5; // rcx
  HICON v6; // rcx

  v1 = (unsigned int *)this + 3;
  if ( *this )
  {
    for ( i = 0; i < *v1; ++i )
    {
      v4 = *((__m128i *)*this + i);
      v5 = (void *)*((_QWORD *)*this + 2 * i);
      if ( v5 )
        LocalFree(v5);
      v6 = (HICON)_mm_srli_si128(v4, 8).m128i_u64[0];
      if ( v6 )
        DestroyIcon(v6);
    }
    LocalFree(*this);
    *this = 0LL;
  }
  *((_DWORD *)this + 2) = 0;
  *v1 = 0;
}
