/*
 * XREFs of IpGetAllResolveNeighborParameters
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteAgg
 *     IppDelayExecutionAlertable
 *     IppDeleteNeighbor
 *     IppDereferenceInterface
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppFillNeighborParameters
 *     IppFindAddressOnInterfaceUnderLock
 *     IppFindInterfaceForThread
 *     IppFindOrCreateNeighborAtDpc
 *     IppMapNeighbor
 *     IppResolveNeighbor
 *     IppTraceNeighborReset
 *     IppUninitializeNeighbor
 *     McTemplateK0s_EtwWriteTransfer
 *     memmove
 *     RtlAcquireReadLock
 *     RtlReleaseReadLock
 */

__int64 __fastcall IpGetAllResolveNeighborParameters(__int64 a1)
{
  _QWORD *v2; // rdi
  __int64 v3; // r14
  _DWORD *v4; // r13
  char *v5; // r12
  __int64 v6; // rsi
  int v7; // eax
  bool v8; // zf
  int v9; // r15d
  unsigned int **InterfaceForThread; // rax
  __int64 v11; // rdi
  __int64 v12; // rsi
  PVOID *AddressOnInterfaceUnderLock; // rbx
  char *NeighborAtDpc; // rbx
  char v15; // si
  unsigned int i; // esi
  unsigned int v17; // ebx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  bool v23; // dl
  __int64 CurrentProcess; // rax
  const char *ProcessImageFileName; // rax
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // rax
  _BYTE *v33; // rax
  KIRQL v34[8]; // [rsp+30h] [rbp-A9h] BYREF
  void *v35; // [rsp+38h] [rbp-A1h]
  __int64 v36; // [rsp+40h] [rbp-99h] BYREF
  __int64 v37; // [rsp+48h] [rbp-91h] BYREF
  _DWORD v38[3]; // [rsp+50h] [rbp-89h]
  __m128i si128; // [rsp+5Ch] [rbp-7Dh]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-69h] BYREF
  _EVENT_DATA_DESCRIPTOR v41; // [rsp+90h] [rbp-49h] BYREF
  __int64 *v42; // [rsp+B0h] [rbp-29h]
  __int64 v43; // [rsp+B8h] [rbp-21h]
  __int64 *v44; // [rsp+C0h] [rbp-19h]
  __int64 v45; // [rsp+C8h] [rbp-11h]
  char v46[16]; // [rsp+D0h] [rbp-9h] BYREF

  v2 = *(_QWORD **)(a1 + 16);
  v3 = *(_QWORD *)(a1 + 56);
  v4 = *(_DWORD **)(a1 + 72);
  v35 = *(void **)(a1 + 40);
  v5 = (char *)(v2 + 2);
  v6 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v7 = (*(__int64 (__fastcall **)(_QWORD *))(v6 + 176))(v2 + 2);
  v8 = *(_DWORD *)(a1 + 32) == 0;
  v9 = v7;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v34[0] = 0;
  v38[0] = 1;
  v38[1] = 10;
  v38[2] = 100;
  if ( !v8 )
  {
    return 3221225659LL;
  }
  if ( (unsigned int)(v7 - 1) > 3 )
  {
    return 3221225485LL;
  }
  InterfaceForThread = IppFindInterfaceForThread(v6, 0LL, 1u, v2);
  v11 = (__int64)InterfaceForThread;
  if ( !InterfaceForThread )
  {
    return 3221226021LL;
  }
  v12 = (__int64)(InterfaceForThread + 47);
  RtlAcquireReadLock((volatile signed __int32 *)InterfaceForThread + 94, v34);
  AddressOnInterfaceUnderLock = IppFindAddressOnInterfaceUnderLock((_QWORD *)v11, v5);
  if ( AddressOnInterfaceUnderLock )
  {
    if ( v3 )
    {
      *(_QWORD *)v3 = 6LL;
      v23 = (*(_BYTE *)(v11 + 392) & 2) != 0;
      *(_BYTE *)(v3 + 9) = 0;
      *(_BYTE *)(v3 + 8) = v23;
      *(_WORD *)(v3 + 10) = *(unsigned __int8 *)(*(_QWORD *)(v11 + 48) + 2LL);
    }
    if ( v35 )
    {
      memmove(v35, (const void *)(*(_QWORD *)(v11 + 48) + 304LL), *(unsigned __int8 *)(*(_QWORD *)(v11 + 48) + 2LL));
    }
    if ( v4 )
    {
      *v4 = *(_DWORD *)(v11 + 8);
    }
    RtlReleaseReadLock(v12, v34[0]);
    IppDereferenceLocalAddress((__int64)AddressOnInterfaceUnderLock);
    v17 = 0;
  }
  else
  {
    NeighborAtDpc = (char *)IppFindOrCreateNeighborAtDpc(v11, 0LL, v5, v9);
    RtlReleaseReadLock(v12, v34[0]);
    if ( NeighborAtDpc )
    {
      memset(&LockHandle, 0, sizeof(LockHandle));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v11 + 296), &LockHandle);
      while ( *(_DWORD *)(v11 + 304) )
      {
        ;
      }
      if ( *((_DWORD *)NeighborAtDpc + 7) == 1 )
      {
        v15 = 0;
        NeighborAtDpc[83] = 3;
      }
      else
      {
        IppTraceNeighborReset((__int64)NeighborAtDpc, 69);
        IppUninitializeNeighbor(NeighborAtDpc);
        if ( *((_QWORD *)NeighborAtDpc + 12) == 1LL )
        {
          IppDeleteNeighbor(NeighborAtDpc, 0);
        }
        else
        {
          IppMapNeighbor((__int64)NeighborAtDpc);
        }
        v15 = 1;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v15 )
      {
        IppResolveNeighbor((__int64)NeighborAtDpc, 0LL, 0, 1);
        if ( IsSystemInDs )
        {
          if ( dword_14022C424
            && (!TcpipTraceFiltersExist || (*(_BYTE *)(v11 + 396) & 2) != 0)
            && (unk_140236825 & 0x20) != 0 )
          {
            CurrentProcess = PsGetCurrentProcess(v20, v19, v21, v22);
            ProcessImageFileName = (const char *)PsGetProcessImageFileName(CurrentProcess);
            McTemplateK0s_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v26, v27, ProcessImageFileName);
          }
          if ( (unsigned int)dword_14022C448 > 5 && tlgKeywordOn((__int64)&dword_14022C448, 0x400000000000LL) )
          {
            v36 = 1LL;
            v42 = &v36;
            v44 = &v37;
            v43 = 8LL;
            v37 = 33556480LL;
            v45 = 8LL;
            v32 = PsGetCurrentProcess(v29, v28, v30, v31);
            v33 = (_BYTE *)PsGetProcessImageFileName(v32);
            tlgCreate1Sz_char((__int64)v46, v33);
            tlgWriteAgg(
              (__int64)&dword_14022C448,
              (unsigned __int8 *)dword_1401FCAFB,
              (__int64)&v41,
              5u,
              (unsigned __int8 *)&v41);
          }
        }
      }
      for ( i = 0; ; ++i )
      {
        if ( i >= 7 || *((int *)NeighborAtDpc + 7) >= 5 || !*((_DWORD *)NeighborAtDpc + 7) )
        {
LABEL_20:
          IppFillNeighborParameters((__int64)NeighborAtDpc, v35, v3, v4);
          IppDereferenceNeighbor((volatile signed __int64 *)NeighborAtDpc);
          v17 = 0;
          goto LABEL_21;
        }
        if ( KeGetCurrentIrql() )
        {
          break;
        }
        if ( IppDelayExecutionAlertable(v38[i]) == STATUS_THREAD_IS_TERMINATING )
        {
          goto LABEL_20;
        }
      }
      IppDereferenceNeighbor((volatile signed __int64 *)NeighborAtDpc);
      v17 = -1073741496;
    }
    else
    {
      v17 = -1073741823;
    }
  }
LABEL_21:
  IppDereferenceInterface((PVOID)v11);
  return v17;
}
