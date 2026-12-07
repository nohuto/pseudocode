/*
 * XREFs of GetWindowSubclass
 * Callers:
 *     ?_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z
 * Callees:
 *     _GetProcFromComCtl32
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

BOOL __stdcall GetWindowSubclass(HWND hWnd, SUBCLASSPROC pfnSubclass, UINT_PTR uIdSubclass, DWORD_PTR *pdwRefData)
{
  __int64 (__fastcall *v4)(HWND, SUBCLASSPROC, _QWORD, DWORD_PTR *); // rax

  v4 = (__int64 (__fastcall *)(HWND, SUBCLASSPROC, _QWORD, DWORD_PTR *))qword_1807242E8;
  if ( qword_1807242E8 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_1807242E8, (const CHAR *)0x19B);
    v4 = (__int64 (__fastcall *)(HWND, SUBCLASSPROC, _QWORD, DWORD_PTR *))qword_1807242E8;
  }
  if ( v4 )
  {
    LODWORD(v4) = v4(hWnd, pfnSubclass, 0LL, pdwRefData);
  }
  return (int)v4;
}
