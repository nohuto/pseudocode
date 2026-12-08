/*
 * XREFs of MiDeleteVad
 * Callers:
 *     MiCleanVad
 *     MiCoalescePlaceholderAllocations
 *     MiCreateEnclave
 *     MiDeleteInsertedCloneVads
 *     MiDeletePartialVad
 *     MiFinishPlaceholderVadReplacement
 *     MiFreeToSubAllocatedRegion
 *     MiFreeVadRange
 *     MiMapLockedPagesInUserSpace
 *     MiMapViewOfPhysicalSection
 *     MiReserveUserMemory
 *     MiReserveUserMemoryFinishVad
 *     MiUnmapLockedPagesInUserSpace
 *     MiUnmapVad
 *     MiUnmapViewOfSection
 *     NtUnmapViewOfSection
 *     NtUnmapViewOfSectionEx
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     MiControlAreaRequiresCharge
 *     MiDecrementLargeSubsections
 *     MiDeleteEnclavePages
 *     MiDeleteVirtualAddresses
 *     MiDereferenceControlArea
 *     MiDereferenceExtendInfo
 *     MiDereferencePerSessionProtos
 *     MiDrainSystemAccessLog
 *     MiFinishVadDeletion
 *     MiGetProtoPteAddress
 *     MiInitPerfMemoryFlags
 *     MiIsVadLargePrivate
 *     MiLocateLockedVadEvent
 *     MiLockAddressSpaceToo
 *     MiLogPerfMemoryRangeEvent
 *     MiManageSubsectionView
 *     MiReadVadFlags
 *     MiReadVadFlags2
 *     MiRemoveSharedCommitNode
 *     MiRemoveUserPhysicalPagesView
 *     MiRemoveVad
 *     MiReturnCrossPartitionControlAreaCharges
 *     MiReturnFullProcessCharges
 *     MiReturnVadDeleted
 *     MiSetVadDeleted
 *     MiUnmapViewSubsections
 *     MiVadPhysicalMemoryPfnsReferenced
 *     ObfDereferenceObjectWithTag
 *     PsGetSessionIdEx
 */

void __fastcall MiDeleteVad(ULONG_PTR BugCheckParameter2, ULONG_PTR a2, int a3)
{
  unsigned __int64 v5; // r14
  unsigned __int64 v6; // rdx
  int IsVadLargePrivate; // r12d
  unsigned int v8; // ebx
  int VadFlags; // edi
  __int64 v10; // r8
  void *v11; // rcx
  int v12; // r15d
  int v13; // r8d
  int v14; // r12d
  int v15; // r13d
  unsigned __int64 v16; // rdi
  __int64 v17; // r12
  char v18; // r9
  char VadFlags2; // al
  int v20; // ecx
  __int64 *v21; // rdi
  bool v22; // zf
  __int64 *v23; // rbx
  int v24; // ecx
  unsigned int SessionId; // eax
  unsigned int inited; // eax
  ULONG_PTR v27; // rdx
  unsigned __int64 v28; // r12
  __int64 v29; // r12
  __int64 v30; // rcx
  char v31; // rax^4
  unsigned __int64 v32; // rcx
  __int64 *v33; // [rsp+20h] [rbp-60h] BYREF
  unsigned __int64 v34; // [rsp+28h] [rbp-58h]
  __int64 *v35; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int64 v36; // [rsp+38h] [rbp-48h]
  __int128 v37; // [rsp+40h] [rbp-40h] BYREF
  __int128 v38; // [rsp+50h] [rbp-30h]
  __int128 v39; // [rsp+60h] [rbp-20h]
  ULONG_PTR v40; // [rsp+70h] [rbp-10h]
  int v41; // [rsp+C0h] [rbp+40h]
  _KPROCESS *Process; // [rsp+D8h] [rbp+58h]

  v35 = 0LL;
  v40 = 0LL;
  v33 = 0LL;
  v37 = 0LL;
  v5 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  v6 = (*(unsigned int *)(BugCheckParameter2 + 24) | ((unsigned __int64)*(unsigned __int8 *)(BugCheckParameter2 + 32) << 32)) << 12;
  Process = KeGetCurrentThread()->ApcState.Process;
  v36 = ((*(unsigned int *)(BugCheckParameter2 + 28) | ((unsigned __int64)*(unsigned __int8 *)(BugCheckParameter2 + 33) << 32)) << 12) | 0xFFF;
  v34 = v6;
  IsVadLargePrivate = MiIsVadLargePrivate(BugCheckParameter2);
  v8 = IsVadLargePrivate != 0 ? 0x40 : 0;
  VadFlags = MiReadVadFlags(BugCheckParameter2);
  v41 = VadFlags & 0x80000;
  if ( (VadFlags & 0x80000) == 0 )
  {
    v11 = *(void **)(BugCheckParameter2 + 136);
    if ( v11 )
    {
      ObfDereferenceObjectWithTag(v11, 'cSmM');
      v10 = (__int64)Process;
    }
  }
  if ( (VadFlags & 0x880000) == 0x880000 )
  {
    MiDeleteEnclavePages(v10, BugCheckParameter2);
  }
  v12 = VadFlags & 0x1C;
  if ( v12 == 12 )
  {
    *((_QWORD *)&v39 + 1) = MiRemoveUserPhysicalPagesView(BugCheckParameter2);
  }
  if ( (*(unsigned int *)(BugCheckParameter2 + 52) | ((unsigned __int64)*(unsigned __int8 *)(BugCheckParameter2 + 34) << 32)) != 0x7FFFFFFFDLL
    || (a3 & 0x40000000) != 0 )
  {
    MiSetVadDeleted(BugCheckParameter2);
  }
  else
  {
    v8 = IsVadLargePrivate != 0 ? 192 : 128;
  }
  if ( v41 && v12 == 4 )
  {
    MiVadPhysicalMemoryPfnsReferenced(VadFlags);
  }
  v14 = MiIsVadLargePrivate(BugCheckParameter2);
  v15 = v13 | 0x800;
  if ( !v14 )
  {
    v15 = v13;
  }
  if ( v8 < 0x80 )
  {
    *(_QWORD *)&v39 = BugCheckParameter2;
    MiDeleteVirtualAddresses(v34, v36, v15, (__int64)&v37);
    if ( v14 )
    {
      v27 = v40;
      v28 = *(unsigned int *)(BugCheckParameter2 + 52) | ((unsigned __int64)*(unsigned __int8 *)(BugCheckParameter2 + 34) << 32);
      if ( v40 )
      {
        v40 = 0LL;
        MiReturnFullProcessCharges((ULONG_PTR)Process, v27);
      }
      v29 = v28 - v38;
      *(_QWORD *)(MiLocateLockedVadEvent(BugCheckParameter2, 0x10u) + 40) = v29;
      v30 = *((_QWORD *)&v37 + 1);
      v31 = BYTE12(v37);
      *(_DWORD *)(BugCheckParameter2 + 52) = DWORD2(v37);
      v32 = v30 - v38;
      *(_BYTE *)(BugCheckParameter2 + 34) = v31;
      _InterlockedAdd64((volatile signed __int64 *)&Process[3].ProfileListHead, v32);
      *(_QWORD *)&v38 = 0LL;
    }
  }
  if ( (v15 & 2) != 0 )
  {
    v5 = **(_QWORD **)(BugCheckParameter2 + 80);
    if ( v12 == 8 )
    {
      if ( (MiReadVadFlags2(BugCheckParameter2) & 1) != 0 )
      {
        v8 |= 0x18u;
      }
    }
    else if ( *(_QWORD *)(v5 + 64) )
    {
      if ( (((VadFlags & 0x3E0) - 128) & 0xFFFFFFBF) == 0 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v5 + 92), 0xFFFFFFFF);
      }
      MiGetProtoPteAddress(
        BugCheckParameter2,
        *(unsigned int *)(BugCheckParameter2 + 24) | ((unsigned __int64)*(unsigned __int8 *)(BugCheckParameter2 + 32) << 32),
        0,
        (__int64 *)&v35);
      VadFlags2 = MiReadVadFlags2(BugCheckParameter2);
      v20 = v8 | 0x20;
      if ( (VadFlags2 & 1) == 0 )
      {
        v20 = v8;
      }
      v8 = v20;
      MiGetProtoPteAddress(
        BugCheckParameter2,
        *(unsigned int *)(BugCheckParameter2 + 28) | ((unsigned __int64)*(unsigned __int8 *)(BugCheckParameter2 + 33) << 32),
        0,
        (__int64 *)&v33);
    }
    if ( (v8 & 8) == 0 )
    {
      if ( v12 != 20 )
      {
        MiDrainSystemAccessLog((__int64)&Process[2].ReadyListHead.Blink);
        if ( v12 == 8 )
        {
          if ( (*(_DWORD *)(v5 + 56) & 8) != 0 && (*(_DWORD *)(v5 + 56) & 0x20) != 0 )
          {
            v8 |= 2u;
          }
          v8 |= 4u;
        }
        else if ( !v41 && !*(_QWORD *)(v5 + 64) )
        {
          MiGetProtoPteAddress(
            BugCheckParameter2,
            *(unsigned int *)(BugCheckParameter2 + 24) | ((unsigned __int64)*(unsigned __int8 *)(BugCheckParameter2 + 32) << 32),
            0,
            (__int64 *)&v35);
          MiGetProtoPteAddress(
            BugCheckParameter2,
            *(unsigned int *)(BugCheckParameter2 + 28) | ((unsigned __int64)*(unsigned __int8 *)(BugCheckParameter2 + 33) << 32),
            0,
            (__int64 *)&v33);
        }
      }
      v24 = v8 | 1;
      if ( *(__int64 *)(BugCheckParameter2 + 128) >= 0 )
      {
        v24 = v8;
      }
      v8 = v24 | 8;
    }
  }
  v16 = (unsigned __int64)Process;
  MiLockAddressSpaceToo((__int64)Process, BugCheckParameter2, a2);
  if ( v8 < 0x80 )
  {
    MiRemoveVad(BugCheckParameter2, 1, a2);
    MiReturnVadDeleted((__int64)Process);
    if ( a2 )
    {
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 40), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(a2 + 40));
      }
      KeAbPostRelease(a2 + 40);
      v16 = (unsigned __int64)Process;
    }
  }
  *(_QWORD *)(BugCheckParameter2 + 8) = *((_QWORD *)&v37 + 1);
  *(_QWORD *)BugCheckParameter2 = v38;
  if ( (v8 & 0x40) != 0 && (BYTE4(PerfGlobalGroupMask[0]) & 1) != 0 )
  {
    inited = MiInitPerfMemoryFlags(0, 13);
    v17 = v34;
    MiLogPerfMemoryRangeEvent(
      v34,
      *(unsigned int *)(v16 + 464),
      inited,
      (*(unsigned int *)(BugCheckParameter2 + 28) | ((unsigned __int64)*(unsigned __int8 *)(BugCheckParameter2 + 33) << 32))
    - (*(unsigned int *)(BugCheckParameter2 + 24) | ((unsigned __int64)*(unsigned __int8 *)(BugCheckParameter2 + 32) << 32))
    + 1);
  }
  else
  {
    v17 = v34;
  }
  if ( (v8 & 1) != 0 )
  {
    MiDereferenceExtendInfo(*(_DWORD **)(BugCheckParameter2 + 128), (__int64 *)v5);
  }
  if ( (v8 & 8) != 0 )
  {
    if ( (v8 & 2) != 0 )
    {
      SessionId = PsGetSessionIdEx(v16);
      MiDereferencePerSessionProtos((__int64 *)v5, SessionId);
    }
    if ( (v8 & 4) != 0 && (MiControlAreaRequiresCharge(v5, 0LL) & 0xFFFFFFFD) == 0 )
    {
      MiReturnCrossPartitionControlAreaCharges(v5);
    }
    MiRemoveSharedCommitNode(v5, v16, 0);
    MiManageSubsectionView(*(__int64 **)(BugCheckParameter2 + 80), (_QWORD *)(BugCheckParameter2 + 104), 4);
  }
  if ( a2 || (v18 = 0, v8 >= 0x80) )
  {
    v18 = 1;
  }
  MiFinishVadDeletion(BugCheckParameter2, v17, v36, v18);
  if ( v5 )
  {
    if ( (v8 & 0x10) != 0 )
    {
      MiDereferenceControlArea(v5);
    }
    else
    {
      v21 = v35;
      if ( v35 )
      {
        v22 = (v8 & 0x20) == 0;
        v23 = v33;
        if ( !v22 )
        {
          MiDecrementLargeSubsections(v35, v33);
        }
      }
      else
      {
        v23 = v33;
      }
      MiUnmapViewSubsections(v5, (ULONG_PTR)v21, (__int64)v23);
    }
  }
}
