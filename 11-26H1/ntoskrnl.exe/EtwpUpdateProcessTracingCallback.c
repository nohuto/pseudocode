/*
 * XREFs of EtwpUpdateProcessTracingCallback
 * Callers:
 *     EtwpEnableDisableUMGL
 *     EtwpUpdatePerProcessTracing
 * Callees:
 *     __security_check_cookie
 *     EtwpNotifyProcessTracingChange
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     KeStackAttachProcess
 *     KiUnstackDetachProcess
 *     PsGetProcessId
 *     RtlInterlockedCompareExchange32ToUser
 *     RtlReadULongFromUser
 */

__int64 __fastcall EtwpUpdateProcessTracingCallback(PEPROCESS Process, int *a2)
{
  struct _LIST_ENTRY *Blink; // rbx
  _EX_RUNDOWN_REF *p_Blink; // r14
  char v6; // r13
  int v7; // r15d
  unsigned int *v8; // r12
  signed __int32 ULongFromUser; // eax
  signed __int32 v10; // edx
  char v11; // bl
  __int64 v12; // rax
  __int64 *ReadyTime; // rcx
  unsigned int *v14; // r12
  signed __int32 v15; // eax
  signed __int32 v16; // edx
  HANDLE ProcessId; // rax
  _KAPC_STATE ApcState; // [rsp+38h] [rbp-60h] BYREF

  memset(&ApcState, 0, sizeof(ApcState));
  Blink = Process[1].ProcessListEntry.Blink;
  if ( Blink )
  {
    p_Blink = (_EX_RUNDOWN_REF *)&Process[1].ProfileListHead.Blink;
    if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)&Process[1].ProfileListHead.Blink) )
    {
      KeStackAttachProcess(Process, &ApcState);
      v6 = *((_BYTE *)a2 + 4);
      v7 = *a2;
      v8 = (unsigned int *)&Blink[55].Blink;
      while ( 1 )
      {
        ULongFromUser = RtlReadULongFromUser(v8);
        v10 = v6 ? ULongFromUser | (1 << v7) : ULongFromUser & ~(1 << v7);
        if ( ULongFromUser == v10 )
        {
          break;
        }
        v11 = 1;
        if ( (unsigned int)RtlInterlockedCompareExchange32ToUser((volatile signed __int32 *)v8, v10, ULongFromUser) == ULongFromUser )
        {
          goto LABEL_11;
        }
      }
      v11 = 0;
LABEL_11:
      v12 = 0LL;
      ReadyTime = (__int64 *)Process[1].ReadyTime;
      if ( ReadyTime )
      {
        v12 = *ReadyTime;
      }
      if ( v12 )
      {
        v14 = (unsigned int *)(v12 + 576);
        do
        {
          v15 = RtlReadULongFromUser(v14);
          if ( v6 )
          {
            v16 = v15 | (1 << v7);
          }
          else
          {
            v16 = v15 & ~(1 << v7);
          }
        }
        while ( v15 != v16
             && (unsigned int)RtlInterlockedCompareExchange32ToUser((volatile signed __int32 *)v14, v16, v15) != v15 );
      }
      KiUnstackDetachProcess((__int64)&ApcState, 0);
      ExReleaseRundownProtection_0(p_Blink);
      if ( v11 )
      {
        ProcessId = PsGetProcessId(Process);
        EtwpNotifyProcessTracingChange(ProcessId);
      }
    }
  }
  return 0LL;
}
