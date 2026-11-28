/*
 * XREFs of InetLookupPortEndpoint @ 0x140025630
 * Callers:
 *     UdpReceiveControlMessages @ 0x1400252E4 (UdpReceiveControlMessages.c)
 *     TcpInspectListenerRedirect @ 0x1400A2280 (TcpInspectListenerRedirect.c)
 * Callees:
 *     ReferenceEndpointInAssignmentIfMatched @ 0x1400E1780 (ReferenceEndpointInAssignmentIfMatched.c)
 *     LookupEndpointFromPerProcEndpointTable @ 0x14015E798 (LookupEndpointFromPerProcEndpointTable.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

unsigned __int64 __fastcall InetLookupPortEndpoint(
        __int64 a1,
        __int16 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        unsigned int a6)
{
  unsigned __int64 v6; // rdi
  __int64 v10; // rbx
  __int64 v11; // rdi
  char v12; // r15
  __int64 v13; // rsi
  __int64 v14; // rbx
  unsigned __int8 v15; // bp
  unsigned __int64 v16; // r14
  __int64 v17; // rax
  __int64 v18; // rdi
  unsigned int v20; // ebp
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-58h] BYREF
  __int64 v25; // [rsp+90h] [rbp+8h]
  __int16 v26; // [rsp+98h] [rbp+10h] BYREF
  __int64 v27; // [rsp+A8h] [rbp+20h]

  v27 = a4;
  v6 = (unsigned __int16)__ROR2__(a2, 8);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v10 = *(_QWORD *)(a1 + 8 * (v6 >> 8) + 224);
  v25 = v10;
  _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v10) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v10 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v10, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( *(_WORD *)(v10 + 16) )
  {
    v11 = *(_QWORD *)(v10 + 24) + 32LL * (unsigned __int8)v6;
    v12 = a5;
    if ( !*(_QWORD *)(v11 + 16)
      || (*(_DWORD *)v11 & 2) == 0
      || !*(_QWORD *)(v11 + 24)
      || ((v20 = a6,
           v21 = LookupEndpointFromPerProcEndpointTable(v11, *(unsigned __int16 *)(a3 + 24), *(_QWORD *)(a4 + 16), a6),
           (v13 = v21) == 0)
       || !(unsigned __int8)ReferenceEndpointInAssignmentIfMatched(a1, v21, a3, a4, v12))
      && ((v22 = LookupEndpointFromPerProcEndpointTable(v11, *(unsigned __int16 *)(a3 + 24), 0LL, v20), (v13 = v22) == 0)
       || !(unsigned __int8)ReferenceEndpointInAssignmentIfMatched(a1, v22, a3, a4, v12))
      && ((v23 = LookupEndpointFromPerProcEndpointTable(v11, 0LL, 0LL, v20), (v13 = v23) == 0)
       || !(unsigned __int8)ReferenceEndpointInAssignmentIfMatched(a1, v23, a3, a4, v12)) )
    {
      v13 = *(_QWORD *)(v11 + 16);
      if ( v13 )
      {
        v14 = v27;
        while ( 1 )
        {
          v26 = 0;
          v15 = v13 & 3;
          if ( (v13 & 3) != 0 )
          {
            v16 = v13 & 0xFFFFFFFFFFFFFFFCuLL;
            v17 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int16 *))(a1 + 112))(
                    v13 & 0xFFFFFFFFFFFFFFFCuLL,
                    v15,
                    &v26);
            if ( v17 != -1
              && (!v26 || v26 == *(_WORD *)(a3 + 24))
              && (!v17 || v17 == *(_QWORD *)(v14 + 16))
              && v12 == v15
              && (*(_DWORD *)(v16 + 16) & 2) == 0
              && (*(unsigned __int8 (__fastcall **)(unsigned __int64, _QWORD, __int64, __int64, _QWORD))(a1 + 128))(
                   v13 & 0xFFFFFFFFFFFFFFFCuLL,
                   v15,
                   a3,
                   v14,
                   0LL) )
            {
LABEL_17:
              v10 = v25;
              break;
            }
          }
          else
          {
            v16 = v13 & 0xFFFFFFFFFFFFFFFCuLL;
          }
          v13 = *(_QWORD *)v16;
          if ( !*(_QWORD *)v16 )
            goto LABEL_17;
        }
      }
    }
    v18 = v13;
  }
  else
  {
    v18 = 0LL;
  }
  _InterlockedDecrement((volatile signed __int32 *)(v10 + 8));
  return v18 & 0xFFFFFFFFFFFFFFFCuLL;
}
