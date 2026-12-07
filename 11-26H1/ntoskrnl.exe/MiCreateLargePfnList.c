/*
 * XREFs of MiCreateLargePfnList
 * Callers:
 *     MiAllocateFastAwePages
 *     MiAllocateLargeProcessPagesFromCache
 *     MiCommitVadGetCharges
 *     MiMapUserLargePages
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiAllocateLargeProcessPagesFromCache
 *     MiAllocateLargeZeroPages
 *     MiChargeCommit
 *     MiChargeResident
 *     MiComputeIdealLargePage
 *     MiComputePreferredNode
 *     MiFreeLargeZeroPages
 *     MiGetCrossPartitionCharges
 *     MiInitializeDemandCoalesceContext
 *     MiReturnCommit
 *     MiReturnCrossPartitionCharges
 *     MiReturnResident
 */

__int64 __fastcall MiCreateLargePfnList(
        __int64 *a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        int a5,
        char a6,
        __int64 *a7,
        char a8,
        __int64 a9)
{
  struct _KTHREAD *CurrentThread; // rdx
  unsigned int v12; // ecx
  unsigned int v13; // ebx
  int v14; // r8d
  __int64 v15; // r12
  __int64 v16; // r14
  unsigned int CrossPartitionCharges; // edi
  __int64 v18; // r9
  __int64 v19; // r15
  char v20; // r12
  __int64 v22; // r11
  int v23; // r10d
  int v24; // eax
  unsigned int v25; // r9d
  int *v26; // rdi
  __int64 v27; // rcx
  __int64 v28; // rax
  unsigned __int64 v29; // rcx
  int v30; // [rsp+38h] [rbp-C8h]
  int v31; // [rsp+3Ch] [rbp-C4h]
  _KPROCESS *Process; // [rsp+40h] [rbp-C0h]
  int *v33; // [rsp+40h] [rbp-C0h]
  unsigned int v36; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v37; // [rsp+68h] [rbp-98h]
  unsigned __int64 v38; // [rsp+70h] [rbp-90h]
  unsigned __int64 v39; // [rsp+78h] [rbp-88h]
  int v40; // [rsp+80h] [rbp-80h]
  int v41; // [rsp+84h] [rbp-7Ch]
  __int64 v42; // [rsp+88h] [rbp-78h]
  __int64 v43; // [rsp+98h] [rbp-68h]
  _OWORD *v44; // [rsp+A0h] [rbp-60h]
  __int64 v45; // [rsp+A8h] [rbp-58h]
  __int64 v46; // [rsp+B0h] [rbp-50h]
  _OWORD v47[4]; // [rsp+C0h] [rbp-40h] BYREF

  memset_0(&v36, 0, 0x58uLL);
  memset(v47, 0, 60);
  CurrentThread = KeGetCurrentThread();
  if ( *a1 )
  {
    v12 = *(_DWORD *)(*a1 + 48);
    *((_DWORD *)a1 + 4) = (v12 >> 5) & 0x1F;
    a1[1] = MiVadPageSizes[(v12 >> 17) & 3];
  }
  v13 = 0;
  v14 = *((_DWORD *)a1 + 2);
  v15 = 0LL;
  v31 = *((_DWORD *)a1 + 4);
  Process = CurrentThread->ApcState.Process;
  v30 = v14;
  v16 = *((_QWORD *)qword_140E2EF88 + HIWORD(Process[2].ProcessListEntry.Blink));
  if ( !*a1 )
  {
    goto LABEL_11;
  }
  if ( !a7 )
  {
LABEL_9:
    if ( !(unsigned int)MiChargeResident((ULONG_PTR *)v16, a3, 0LL) )
    {
      goto LABEL_32;
    }
    v14 = v30;
    v13 |= 4u;
LABEL_11:
    v19 = 0LL;
    if ( v15 || v14 != 16 || a3 >= 0x200 )
    {
      v20 = a6;
    }
    else
    {
      v20 = a6;
      if ( (*(_DWORD *)(v16 + 4) & 0x10) == 0 )
      {
        if ( (int)MiAllocateLargeProcessPagesFromCache(a1, a2, a3, a5, a6, a9) >= 0 )
        {
          return 0LL;
        }
        v22 = a9;
        v19 = 16LL * *(_QWORD *)(a9 + 64);
        goto LABEL_20;
      }
    }
    v22 = a9;
LABEL_20:
    v23 = MmMakeProtectNotWriteCopy[v31];
    if ( a5 )
    {
      v24 = a5 - 1;
      if ( a5 - 1 >= (unsigned int)(unsigned __int16)KeNumberNodes )
      {
        CrossPartitionCharges = -1073741811;
LABEL_33:
        if ( v13 >= 4 )
        {
          MiReturnResident(v16, a3);
        }
        if ( (v13 & 2) != 0 )
        {
          MiReturnCommit(v16, a3, 0);
        }
        if ( (v13 & 1) == 0 )
        {
          return CrossPartitionCharges;
        }
        goto LABEL_38;
      }
    }
    else
    {
      v24 = MiComputePreferredNode((__int64)&Process[2].ReadyListHead.Blink, *a1);
    }
    v25 = 0;
    v40 = v24;
    v37 = v16;
    v45 = v19;
    v38 = a3;
    v41 = v23;
    v43 = a2;
    v26 = (int *)(qword_140E2DA50 + 4LL * v24 * (unsigned int)(unsigned __int16)KeNumberNodes);
    v42 = -1LL;
    v46 = v22;
    v33 = &v26[(unsigned __int16)KeNumberNodes];
    v39 = a4;
    if ( (a8 & 8) != 0 )
    {
      v25 = 8;
    }
    v27 = *a1;
    v36 = v25;
    if ( v27 )
    {
      MiComputeIdealLargePage(v27, a2 + (v19 << 12), a3 - v19, (__int64)&v36);
      v25 = v36;
    }
    MiInitializeDemandCoalesceContext((char *)v47, a4, (a3 - v19) / a4, (v25 >> 3) & 1);
    v44 = v47;
    MiAllocateLargeZeroPages(&v36);
    v28 = v45;
    v29 = v38;
    if ( v45 == v38 )
    {
      return 0;
    }
    if ( !v20 )
    {
      do
      {
        if ( ++v26 == v33 )
        {
          break;
        }
        v40 = *v26;
        MiAllocateLargeZeroPages(&v36);
        v28 = v45;
        v29 = v38;
      }
      while ( v45 != v38 );
    }
    if ( v28 == v29 )
    {
      return 0;
    }
    MiFreeLargeZeroPages(v16, a9, (v36 >> 2) & 1);
LABEL_32:
    CrossPartitionCharges = -1073741670;
    goto LABEL_33;
  }
  v15 = *a7;
  CrossPartitionCharges = MiGetCrossPartitionCharges(*a7, 2, 1, a3);
  if ( (CrossPartitionCharges & 0x80000000) == 0 )
  {
    v16 = v15;
    if ( !(unsigned int)MiChargeCommit(v15, a3, 0LL, v18) )
    {
      CrossPartitionCharges = -1073741523;
LABEL_38:
      MiReturnCrossPartitionCharges(v16, 2, 1, a3);
      return CrossPartitionCharges;
    }
    v13 = 3;
    goto LABEL_9;
  }
  return CrossPartitionCharges;
}
