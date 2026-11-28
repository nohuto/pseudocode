/*
 * XREFs of ??$Make@VCTileNotification@@AEBKAEB_KAEBJ@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileNotification@@@12@AEBKAEB_KAEBJ@Z @ 0x18033FCFC
 * Callers:
 *     ?s_CreateNotificationArray@CTileNotification@@SAJKPEBU__MIDL___MIDL_itf_wpnplatform_0000_0006_0003@@PEAPEAPEAUITileNotification@@PEAI@Z @ 0x18033FFDC (-s_CreateNotificationArray@CTileNotification@@SAJKPEBU__MIDL___MIDL_itf_wpnplatform_0000_0006_00.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CTileNotification@@QEAA@K_KJ@Z @ 0x18033FD94 (--0CTileNotification@@QEAA@K_KJ@Z.c)
 */

CTileNotification **__fastcall Microsoft::WRL::Details::Make<CTileNotification,unsigned long const &,unsigned __int64 const &,long const &>(
        CTileNotification **a1,
        unsigned int *a2,
        unsigned __int64 *a3,
        int *a4)
{
  CTileNotification *v8; // rax
  CTileNotification *v9; // rbp

  *a1 = 0LL;
  v8 = (CTileNotification *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    v9 = CTileNotification::CTileNotification(v8, *a2, *a3, *a4);
    if ( *a1 )
      (*(void (__fastcall **)(CTileNotification *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v9;
  }
  return a1;
}
