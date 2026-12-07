/*
 * XREFs of ApiSetEditionLLMouseWheelHookWithSourceIdentity
 * Callers:
 *     ?ProcessMouseWheel@CMouseProcessor@@AEAAXAEBVCWheelEvent@1@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall ApiSetEditionLLMouseWheelHookWithSourceIdentity(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4)
{
  __int64 v8; // r10
  __int64 result; // rax

  v8 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 48);
  result = 0LL;
  if ( *(_QWORD *)(v8 + 4352) )
  {
    return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD))(v8 + 4352))(a1, a2, a3, a4);
  }
  return result;
}
