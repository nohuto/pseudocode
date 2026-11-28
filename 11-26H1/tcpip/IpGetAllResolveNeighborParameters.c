/*
 * XREFs of IpGetAllResolveNeighborParameters @ 0x1400F9DD0
 * Callers:
 *     <none>
 * Callees:
 *     IppDeleteNeighbor @ 0x14001A9A4 (IppDeleteNeighbor.c)
 *     IppDereferenceNeighbor @ 0x140038CC0 (IppDereferenceNeighbor.c)
 *     IppResolveNeighbor @ 0x14004CA70 (IppResolveNeighbor.c)
 *     IppTraceNeighborReset @ 0x14004D7E4 (IppTraceNeighborReset.c)
 *     IppUninitializeNeighbor @ 0x14004D8BC (IppUninitializeNeighbor.c)
 *     IppMapNeighbor @ 0x14004DABC (IppMapNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     _tlgWriteAgg @ 0x14007F5E0 (_tlgWriteAgg.c)
 *     RtlReleaseReadLock @ 0x140086770 (RtlReleaseReadLock.c)
 *     IppFindInterfaceForThread @ 0x140088C10 (IppFindInterfaceForThread.c)
 *     IppFillNeighborParameters @ 0x14008A3B0 (IppFillNeighborParameters.c)
 *     IppFindOrCreateNeighborAtDpc @ 0x14008C3A0 (IppFindOrCreateNeighborAtDpc.c)
 *     IppFindAddressOnInterfaceUnderLock @ 0x1400FB134 (IppFindAddressOnInterfaceUnderLock.c)
 *     _tlgKeywordOn @ 0x140102A30 (_tlgKeywordOn.c)
 *     _tlgCreate1Sz_char @ 0x14010AF30 (_tlgCreate1Sz_char.c)
 *     McTemplateK0s_EtwWriteTransfer @ 0x14018B02C (McTemplateK0s_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     IppDelayExecutionAlertable @ 0x14026562C (IppDelayExecutionAlertable.c)
 */

__int64 __fastcall IpGetAllResolveNeighborParameters(__int64 a1)
{
  _QWORD *v2; // rdi
  __int64 v3; // r14
  _DWORD *v4; // r13
  __int64 v5; // r12
  __int64 v6; // rsi
  int v7; // eax
  bool v8; // zf
  int v9; // r15d
  unsigned int **InterfaceForThread; // rax
  __int64 v11; // rdi
  __int64 v12; // rsi
  __int64 AddressOnInterfaceUnderLock; // rbx
  __int64 NeighborAtDpc; // rbx
  char v15; // si
  unsigned int i; // esi
  unsigned int v17; // ebx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  bool v23; // dl
  __int64 CurrentProcess; // rax
  __int64 ProcessImageFileName; // rax
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // rax
  __int64 v33; // rax
  KIRQL v34[8]; // [rsp+30h] [rbp-A9h] BYREF
  void *v35; // [rsp+38h] [rbp-A1h]
  __int64 v36; // [rsp+40h] [rbp-99h] BYREF
  __int64 v37; // [rsp+48h] [rbp-91h] BYREF
  _DWORD v38[3]; // [rsp+50h] [rbp-89h]
  __m128i si128; // [rsp+5Ch] [rbp-7Dh]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-69h] BYREF
  int v41[8]; // [rsp+90h] [rbp-49h] BYREF
  __int64 *v42; // [rsp+B0h] [rbp-29h]
  __int64 v43; // [rsp+B8h] [rbp-21h]
  __int64 *v44; // [rsp+C0h] [rbp-19h]
  __int64 v45; // [rsp+C8h] [rbp-11h]
  _BYTE v46[16]; // [rsp+D0h] [rbp-9h] BYREF

  v2 = *(_QWORD **)(a1 + 16);
  v3 = *(_QWORD *)(a1 + 56);
  v4 = *(_DWORD **)(a1 + 72);
  v35 = *(void **)(a1 + 40);
  v5 = (__int64)(v2 + 2);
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
    return 3221225659LL;
  if ( (unsigned int)(v7 - 1) > 3 )
    return 3221225485LL;
  InterfaceForThread = IppFindInterfaceForThread(v6, 0LL, 1u, v2);
  v11 = (__int64)InterfaceForThread;
  if ( !InterfaceForThread )
    return 3221226021LL;
  v12 = (__int64)(InterfaceForThread + 47);
  RtlAcquireReadLock((volatile signed __int32 *)InterfaceForThread + 94, v34);
  AddressOnInterfaceUnderLock = IppFindAddressOnInterfaceUnderLock(v11, v5);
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
      memmove(v35, (const void *)(*(_QWORD *)(v11 + 48) + 304LL), *(unsigned __int8 *)(*(_QWORD *)(v11 + 48) + 2LL));
    if ( v4 )
      *v4 = *(_DWORD *)(v11 + 8);
    RtlReleaseReadLock(v12, v34[0]);
    IppDereferenceLocalAddress(AddressOnInterfaceUnderLock);
    v17 = 0;
  }
  else
  {
    NeighborAtDpc = IppFindOrCreateNeighborAtDpc(v11, 0LL, v5, v9);
    RtlReleaseReadLock(v12, v34[0]);
    if ( NeighborAtDpc )
    {
      memset(&LockHandle, 0, sizeof(LockHandle));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v11 + 296), &LockHandle);
      while ( *(_DWORD *)(v11 + 304) )
        ;
      if ( *(_DWORD *)(NeighborAtDpc + 28) == 1 )
      {
        v15 = 0;
        *(_BYTE *)(NeighborAtDpc + 83) = 3;
      }
      else
      {
        IppTraceNeighborReset(NeighborAtDpc, 69);
        IppUninitializeNeighbor((_QWORD *)NeighborAtDpc);
        if ( *(_QWORD *)(NeighborAtDpc + 96) == 1LL )
          IppDeleteNeighbor((char *)NeighborAtDpc, 0);
        else
          IppMapNeighbor(NeighborAtDpc);
        v15 = 1;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v15 )
      {
        IppResolveNeighbor(NeighborAtDpc, 0LL, 0);
        if ( IsSystemInDs )
        {
          if ( dword_14022C424
            && (!TcpipTraceFiltersExist || (*(_BYTE *)(v11 + 396) & 2) != 0)
            && (byte_140236825 & 0x20) != 0 )
          {
            CurrentProcess = PsGetCurrentProcess(v20, v19, v21, v22);
            ProcessImageFileName = PsGetProcessImageFileName(CurrentProcess);
            McTemplateK0s_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v26, v27, ProcessImageFileName);
          }
          if ( (unsigned int)dword_14022C448 > 5 && (unsigned __int8)tlgKeywordOn(&dword_14022C448, 0x400000000000LL) )
          {
            v36 = 1LL;
            v42 = &v36;
            v44 = &v37;
            v43 = 8LL;
            v37 = 33556480LL;
            v45 = 8LL;
            v32 = PsGetCurrentProcess(v29, v28, v30, v31);
            v33 = PsGetProcessImageFileName(v32);
            tlgCreate1Sz_char(v46, v33);
            tlgWriteAgg(
              (__int64)&dword_14022C448,
              (unsigned __int8 *)dword_1401FCAFB,
              (__int64)v41,
              5u,
              (PEVENT_DATA_DESCRIPTOR)v41);
          }
        }
      }
      for ( i = 0; ; ++i )
      {
        if ( i >= 7 || *(int *)(NeighborAtDpc + 28) >= 5 || !*(_DWORD *)(NeighborAtDpc + 28) )
        {
LABEL_20:
          IppFillNeighborParameters(NeighborAtDpc, v35, v3, v4);
          IppDereferenceNeighbor((volatile signed __int64 *)NeighborAtDpc);
          v17 = 0;
          goto LABEL_21;
        }
        if ( KeGetCurrentIrql() )
          break;
        if ( (unsigned int)IppDelayExecutionAlertable((unsigned int)v38[i]) == -1073741749 )
          goto LABEL_20;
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
