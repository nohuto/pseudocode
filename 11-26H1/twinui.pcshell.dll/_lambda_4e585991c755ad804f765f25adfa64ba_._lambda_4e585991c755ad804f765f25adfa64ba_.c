/*
 * XREFs of _lambda_4e585991c755ad804f765f25adfa64ba_::_lambda_4e585991c755ad804f765f25adfa64ba_
 * Callers:
 *     ?PerformPositionerHandoff@ShellPositionerManager@@AEAAJPEAUIObjectArray@@PEAUIImmersiveMonitor@@1PEAUIPresentationRequestedArgs@@W4SHELL_POSITIONER_TYPE@@3@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_4e585991c755ad804f765f25adfa64ba_::_lambda_4e585991c755ad804f765f25adfa64ba_(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        _DWORD *a4,
        _QWORD *a5)
{
  __int64 result; // rax

  *(_QWORD *)a1 = a2;
  *(_DWORD *)(a1 + 8) = *a3;
  *(_DWORD *)(a1 + 12) = *a4;
  result = a1;
  *(_QWORD *)(a1 + 16) = *a5;
  return result;
}
