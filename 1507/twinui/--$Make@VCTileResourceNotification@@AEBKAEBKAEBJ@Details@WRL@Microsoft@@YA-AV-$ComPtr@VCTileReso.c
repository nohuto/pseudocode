/*
 * XREFs of ??$Make@VCTileResourceNotification@@AEBKAEBKAEBJ@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileResourceNotification@@@12@AEBK0AEBJ@Z @ 0x1803401F8
 * Callers:
 *     ?s_CreateResourceNotificationArray@CTileResourceNotification@@SAJKPEBU__MIDL___MIDL_itf_wpnplatform_0000_0006_0004@@PEAPEAPEAUITileResourceNotification@@PEAI@Z @ 0x1803404A8 (-s_CreateResourceNotificationArray@CTileResourceNotification@@SAJKPEBU__MIDL___MIDL_itf_wpnplatf.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CTileResourceNotification@@QEAA@KKJ@Z @ 0x180340290 (--0CTileResourceNotification@@QEAA@KKJ@Z.c)
 */

CTileResourceNotification **__fastcall Microsoft::WRL::Details::Make<CTileResourceNotification,unsigned long const &,unsigned long const &,long const &>(
        CTileResourceNotification **a1,
        unsigned int *a2,
        unsigned int *a3,
        int *a4)
{
  CTileResourceNotification *v8; // rax
  CTileResourceNotification *v9; // rbp

  *a1 = 0LL;
  v8 = (CTileResourceNotification *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    v9 = CTileResourceNotification::CTileResourceNotification(v8, *a2, *a3, *a4);
    if ( *a1 )
      (*(void (__fastcall **)(CTileResourceNotification *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v9;
  }
  return a1;
}
