/*
 * XREFs of ?DoNavigateAndSelect@CNavigateAndSelectAsync@@QEAAJPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x18044A8A0
 * Callers:
 *     ?_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z @ 0x180204A58 (-_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z.c)
 * Callees:
 *     ?MarshalToGIT@@YAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z @ 0x180035DC4 (-MarshalToGIT@@YAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z.c)
 *     ResultFromLastError @ 0x180230630 (ResultFromLastError.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?Release@CNavigateAndSelectAsync@@QEAAKXZ @ 0x18044AD80 (-Release@CNavigateAndSelectAsync@@QEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CNavigateAndSelectAsync::DoNavigateAndSelect(
        CNavigateAndSelectAsync *this,
        IUnknown *punk,
        struct IUnknown *a3)
{
  HRESULT Error; // ebx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF

  ppvOut = 0LL;
  Error = IUnknown_QueryService(
            punk,
            (const GUID *const)&SID_SInPlaceBrowser,
            &GUID_000214e2_0000_0000_c000_000000000046,
            &ppvOut);
  if ( Error >= 0 )
  {
    Error = MarshalToGIT(
              (struct IUnknown *)ppvOut,
              &GUID_000214e2_0000_0000_c000_000000000046,
              (unsigned int *)this + 1);
    if ( Error >= 0 )
    {
      Error = MarshalToGIT(a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (unsigned int *)this + 2);
      if ( Error >= 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)this);
        if ( SHCreateThread(CNavigateAndSelectAsync::s_InvokeThreadProc, this, 0x28u, 0LL) )
        {
          Error = 0;
        }
        else
        {
          Error = ResultFromLastError();
          if ( Error < 0 )
            CNavigateAndSelectAsync::Release(this);
        }
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)Error;
}
