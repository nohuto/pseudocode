/*
 * XREFs of MmInitializeProcessAddressSpace
 * Callers:
 *     MiInitializeBootProcess
 *     PspAllocateProcess
 * Callees:
 *     __security_check_cookie
 *     ExInitializeAutoExpandPushLock
 *     InitializeSListHead
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     LOCK_PAGE_TABLE_COMMITMENT
 *     memmove
 *     memset_0
 *     MiAllocateProcessVads
 *     MiAllowWorkingSetExpansion
 *     MiCloneProcessAddressSpace
 *     MiComputeProcessUserVa
 *     MiGetSharedVm
 *     MiInitializeLockedPagesTracking
 *     MiInitializeProcessBottomUpEntropy
 *     MiInitializeProcessPageTableCommitmentBitMaps
 *     MiInitializeProcessTopDownEntropy
 *     MiInitializeVadBitMap
 *     MiInitializeWorkingSetList
 *     MiInsertProcessVads
 *     MiMapProcessExecutable
 *     MiReferenceCfgVad
 *     MiReturnProcessVads
 *     PsSessionCreate
 *     UNLOCK_PAGE_TABLE_COMMITMENT
 */

__int64 __fastcall MmInitializeProcessAddressSpace(
        ULONG_PTR BugCheckParameter1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        int a5)
{
  __int64 v8; // rbx
  __int64 *SharedVm; // rax
  __int64 v10; // r14
  __int64 v11; // r15
  __int64 v12; // r13
  int inserted; // ebx
  __int64 v14; // r14
  ULONG_PTR v15; // r13
  _QWORD *ProcessVads; // r15
  __int128 v18; // xmm1
  __int64 v19; // rax
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  _QWORD *v22; // rax
  struct _KTHREAD *v23; // rdi
  struct _KTHREAD *CurrentThread; // rbx
  int v25; // eax
  __int64 v26; // rbx
  __int128 v27; // xmm0
  __int64 v28; // rcx
  __int128 v29; // xmm1
  __int64 v30; // rax
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int64 v33; // rax
  __int64 v34; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v35; // [rsp+28h] [rbp-D8h]
  __int64 v36; // [rsp+30h] [rbp-D0h]
  __int64 v37; // [rsp+38h] [rbp-C8h]
  __int64 v38; // [rsp+40h] [rbp-C0h]
  __int128 v39; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v40; // [rsp+60h] [rbp-A0h]
  __int128 v41; // [rsp+70h] [rbp-90h]
  __int128 v42; // [rsp+80h] [rbp-80h]
  _BYTE Src[224]; // [rsp+90h] [rbp-70h] BYREF
  _OWORD v44[3]; // [rsp+170h] [rbp+70h] BYREF

  v38 = a3;
  memset(v44, 0, sizeof(v44));
  memset_0(Src, 0, 0xD8uLL);
  v8 = BugCheckParameter1 + 1024;
  v37 = BugCheckParameter1 + 1024;
  SharedVm = MiGetSharedVm(BugCheckParameter1 + 1024);
  v10 = *SharedVm - 320;
  ExInitializeAutoExpandPushLock((_QWORD *)(*SharedVm + 992), 1);
  if ( a2 )
  {
    v26 = *(_QWORD *)(a2 + 1040);
    memmove(Src, (const void *)(v26 + 896), 0xD8uLL);
    v27 = *(_OWORD *)(v26 + 1384);
    v28 = 0LL;
    v29 = *(_OWORD *)(v26 + 1400);
    v35 = *(_QWORD *)(v26 + 1112);
    v30 = *(_QWORD *)(v26 + 1192);
    v39 = v27;
    v31 = *(_OWORD *)(v26 + 1416);
    v36 = v30;
    v40 = v29;
    v32 = *(_OWORD *)(v26 + 1432);
    v41 = v31;
    v42 = v32;
    do
    {
      v33 = v28++;
      *((_QWORD *)&v40 + 4 * v33) = 0LL;
    }
    while ( v28 != 2 );
    v11 = v26 + 1624;
    v12 = v26 + 1608;
    v8 = BugCheckParameter1 + 1024;
  }
  else
  {
    v35 = 0LL;
    v36 = 0LL;
    memset_0(&v39, 0, 0x40uLL);
    v11 = 728LL;
    v12 = 712LL;
  }
  KiStackAttachProcess((_KPROCESS *)BugCheckParameter1, 0, (__int64)v44);
  *(_QWORD *)(BugCheckParameter1 + 600) = 0LL;
  *(_QWORD *)(BugCheckParameter1 + 608) = 0LL;
  *(_QWORD *)(BugCheckParameter1 + 1368) = 0LL;
  if ( (MmTrackLockedPages & 1) != 0 && (MmTrackLockedPages & 0x10000000) == 0 )
  {
    MiInitializeLockedPagesTracking(BugCheckParameter1);
  }
  inserted = MiInitializeWorkingSetList(v8, v10, 0, 0LL);
  if ( inserted < 0 )
  {
    goto LABEL_15;
  }
  v14 = *(_QWORD *)(BugCheckParameter1 + 1040);
  if ( a2 )
  {
    CurrentThread = KeGetCurrentThread();
    LOCK_PAGE_TABLE_COMMITMENT((__int64)CurrentThread, a2);
    *(_OWORD *)(v14 + 1624) = *(_OWORD *)v11;
    *(_OWORD *)(v14 + 1640) = *(_OWORD *)(v11 + 16);
    v25 = *(_DWORD *)v12;
    *(_QWORD *)(v14 + 1616) = v14 + 1624;
    *(_DWORD *)(v14 + 1608) = v25;
    UNLOCK_PAGE_TABLE_COMMITMENT((__int64)CurrentThread, a2);
  }
  *(_DWORD *)(v14 + 1128) = 1;
  MiInitializeProcessPageTableCommitmentBitMaps(BugCheckParameter1);
  _InterlockedOr((volatile signed __int32 *)(BugCheckParameter1 + 500), 0x400u);
  v15 = v38;
  inserted = MiComputeProcessUserVa(BugCheckParameter1, a2, v38, &v34, 0LL);
  if ( inserted < 0 )
  {
    goto LABEL_15;
  }
  ProcessVads = 0LL;
  if ( !a2 && (*(_DWORD *)(BugCheckParameter1 + 1532) & 1) == 0 )
  {
    ProcessVads = MiAllocateProcessVads(BugCheckParameter1, v34);
    if ( !ProcessVads )
    {
      inserted = -1073741670;
      goto LABEL_15;
    }
  }
  InitializeSListHead((PSLIST_HEADER)(v14 + 1216));
  if ( !a2 )
  {
    MiInitializeProcessBottomUpEntropy(BugCheckParameter1);
    MiInitializeProcessTopDownEntropy(BugCheckParameter1);
    inserted = MiInitializeVadBitMap();
    if ( inserted < 0 )
    {
      MiReturnProcessVads(ProcessVads);
      goto LABEL_15;
    }
  }
  inserted = MiInsertProcessVads(BugCheckParameter1, ProcessVads);
  if ( inserted < 0 )
  {
    goto LABEL_15;
  }
  if ( v15 )
  {
    if ( (*(_BYTE *)(BugCheckParameter1 + 368) & 1) == 0 )
    {
      inserted = MiMapProcessExecutable(BugCheckParameter1, v15, a4);
    }
    goto LABEL_14;
  }
  *(_BYTE *)(v14 + 1189) |= 4u;
  if ( (*(_DWORD *)(BugCheckParameter1 + 1532) & 1) != 0 && !a2 )
  {
LABEL_14:
    MiAllowWorkingSetExpansion(v37);
    goto LABEL_15;
  }
  *a4 &= ~0x10u;
  if ( !a2 )
  {
    KiUnstackDetachProcess((__int64)v44, 0);
    return 0;
  }
  if ( (*(_BYTE *)(a2 + 368) & 1) != 0 )
  {
    inserted = -1073741595;
    goto LABEL_15;
  }
  *(_QWORD *)(BugCheckParameter1 + 824) = *(_QWORD *)(a2 + 824);
  *(_DWORD *)(BugCheckParameter1 + 832) = *(_DWORD *)(a2 + 832);
  *(_WORD *)(BugCheckParameter1 + 836) = *(_WORD *)(a2 + 836);
  *(_BYTE *)(BugCheckParameter1 + 838) = *(_BYTE *)(a2 + 838);
  *(_QWORD *)(BugCheckParameter1 + 872) = *(_QWORD *)(a2 + 872);
  memmove((void *)(v14 + 896), Src, 0xD8uLL);
  v18 = v40;
  v19 = v35;
  *(_OWORD *)(v14 + 1384) = v39;
  *(_QWORD *)(v14 + 1112) = v19;
  v20 = v41;
  *(_OWORD *)(v14 + 1400) = v18;
  v21 = v42;
  *(_OWORD *)(v14 + 1416) = v20;
  *(_OWORD *)(v14 + 1432) = v21;
  inserted = MiInitializeVadBitMap();
  if ( inserted < 0 )
  {
LABEL_15:
    KiUnstackDetachProcess((__int64)v44, 0);
    return (unsigned int)inserted;
  }
  v22 = *(_QWORD **)(a2 + 784);
  if ( v22 && *v22 )
  {
    **(_QWORD **)(BugCheckParameter1 + 784) = *v22;
  }
  if ( (*a4 & 0x80u) == 0 )
  {
    inserted = 0;
  }
  else
  {
    inserted = PsSessionCreate();
  }
  *(_QWORD *)(v14 + 1192) = (v36 + 1) & -(__int64)((a5 & 1) != 0);
  *(_QWORD *)(v14 + 1168) = v14 + 1160;
  *(_QWORD *)(v14 + 1160) = v14 + 1160;
  *(_BYTE *)(v14 + 1189) |= 2u;
  KiUnstackDetachProcess((__int64)v44, 0);
  if ( inserted >= 0 )
  {
    inserted = MiCloneProcessAddressSpace((_KPROCESS *)a2, (_KPROCESS *)BugCheckParameter1, a5);
    if ( inserted >= 0 )
    {
      KiStackAttachProcess((_KPROCESS *)BugCheckParameter1, 0, (__int64)v44);
      v23 = KeGetCurrentThread();
      if ( *((_QWORD *)&v41 + 1) )
      {
        MiReferenceCfgVad((__int64)v23, v41, 1);
      }
      if ( *((_QWORD *)&v39 + 1) )
      {
        MiReferenceCfgVad((__int64)v23, v39, 0);
      }
      KiUnstackDetachProcess((__int64)v44, 0);
    }
  }
  MiAllowWorkingSetExpansion(v37);
  return (unsigned int)inserted;
}
