/*
 * XREFs of DbgkpMarkProcessPeb
 * Callers:
 *     DbgkClearProcessDebugObject
 *     DbgkCopyProcessDebugPort
 *     DbgkpCloseObject
 *     DbgkpSetProcessDebugObject
 * Callees:
 *     __security_check_cookie
 *     ExAcquireFastMutex
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     KeReleaseGuardedMutex
 *     KeStackAttachProcess
 *     KiUnstackDetachProcess
 *     RtlWriteUCharToUser
 */

void __fastcall DbgkpMarkProcessPeb(PRKPROCESS PROCESS)
{
  _EX_RUNDOWN_REF *p_Blink; // rdi
  char v3; // si
  __int64 *ReadyTime; // rcx
  __int16 v5; // ax
  __int64 v7; // rcx
  _KAPC_STATE ApcState; // [rsp+30h] [rbp-48h] BYREF

  memset(&ApcState, 0, sizeof(ApcState));
  p_Blink = (_EX_RUNDOWN_REF *)&PROCESS[1].ProfileListHead.Blink;
  if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)&PROCESS[1].ProfileListHead.Blink) )
  {
    if ( PROCESS[1].ProcessListEntry.Blink )
    {
      KeStackAttachProcess(PROCESS, &ApcState);
      ExAcquireFastMutex(&DbgkpProcessDebugPortMutex);
      v3 = PROCESS[1].UserTime != 0;
      RtlWriteUCharToUser((_BYTE *)&PROCESS[1].ProcessListEntry.Blink->Flink + 2, v3);
      ReadyTime = (__int64 *)PROCESS[1].ReadyTime;
      if ( ReadyTime )
      {
        v5 = WORD2(PROCESS[3].PerProcessorCycleTimes);
        if ( v5 == 332 || v5 == 452 )
        {
          v7 = *ReadyTime;
          if ( v7 )
          {
            RtlWriteUCharToUser((_BYTE *)(v7 + 2), v3);
          }
        }
      }
      KeReleaseGuardedMutex(&DbgkpProcessDebugPortMutex);
      KiUnstackDetachProcess((__int64)&ApcState, 0);
    }
    ExReleaseRundownProtection_0(p_Blink);
  }
}
