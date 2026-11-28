/*
 * XREFs of GetDefaultBrowserNameAndIconIndex @ 0x18053AC1C
 * Callers:
 *     ?_GetDefaultBrowserTooltipAndIconIndex@CTryHarderItemInternet@@AEAAJPEAPEAGPEAH@Z @ 0x1802F21C0 (-_GetDefaultBrowserTooltipAndIconIndex@CTryHarderItemInternet@@AEAAJPEAPEAGPEAH@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetDefaultBrowserNameAndIconIndex(_QWORD *a1, int *a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  void *ppv; // [rsp+40h] [rbp-C0h] BYREF
  int v9; // [rsp+48h] [rbp-B8h]
  int v10; // [rsp+4Ch] [rbp-B4h]
  CLSID clsid; // [rsp+50h] [rbp-B0h] BYREF
  SHFILEINFOW psfi; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszPath[264]; // [rsp+320h] [rbp+220h] BYREF
  WCHAR v14[264]; // [rsp+530h] [rbp+430h] BYREF

  if ( a1 )
    *a1 = 0LL;
  *a2 = -1;
  ppv = 0LL;
  clsid = CLSID_QueryAssociations;
  v4 = AssocCreate(&clsid, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &ppv);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, _QWORD, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
           ppv,
           0LL,
           L"HTTP",
           0LL,
           0LL);
    if ( v4 >= 0 )
    {
      v9 = 260;
      v4 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppv + 32LL))(ppv, 64LL, 2LL);
      if ( v4 >= 0 )
      {
        v4 = -2147467259;
        memset_0(&psfi, 0, sizeof(psfi));
        if ( SHGetFileInfoW(pszPath, 0x80u, &psfi, 0x2B8u, 0x111u) )
        {
          *a2 = psfi.iIcon;
          if ( a1 )
          {
            v10 = 260;
            v4 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppv + 32LL))(ppv, 64LL, 4LL);
            if ( v4 >= 0 )
              v4 = _AllocString<CTCoAllocPolicy>(v6, v5, v14, a1);
          }
          if ( psfi.hIcon )
            DestroyIcon(psfi.hIcon);
        }
      }
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
  return (unsigned int)v4;
}
