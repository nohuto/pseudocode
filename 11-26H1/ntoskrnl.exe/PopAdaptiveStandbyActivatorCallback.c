/*
 * XREFs of PopAdaptiveStandbyActivatorCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwActivityIdControl
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 */

GUID *__fastcall PopAdaptiveStandbyActivatorCallback(__int64 a1, int a2)
{
  struct _KTHREAD *CurrentThread; // rax
  const GUID *Flink; // r9
  int v6; // eax
  GUID *result; // rax
  int v8; // [rsp+30h] [rbp-79h] BYREF
  int v9; // [rsp+34h] [rbp-75h] BYREF
  __int64 v10; // [rsp+38h] [rbp-71h] BYREF
  __int64 v11; // [rsp+40h] [rbp-69h] BYREF
  __int128 v12; // [rsp+48h] [rbp-61h] BYREF
  __int128 v13; // [rsp+58h] [rbp-51h]
  __int128 v14; // [rsp+68h] [rbp-41h]
  __int64 v15; // [rsp+78h] [rbp-31h]
  GUID ActivityId; // [rsp+80h] [rbp-29h] BYREF
  GUID *v17; // [rsp+90h] [rbp-19h]
  struct _EVENT_DATA_DESCRIPTOR v18[2]; // [rsp+A0h] [rbp-9h] BYREF
  __int64 *v19; // [rsp+C0h] [rbp+17h]
  __int64 v20; // [rsp+C8h] [rbp+1Fh]
  __int64 *v21; // [rsp+D0h] [rbp+27h]
  __int64 v22; // [rsp+D8h] [rbp+2Fh]
  __int64 *v23; // [rsp+E0h] [rbp+37h]
  __int64 v24; // [rsp+E8h] [rbp+3Fh]

  v9 = 0;
  v15 = 0LL;
  v17 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  ActivityId = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  CurrentThread = KeGetCurrentThread();
  Flink = (const GUID *)CurrentThread[1].WaitBlock[1].WaitListEntry.Flink;
  CurrentThread[1].WaitBlock[1].WaitListEntry.Flink = (struct _LIST_ENTRY *)&ActivityId;
  v17 = (GUID *)Flink;
  if ( (unsigned int)dword_140E081F8 > 5 )
  {
    v10 = a1;
    v19 = &v10;
    v20 = 8LL;
    v21 = (__int64 *)&v8;
    v8 = a2;
    v22 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140E081F8,
      (unsigned __int8 *)byte_1400524B8,
      &ActivityId,
      Flink,
      4u,
      v18);
  }
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopAdaptiveStandbyLock);
  if ( a1 == qword_140F0C960 )
  {
    if ( byte_140F0C958 )
    {
      v15 = 0LL;
      v12 = 0x12C00000001uLL;
      *((_QWORD *)&v13 + 1) = 0LL;
      *(_QWORD *)&v13 = L"Reserve Configuration Update";
      v14 = 0LL;
      v6 = Pdcv2ActivationClientRenewActivation(a1, (__int64)&v12, (__int64)&v9);
      if ( (unsigned int)dword_140E081F8 > 5 )
      {
        v8 = v6;
        v20 = 4LL;
        v19 = (__int64 *)&v8;
        LODWORD(v10) = v9;
        v21 = &v10;
        v11 = qword_140F0C960;
        v23 = &v11;
        v22 = 4LL;
        v24 = 8LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E081F8,
          (unsigned __int8 *)byte_140052443,
          (const GUID *)KeGetCurrentThread()[1].WaitBlock[1].WaitListEntry.Flink,
          0LL,
          5u,
          v18);
      }
    }
  }
  PopReleaseRwLock((signed __int64 *)&PopAdaptiveStandbyLock);
  if ( (unsigned int)dword_140E081F8 > 5 )
  {
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140E081F8,
      (unsigned __int8 *)word_140052412,
      &ActivityId,
      v17,
      2u,
      v18);
  }
  result = v17;
  KeGetCurrentThread()[1].WaitBlock[1].WaitListEntry.Flink = (struct _LIST_ENTRY *)v17;
  return result;
}
