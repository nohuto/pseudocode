/*
 * XREFs of ?_OnStartNewSearch@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18030A020
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _OnStartNewSearch(IUnknown *punk, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  HRESULT v4; // ebx
  void *ppvOut; // [rsp+40h] [rbp-20h] BYREF
  LPITEMIDLIST pidl; // [rsp+48h] [rbp-18h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-10h] BYREF

  ppv = 0LL;
  v4 = CoCreateInstance(
         &GUID_6e682784_1eca_4cf2_988d_96b6e89e9a4d,
         0LL,
         1u,
         &GUID_c0a6c367_c264_4385_a704_9088bdc3640e,
         &ppv);
  if ( v4 >= 0 )
  {
    pidl = 0LL;
    v4 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, const wchar_t *, _QWORD, _QWORD, LPITEMIDLIST *))(*(_QWORD *)ppv + 56LL))(
           ppv,
           0LL,
           L"item",
           0LL,
           0LL,
           &pidl);
    if ( v4 >= 0 )
    {
      ppvOut = 0LL;
      v4 = IUnknown_QueryService(
             punk,
             (const GUID *const)&SID_STopLevelBrowser,
             &GUID_000214e2_0000_0000_c000_000000000046,
             &ppvOut);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(void *, LPITEMIDLIST, _QWORD))(*(_QWORD *)ppvOut + 88LL))(ppvOut, pidl, 0LL);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      }
      ILFree(pidl);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v4;
}
