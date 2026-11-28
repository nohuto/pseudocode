/*
 * XREFs of NtfsWaitForRepair @ 0x1C003F18C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A13E0 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsWaitForRepair(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rcx
  int v6; // ebx
  unsigned __int32 v7; // edi
  int v8; // r8d
  __int16 *v9; // rax
  __int16 v10; // r15
  __int64 v11; // rax
  __int64 v12; // rdi
  struct _KEVENT *v13; // rdi
  __int64 v14; // rax
  int v15; // ecx
  volatile signed __int32 *p_Lock; // r15
  struct _KEVENT *v17; // r12
  KSPIN_LOCK *p_Blink; // r13
  KIRQL v19; // al
  int Blink_high; // ecx
  KIRQL NewIrql; // [rsp+88h] [rbp+10h]
  NTSTATUS v23; // [rsp+90h] [rbp+18h]
  struct _KEVENT *v24; // [rsp+98h] [rbp+20h]

  v5 = *(_QWORD *)(a2 + 184);
  v6 = 0;
  if ( *(_DWORD *)(v5 + 16) < 2u )
  {
    v7 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 3018415);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v8 = 3018416;
LABEL_41:
      NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
      return v7;
    }
    return v7;
  }
  v9 = *(__int16 **)(a2 + 24);
  if ( !v9 )
  {
    v7 = -1073741592;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741592, 3018425);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, 1u, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v8 = 3018426;
      goto LABEL_41;
    }
    return v7;
  }
  v10 = *v9;
  v11 = *(_QWORD *)(v5 + 48);
  v12 = *(_QWORD *)(v11 + 24);
  if ( v12 )
  {
    v13 = *(struct _KEVENT **)(v12 + 176);
    v24 = v13;
    v14 = *(_QWORD *)(v11 + 32);
    if ( !v14 )
      goto LABEL_16;
    v15 = *(unsigned __int8 *)(v14 + 88);
  }
  else
  {
    v15 = 1;
    v13 = v24;
  }
  if ( v15 != 1 )
  {
LABEL_16:
    LOBYTE(a3) = 1;
    NtfsAcquireSharedVcb(a1, v13, a3);
    if ( (v13->Header.SignalState & 1) != 0 )
    {
      if ( v10 )
      {
        p_Lock = &v13[235].Header.Lock;
        v17 = (struct _KEVENT *)((char *)v13 + 5648);
      }
      else
      {
        p_Lock = (volatile signed __int32 *)&v13[236].Header.WaitListHead;
        v17 = (struct _KEVENT *)((char *)v13 + 5680);
      }
      v23 = 0;
      p_Blink = (KSPIN_LOCK *)&v13[232].Header.WaitListHead.Blink;
      v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&v13[232].Header.WaitListHead.Blink);
      NewIrql = v19;
      Blink_high = HIDWORD(v13[233].Header.WaitListHead.Blink);
      if ( (Blink_high & 1) != 0 || LODWORD(v13[233].Header.WaitListHead.Blink) )
      {
        _InterlockedIncrement(p_Lock);
        KeClearEvent(v17);
        KeReleaseSpinLock((PKSPIN_LOCK)&v13[232].Header.WaitListHead.Blink, NewIrql);
        KeSetEvent(v24 + 234, 0, 0);
        KeWaitForSingleObject(v17, Executive, 0, 0, 0LL);
        _InterlockedDecrement(p_Lock);
        v13 = v24;
      }
      else
      {
        if ( (Blink_high & 2) == 0 || (dword_1C0070F70 & 0x4000) != 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073739776, 3018539);
          v23 = -1073739776;
          v13 = v24;
          v19 = NewIrql;
        }
        KeReleaseSpinLock(p_Blink, v19);
      }
      ExReleaseResourceLite((PERESOURCE)&v13[90].Header.WaitListHead.Blink);
      if ( (_BYTE)NtfsStatusDebugFlags && v23 )
        NtfsStatusTraceAndDebugInternal(a1, v23, 3018551);
      v7 = v23;
      LOBYTE(v6) = v23 >= 0;
      NtfsExtendedCompleteRequestInternal(a1, a2, v23, 1u, v6);
    }
    else
    {
      ExReleaseResourceLite((PERESOURCE)&v13[90].Header.WaitListHead.Blink);
      v7 = -1073741202;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741202, 3018456);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, 1u, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v8 = 3018457;
        goto LABEL_41;
      }
    }
    return v7;
  }
  v7 = -1073741811;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741811, 3018438);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v8 = 3018440;
    goto LABEL_41;
  }
  return v7;
}
