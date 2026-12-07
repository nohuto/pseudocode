/*
 * XREFs of MiFlushStrongCodeDriverLoadFailures
 * Callers:
 *     MiInitSystem
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteEx_EtwWriteEx
 *     ExFreePoolWithTag
 *     MmAcquireLoadLock
 *     MmReleaseLoadLock
 */

void MiFlushStrongCodeDriverLoadFailures()
{
  struct _KTHREAD *Lock; // rdi
  struct _LIST_ENTRY *Flink; // rbx
  struct _LIST_ENTRY *v2; // rax
  __int64 v3; // r8
  int v4; // [rsp+20h] [rbp-89h]
  int v5; // [rsp+28h] [rbp-81h]
  int Blink; // [rsp+40h] [rbp-69h] BYREF
  int Blink_high; // [rsp+44h] [rbp-65h] BYREF
  __int64 v8; // [rsp+48h] [rbp-61h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v9; // [rsp+50h] [rbp-59h] BYREF
  _BYTE v10[16]; // [rsp+70h] [rbp-39h] BYREF
  _DWORD *v11; // [rsp+80h] [rbp-29h]
  __int64 v12; // [rsp+88h] [rbp-21h]
  struct _LIST_ENTRY *v13; // [rsp+90h] [rbp-19h]
  _DWORD v14[2]; // [rsp+98h] [rbp-11h] BYREF
  int *p_Blink; // [rsp+A0h] [rbp-9h]
  __int64 v16; // [rsp+A8h] [rbp-1h]
  int *p_Blink_high; // [rsp+B0h] [rbp+7h]
  __int64 v18; // [rsp+B8h] [rbp+Fh]
  __int64 *v19; // [rsp+C0h] [rbp+17h]
  __int64 v20; // [rsp+C8h] [rbp+1Fh]

  if ( *(_QWORD *)&qword_140E369A0 )
  {
    Lock = MmAcquireLoadLock();
    while ( 1 )
    {
      Flink = stru_140E2D510.SchedulerApc.ApcListEntry.Flink;
      if ( (unsigned __int8 *)stru_140E2D510.SchedulerApc.ApcListEntry.Flink == &stru_140E2D510.SchedulerApcFill5[16] )
      {
        break;
      }
      if ( (unsigned __int8 *)stru_140E2D510.SchedulerApc.ApcListEntry.Flink->Blink != &stru_140E2D510.SchedulerApcFill5[16]
        || (v2 = stru_140E2D510.SchedulerApc.ApcListEntry.Flink->Flink,
            stru_140E2D510.SchedulerApc.ApcListEntry.Flink->Flink->Blink != stru_140E2D510.SchedulerApc.ApcListEntry.Flink) )
      {
        __fastfail(3u);
      }
      stru_140E2D510.SchedulerApc.ApcListEntry.Flink = stru_140E2D510.SchedulerApc.ApcListEntry.Flink->Flink;
      v2->Blink = &stru_140E2D510.SchedulerApc.ApcListEntry;
      if ( **(_DWORD **)&qword_140E369A0 > 2u && tlgKeywordOn(*(__int64 *)&qword_140E369A0, 0x400000004000LL) )
      {
        tlgCreate1Sz_char((__int64)v10, (const CHAR *)Flink[1].Flink);
        v13 = Flink[2].Flink;
        v14[0] = LOWORD(Flink[1].Blink);
        Blink = (int)Flink[2].Blink;
        p_Blink = &Blink;
        Blink_high = HIDWORD(Flink[2].Blink);
        p_Blink_high = &Blink_high;
        v19 = &v8;
        v11 = v14;
        v12 = 2LL;
        v14[1] = 0;
        v16 = 4LL;
        v18 = 4LL;
        v8 = 0x1000000LL;
        v20 = 8LL;
        tlgWriteEx_EtwWriteEx(v3, (unsigned __int8 *)&byte_14005A7AB, v3, 1u, v4, v5, 8u, &v9);
      }
      ExFreePoolWithTag(Flink, 0);
    }
    MmReleaseLoadLock(Lock);
  }
}
