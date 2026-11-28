/*
 * XREFs of ?_DefWindowProc@CNotifySubclassWndProc@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801496E0
 * Callers:
 *     <none>
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1801AC3C8 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 (__fastcall *__fastcall CNotifySubclassWndProc::_DefWindowProc(
        CNotifySubclassWndProc *this,
        HWND a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5))(HWND, _QWORD, __int64, __int64)
{
  __int64 (__fastcall *result)(HWND, _QWORD, __int64, __int64); // rax

  result = (__int64 (__fastcall *)(HWND, _QWORD, __int64, __int64))qword_1807242F8;
  if ( qword_1807242F8 == -1 )
  {
    GetProcFromComCtl32(&qword_1807242F8, 413LL);
    result = (__int64 (__fastcall *)(HWND, _QWORD, __int64, __int64))qword_1807242F8;
  }
  if ( result )
    return (__int64 (__fastcall *)(HWND, _QWORD, __int64, __int64))result(a2, a3, a4, a5);
  return result;
}
