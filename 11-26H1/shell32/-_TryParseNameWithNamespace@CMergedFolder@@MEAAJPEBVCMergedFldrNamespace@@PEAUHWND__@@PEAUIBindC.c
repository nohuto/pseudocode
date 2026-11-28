/*
 * XREFs of ?_TryParseNameWithNamespace@CMergedFolder@@MEAAJPEBVCMergedFldrNamespace@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x18009AF10
 * Callers:
 *     ?_TryParseNameWithNamespace@CCDBurnFolder@@MEAAJPEBVCMergedFldrNamespace@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x18009A990 (-_TryParseNameWithNamespace@CCDBurnFolder@@MEAAJPEBVCMergedFldrNamespace@@PEAUHWND__@@PEAUIBindC.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMergedFolder::_TryParseNameWithNamespace(
        CMergedFolder *this,
        __int64 **a2,
        HWND a3,
        struct IBindCtx *a4,
        const unsigned __int16 *a5,
        struct _ITEMID_CHILD **a6)
{
  __int64 *v6; // rcx
  __int64 v7; // rax
  int v8; // eax
  unsigned int v9; // ecx
  struct _ITEMID_CHILD *v11; // [rsp+40h] [rbp-18h] BYREF

  v6 = *a2;
  *a6 = 0LL;
  v7 = *v6;
  v11 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64 *, HWND, struct IBindCtx *, const unsigned __int16 *, _QWORD, struct _ITEMID_CHILD **, _QWORD))(v7 + 24))(
         v6,
         a3,
         a4,
         a5,
         0LL,
         &v11,
         0LL);
  v9 = v8;
  if ( v8 < 0 )
  {
    if ( v8 == -2147023728 )
      return (unsigned int)-2147024894;
  }
  else
  {
    *a6 = v11;
  }
  return v9;
}
