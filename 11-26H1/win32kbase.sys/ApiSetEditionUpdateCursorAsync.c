/*
 * XREFs of ApiSetEditionUpdateCursorAsync
 * Callers:
 *     ?MoveMouseWindowManagement@CMouseProcessor@@QEAAXW4_GenerateMoveOptions@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (*__fastcall ApiSetEditionUpdateCursorAsync(__int64 a1))(void)
{
  __int64 (*result)(void); // rax
  __int64 v2; // rcx

  result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 48) + 6696LL);
  if ( result )
  {
    result = (__int64 (*)(void))result();
    if ( (int)result >= 0 )
    {
      result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v2) + 48) + 6704LL);
      if ( result )
      {
        return (__int64 (*)(void))result();
      }
    }
  }
  return result;
}
