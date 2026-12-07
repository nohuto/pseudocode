/*
 * XREFs of VslRequestSecureKernelDebuggerBreakIn
 * Callers:
 *     KeFreezeExecution
 * Callees:
 *     __security_check_cookie
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     VslpEnterIumSecureMode
 */

__int64 VslRequestSecureKernelDebuggerBreakIn()
{
  int v0; // edx
  __int64 v1; // rcx
  unsigned __int8 CurrentIrql; // bl
  __int64 result; // rax
  __int64 v4; // rdx
  _BYTE v5[112]; // [rsp+20h] [rbp-88h] BYREF

  memset_0(v5, 0, 0x68uLL);
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql < 2u )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v0) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v0);
    }
  }
  LOBYTE(v1) = 2;
  result = VslpEnterIumSecureMode(v1, 291LL, 0LL, v5, v5[0]);
  if ( CurrentIrql < 2u )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v4) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v4);
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
  }
  return result;
}
