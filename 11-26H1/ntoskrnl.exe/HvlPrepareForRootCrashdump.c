/*
 * XREFs of HvlPrepareForRootCrashdump
 * Callers:
 *     KeBugCheck2
 *     KiBugCheckRecoveryPrepareForCrashDump
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     HvlNotifyRootCrashdump
 *     HvlQueryVsmConnection
 *     KeStallExecutionProcessor
 *     memset_0
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall HvlPrepareForRootCrashdump(unsigned __int8 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rcx
  _BYTE v4[8]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v5; // [rsp+28h] [rbp-80h]

  v1 = a1;
  if ( (HvlpFlags & 2) != 0 )
  {
    HvlNotifyRootCrashdump(1);
    KeStallExecutionProcessor(0xC350u);
  }
  if ( HvlQueryVsmConnection(0LL) )
  {
    memset_0(v4, 0, (unsigned int)(v2 + 104));
    v5 = v1;
    VslpEnterIumSecureMode(2u, 278, 0, (__int64)v4);
    if ( (HvlpFlags & 2) != 0 )
    {
      if ( (_BYTE)v1 )
      {
        PoAllProcIntrDisabled = 1;
      }
    }
  }
  if ( (HvlpFlags & 2) != 0 )
  {
    HvlNotifyRootCrashdump(2);
  }
  LOBYTE(v2) = 1;
  guard_dispatch_icall_no_overrides(v2);
  return guard_dispatch_icall_no_overrides(1LL);
}
