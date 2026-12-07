/*
 * XREFs of SHLimitInputEndSubclass
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCInputLimiter@@QEAAPEAXI@Z
 *     __security_check_cookie
 *     _GetProcFromComCtl32
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RemoveWindowSubclass
 */

__int64 __fastcall SHLimitInputEndSubclass(HWND hWnd)
{
  unsigned int (__fastcall *v1)(HWND, LRESULT (__fastcall *)(HWND, HWND, WPARAM, LPARAM, UINT_PTR, HWND *), _QWORD, CInputLimiter **); // rax
  CInputLimiter *v4; // [rsp+30h] [rbp-18h] BYREF

  v1 = (unsigned int (__fastcall *)(HWND, LRESULT (__fastcall *)(HWND, HWND, WPARAM, LPARAM, UINT_PTR, HWND *), _QWORD, CInputLimiter **))qword_1807242E8;
  v4 = 0LL;
  if ( qword_1807242E8 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_1807242E8, (const CHAR *)0x19B);
    v1 = (unsigned int (__fastcall *)(HWND, LRESULT (__fastcall *)(HWND, HWND, WPARAM, LPARAM, UINT_PTR, HWND *), _QWORD, CInputLimiter **))qword_1807242E8;
  }
  if ( v1 )
  {
    if ( v1(hWnd, CInputLimiter::SubclassProc, 0LL, &v4) )
    {
      SendMessageW(hWnd, 0x113u, 0x1D8uLL, 0LL);
      RemoveWindowSubclass(hWnd, (SUBCLASSPROC)CInputLimiter::SubclassProc, 0LL);
      if ( v4 )
      {
        CInputLimiter::`scalar deleting destructor'(v4);
      }
    }
  }
  return 0LL;
}
