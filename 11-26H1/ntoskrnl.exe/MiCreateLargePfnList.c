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
  ULONG_PTR *v15; // r12
  __int64 v16; // r14
  unsigned int CrossPartitionCharges; // edi
  __int64 v18; // r15
  char v19; // r12
  __int64 v21; // r11
  int v22; // r10d
  int v23; // eax
  unsigned int v24; // r9d
  int *v25; // rdi
  __int64 v26; // rcx
  __int64 v27; // rax
  unsigned __int64 v28; // rcx
  int v29; // [rsp+38h] [rbp-C8h]
  int v30; // [rsp+3Ch] [rbp-C4h]
  _KPROCESS *Process; // [rsp+40h] [rbp-C0h]
  int *v32; // [rsp+40h] [rbp-C0h]
  unsigned int v35; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v36; // [rsp+68h] [rbp-98h]
  unsigned __int64 v37; // [rsp+70h] [rbp-90h]
  unsigned __int64 v38; // [rsp+78h] [rbp-88h]
  int v39; // [rsp+80h] [rbp-80h]
  int v40; // [rsp+84h] [rbp-7Ch]
  __int64 v41; // [rsp+88h] [rbp-78h]
  __int64 v42; // [rsp+98h] [rbp-68h]
  _OWORD *v43; // [rsp+A0h] [rbp-60h]
  __int64 v44; // [rsp+A8h] [rbp-58h]
  __int64 v45; // [rsp+B0h] [rbp-50h]
  _OWORD v46[4]; // [rsp+C0h] [rbp-40h] BYREF

  memset_0(&v35, 0, 0x58uLL);
  memset(v46, 0, 60);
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
  v30 = *((_DWORD *)a1 + 4);
  Process = CurrentThread->ApcState.Process;
  v29 = v14;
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
    v14 = v29;
    v13 |= 4u;
LABEL_11:
    v18 = 0LL;
    if ( v15 || v14 != 16 || a3 >= 0x200 )
    {
      v19 = a6;
    }
    else
    {
      v19 = a6;
      if ( (*(_DWORD *)(v16 + 4) & 0x10) == 0 )
      {
        if ( (int)MiAllocateLargeProcessPagesFromCache(a1, a2, a3, a5, a6, a9) >= 0 )
        {
          return 0LL;
        }
        v21 = a9;
        v18 = 16LL * *(_QWORD *)(a9 + 64);
        goto LABEL_20;
      }
    }
    v21 = a9;
LABEL_20:
    v22 = MmMakeProtectNotWriteCopy[v30];
    if ( a5 )
    {
      v23 = a5 - 1;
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
      v23 = MiComputePreferredNode((__int64)&Process[2].ReadyListHead.Blink, *a1);
    }
    v24 = 0;
    v39 = v23;
    v36 = v16;
    v44 = v18;
    v37 = a3;
    v40 = v22;
    v42 = a2;
    v25 = (int *)(qword_140E2DA50 + 4LL * v23 * (unsigned int)(unsigned __int16)KeNumberNodes);
    v41 = -1LL;
    v45 = v21;
    v32 = &v25[(unsigned __int16)KeNumberNodes];
    v38 = a4;
    if ( (a8 & 8) != 0 )
    {
      v24 = 8;
    }
    v26 = *a1;
    v35 = v24;
    if ( v26 )
    {
      MiComputeIdealLargePage(v26, a2 + (v18 << 12), a3 - v18, (__int64)&v35);
      v24 = v35;
    }
    MiInitializeDemandCoalesceContext((char *)v46, a4, (a3 - v18) / a4, (v24 >> 3) & 1);
    v43 = v46;
    MiAllocateLargeZeroPages(&v35);
    v27 = v44;
    v28 = v37;
    if ( v44 == v37 )
    {
      return 0;
    }
    if ( !v19 )
    {
      do
      {
        if ( ++v25 == v32 )
        {
          break;
        }
        v39 = *v25;
        MiAllocateLargeZeroPages(&v35);
        v27 = v44;
        v28 = v37;
      }
      while ( v44 != v37 );
    }
    if ( v27 == v28 )
    {
      return 0;
    }
    MiFreeLargeZeroPages(v16, a9, (v35 >> 2) & 1);
LABEL_32:
    CrossPartitionCharges = -1073741670;
    goto LABEL_33;
  }
  v15 = (ULONG_PTR *)*a7;
  CrossPartitionCharges = MiGetCrossPartitionCharges(*a7, 2, 1, a3);
  if ( (CrossPartitionCharges & 0x80000000) == 0 )
  {
    v16 = (__int64)v15;
    if ( !(unsigned int)MiChargeCommit(v15, a3, 0) )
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
