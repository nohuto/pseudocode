/*
 * XREFs of PspTrySetProcessPebThrottlingFlags
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     RtlInterlockedAnd32ToUserNoResult
 *     RtlInterlockedOr32ToUserNoResult
 */

__int64 __fastcall PspTrySetProcessPebThrottlingFlags(_KPROCESS *a1, char a2)
{
  struct _LIST_ENTRY *Blink; // rcx
  __int64 v5; // rbx
  __int64 *ReadyTime; // rax
  volatile signed __int32 *v7; // rcx
  _OWORD v9[3]; // [rsp+28h] [rbp-40h] BYREF

  memset(v9, 0, sizeof(v9));
  KiStackAttachProcess(a1, 0, (__int64)v9);
  Blink = a1[1].ProcessListEntry.Blink;
  if ( Blink )
  {
    v5 = 0LL;
    ReadyTime = (__int64 *)a1[1].ReadyTime;
    if ( ReadyTime )
    {
      v5 = *ReadyTime;
    }
    v7 = (volatile signed __int32 *)&Blink[5];
    if ( a2 )
    {
      RtlInterlockedOr32ToUserNoResult(v7, 0x60u);
      if ( v5 )
      {
        RtlInterlockedOr32ToUserNoResult((volatile signed __int32 *)(v5 + 40), 0x60u);
      }
    }
    else
    {
      RtlInterlockedAnd32ToUserNoResult(v7, 0xFFFFFFBF);
      if ( v5 )
      {
        RtlInterlockedAnd32ToUserNoResult((volatile void *)(v5 + 40), 0xFFFFFFBF);
      }
    }
  }
  return KiUnstackDetachProcess((__int64)v9, 0);
}
