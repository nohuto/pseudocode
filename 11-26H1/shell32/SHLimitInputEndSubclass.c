/*
 * XREFs of SHLimitInputEndSubclass @ 0x1801EFBC0
 * Callers:
 *     <none>
 * Callees:
 *     RemoveWindowSubclass @ 0x1800475C4 (RemoveWindowSubclass.c)
 *     _GetProcFromComCtl32 @ 0x1801AC3C8 (_GetProcFromComCtl32.c)
 *     ??_GCInputLimiter@@QEAAPEAXI@Z @ 0x1801E8864 (--_GCInputLimiter@@QEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SHLimitInputEndSubclass(HWND hWnd)
{
  unsigned int (__fastcall *v1)(HWND, LRESULT (__fastcall *)(HWND, HWND, WPARAM, LPARAM, UINT_PTR, CInputLimiter *), _QWORD, CInputLimiter **); // rax
  CInputLimiter *v4; // [rsp+30h] [rbp-18h] BYREF

  v1 = (unsigned int (__fastcall *)(HWND, LRESULT (__fastcall *)(HWND, HWND, WPARAM, LPARAM, UINT_PTR, CInputLimiter *), _QWORD, CInputLimiter **))qword_1807242E8;
  v4 = 0LL;
  if ( qword_1807242E8 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_1807242E8, (const CHAR *)0x19B);
    v1 = (unsigned int (__fastcall *)(HWND, LRESULT (__fastcall *)(HWND, HWND, WPARAM, LPARAM, UINT_PTR, CInputLimiter *), _QWORD, CInputLimiter **))qword_1807242E8;
  }
  if ( v1 )
  {
    if ( v1(hWnd, CInputLimiter::SubclassProc, 0LL, &v4) )
    {
      SendMessageW(hWnd, 0x113u, 0x1D8uLL, 0LL);
      RemoveWindowSubclass(hWnd, (SUBCLASSPROC)CInputLimiter::SubclassProc, 0LL);
      if ( v4 )
        CInputLimiter::`scalar deleting destructor'(v4);
    }
  }
  return 0LL;
}
