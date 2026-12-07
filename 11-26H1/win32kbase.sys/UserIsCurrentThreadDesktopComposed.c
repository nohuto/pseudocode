/*
 * XREFs of UserIsCurrentThreadDesktopComposed
 * Callers:
 *     ?GetPendingMouseMovePoint_OLD@QHelper@@YA?AUtagLOGICALPOINT@@AEBVCInputDest@@@Z
 *     ?PostPendingMouseMove@CMouseProcessor@@QEAAXPEAUtagQ@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (*__fastcall UserIsCurrentThreadDesktopComposed(__int64 a1))(void)
{
  __int64 (*result)(void); // rax

  result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 48) + 3664LL);
  if ( result )
  {
    return (__int64 (*)(void))result();
  }
  return result;
}
