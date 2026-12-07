/*
 * XREFs of MiPrepareWriteWatchPacket
 * Callers:
 *     NtGetWriteWatch
 * Callees:
 *     ExAllocatePoolMm
 *     KiStackAttachProcess
 *     MiGetPteAddress
 *     MiGetVadMandatoryPageSize
 *     MiGetVadPtesInCluster
 *     MiLocateLockedVadEvent
 *     MiModeCopyExceptionFilterEx
 *     MiObtainReferencedVadEx
 *     MiReadVadFlags
 *     MmGetCurrentProcessorColor
 *     ObpReferenceObjectByHandleWithTag
 *     ProbeForWrite
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall MiPrepareWriteWatchPacket(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax
  _KPROCESS *Process; // r12
  char PreviousMode; // si
  unsigned __int64 v5; // r14
  unsigned __int64 v6; // r15
  volatile void *v7; // r13
  unsigned __int64 *v8; // rdi
  __int64 ULong64FromUser; // rax
  unsigned __int64 v10; // rax
  __int64 v11; // rcx
  int ULongFromUser; // eax
  __int64 result; // rax
  __int64 VadPtesInCluster; // rdi
  ULONG_PTR v15; // rcx
  _KPROCESS *v16; // rcx
  unsigned __int64 v17; // rsi
  ULONG_PTR v18; // rax
  unsigned int VadFlags; // ecx
  __int64 v20; // r9
  unsigned __int64 VadMandatoryPageSize; // rax
  unsigned int v22; // ecx
  __int64 v23; // r9
  __int64 v25; // rax
  int CurrentProcessorColor; // eax
  __int64 v27; // rdx
  PVOID PoolMm; // rax
  unsigned int v29; // [rsp+70h] [rbp+8h] BYREF
  __int64 v30; // [rsp+78h] [rbp+10h] BYREF

  v30 = 0LL;
  if ( (*(_DWORD *)(a1 + 24) & 0xFFFFFFFE) != 0 )
  {
    return 3221225712LL;
  }
  CurrentThread = KeGetCurrentThread();
  Process = CurrentThread->ApcState.Process;
  PreviousMode = CurrentThread->PreviousMode;
  LOBYTE(v29) = PreviousMode;
  v5 = *(_QWORD *)(a1 + 32);
  v6 = *(_QWORD *)(a1 + 40);
  v7 = *(volatile void **)a1;
  v8 = *(unsigned __int64 **)(a1 + 8);
  *(_BYTE *)(a1 + 132) = PreviousMode;
  if ( PreviousMode )
  {
    if ( v5 > 0x7FFFFFFEFFFFLL )
    {
      return 3221225713LL;
    }
    if ( 0x7FFFFFFF0000LL - v5 < v6 )
    {
      return 3221225714LL;
    }
    ULong64FromUser = RtlReadULong64FromUser((__int64)v8);
    RtlWriteULong64ToUser(v8, ULong64FromUser);
    v10 = RtlReadULong64FromUser((__int64)v8);
  }
  else
  {
    v10 = *v8;
  }
  *(_QWORD *)(a1 + 88) = v10;
  if ( !v10 )
  {
    return 3221225715LL;
  }
  v11 = 0x1FFFFFFFFFFFFFFFLL;
  if ( v10 > 0x1FFFFFFFFFFFFFFFLL )
  {
    return 3221225715LL;
  }
  if ( PreviousMode )
  {
    ProbeForWrite(v7, 8 * v10, 8u);
    ULongFromUser = RtlReadULongFromUser(*(unsigned int **)(a1 + 48));
    RtlWriteULongToUser(*(_DWORD **)(a1 + 48), ULongFromUser);
  }
  *(_QWORD *)(a1 + 192) = a1 + 200;
  if ( *(_QWORD *)(a1 + 88) > 0x100uLL )
  {
    CurrentProcessorColor = MmGetCurrentProcessorColor(v11);
    PoolMm = ExAllocatePoolMm(65LL, 8 * v27, 1665625421LL, CurrentProcessorColor | 0x80000000);
    *(_QWORD *)(a1 + 192) = PoolMm;
    if ( !PoolMm )
    {
      return 3221225626LL;
    }
  }
  VadPtesInCluster = 1LL;
  *(_QWORD *)(a1 + 112) = 1LL;
  v15 = *(_QWORD *)(a1 + 16);
  if ( v15 == -1LL )
  {
    v16 = Process;
    v29 = 0;
  }
  else
  {
    result = ObpReferenceObjectByHandleWithTag(v15, 8u, (__int64)PsProcessType, PreviousMode, 'wWmM', &v30, 0LL, 0LL);
    v29 = result;
    if ( (int)result < 0 )
    {
      return result;
    }
    *(_DWORD *)(a1 + 128) |= 2u;
    v16 = (_KPROCESS *)v30;
  }
  *(_QWORD *)(a1 + 104) = v16;
  v17 = v5 + v6 - 1;
  if ( v5 > v17 )
  {
    return 3221225714LL;
  }
  *(_QWORD *)(a1 + 56) = v17;
  if ( Process != v16 )
  {
    KiStackAttachProcess(v16, 0, a1 + 136);
    *(_DWORD *)(a1 + 128) |= 1u;
  }
  *(_QWORD *)(a1 + 64) = MiGetPteAddress(v5);
  *(_QWORD *)(a1 + 72) = MiGetPteAddress(v5 + v6 - 1);
  v18 = MiObtainReferencedVadEx(v5, 0, (int *)&v29);
  if ( v18 )
  {
    *(_QWORD *)(a1 + 184) = v18;
    VadFlags = MiReadVadFlags(v18);
    if ( (VadFlags & 0x180000) != 0x180000
      || v17 > (((*(unsigned int *)(v20 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v20 + 33) << 32)) << 12) | 0xFFF) )
    {
      return 3221225711LL;
    }
    VadMandatoryPageSize = MiGetVadMandatoryPageSize(VadFlags);
    *(_QWORD *)(a1 + 112) = VadMandatoryPageSize;
    if ( VadMandatoryPageSize > 1 )
    {
      v25 = (VadMandatoryPageSize << 12) - 1;
      if ( (v25 & v5) != 0 )
      {
        return 3221225713LL;
      }
      if ( (v25 & v6) != 0 )
      {
        return 3221225714LL;
      }
    }
    if ( (v22 & 0x80000) != 0 && (v22 & 0x200000) != 0 )
    {
      VadPtesInCluster = MiGetVadPtesInCluster(v22);
    }
    *(_QWORD *)(a1 + 96) = VadPtesInCluster;
    *(_QWORD *)(a1 + 120) = MiLocateLockedVadEvent(v23, 4u);
    return 0LL;
  }
  else
  {
    result = v29;
    if ( v29 == -1073741664 )
    {
      return 3221225711LL;
    }
  }
  return result;
}
