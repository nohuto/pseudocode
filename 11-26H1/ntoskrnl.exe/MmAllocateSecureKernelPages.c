/*
 * XREFs of MmAllocateSecureKernelPages
 * Callers:
 *     PspIumAllocatePhysicalPages
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiAcquireNonPagedResources
 *     MiAllocatePagesForMdl
 *     MiGetSlabPage
 *     MiInitializeMdlPfn
 *     MiInitializePageColorBase
 *     MiIsPfnFromChargedSlabAllocation
 *     MiPartitionObjectToPartition
 *     MiReleaseNonPagedResources
 *     MiReplenishSlabAllocator
 *     MiUpdatePageFileHighInPte
 *     PsDereferencePartition
 */

__int64 *__fastcall MmAllocateSecureKernelPages(
        ULONG_PTR **BugCheckParameter2,
        unsigned __int64 a2,
        int a3,
        int a4,
        _DWORD *a5)
{
  __int64 v6; // r12
  unsigned __int64 v7; // r13
  __int64 *PagesForMdl; // rsi
  unsigned __int8 v9; // di
  ULONG_PTR *v10; // rax
  __int64 v11; // r14
  unsigned __int64 v13; // r15
  unsigned int v14; // ebx
  __int64 *PoolMm; // rax
  unsigned __int64 v16; // rdx
  int v17; // r8d
  __int64 *v18; // rax
  __int64 *v19; // rdi
  __int64 v20; // rax
  __int64 SlabPage; // rax
  int v22; // edx
  __int64 v23; // r12
  unsigned __int8 v24; // r13
  unsigned int v25; // edx
  __int64 v26; // rdx
  __int64 v27; // rdi
  unsigned __int64 v28; // rdi
  __int64 v29; // r13
  unsigned int v30; // eax
  unsigned __int64 v31; // r12
  int v32; // [rsp+58h] [rbp-21h]
  unsigned int v33; // [rsp+5Ch] [rbp-1Dh] BYREF
  int v34; // [rsp+60h] [rbp-19h]
  unsigned __int64 v35; // [rsp+68h] [rbp-11h]
  __int64 v36; // [rsp+70h] [rbp-9h] BYREF
  __int64 CurrentIrql; // [rsp+78h] [rbp-1h]
  __int64 *v38; // [rsp+80h] [rbp+7h]
  __int128 v39; // [rsp+88h] [rbp+Fh] BYREF
  int v41; // [rsp+F0h] [rbp+77h] BYREF

  v41 = a4;
  v6 = a3;
  v36 = 0LL;
  v7 = a2;
  *a5 = 0;
  v39 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  LOBYTE(v41) = 0;
  PagesForMdl = 0LL;
  MiInitializePageColorBase(0LL, 3, 0, (__int64)&v39);
  v9 = _InterlockedExchangeAdd((volatile signed __int32 *)v39, 1u);
  v10 = MiPartitionObjectToPartition(BugCheckParameter2, 0, (char *)&v41);
  v11 = (__int64)v10;
  if ( !v10 )
  {
    goto LABEL_2;
  }
  v13 = 0LL;
  v14 = v9 | DWORD2(v39) & 0xFFFFFF00;
  if ( (*((_DWORD *)v10 + 1) & 8) == 0 || (int)MiAcquireNonPagedResources(v10, v7, 0LL, 2LL) < 0 )
  {
LABEL_44:
    PagesForMdl = (__int64 *)MiAllocatePagesForMdl(
                               v11,
                               0LL,
                               0xFFFFFFFFFFFFFFFFuLL,
                               0LL,
                               v7 << 12,
                               1,
                               (v14 >> 9) & 0x3F,
                               262657,
                               KeGetCurrentThread()->ApcState.Process,
                               0LL);
    goto LABEL_33;
  }
  v13 = v7;
  PoolMm = (__int64 *)ExAllocatePoolMm(
                        64LL,
                        8 * v7 + 48,
                        1768189261LL,
                        KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
  PagesForMdl = PoolMm;
  if ( !PoolMm )
  {
    goto LABEL_48;
  }
  v16 = 0LL;
  v32 = 64;
  v17 = 22;
  v35 = 0LL;
  if ( (_BYTE)CurrentIrql != 2 )
  {
    v17 = 6;
  }
  v18 = PoolMm + 6;
  v34 = v17;
  v19 = v18;
  v38 = &PagesForMdl[v7 + 6];
  if ( v18 >= v38 )
  {
    goto LABEL_31;
  }
  v20 = v6;
  *(_QWORD *)&v39 = v6;
  while ( 1 )
  {
    SlabPage = MiGetSlabPage(v11, MmSlabTypeToMiSlabType[v20], v14, v17, &v36, 0);
    *v19 = SlabPage;
    if ( SlabPage == -1 )
    {
      break;
    }
    v23 = 48 * SlabPage - 0x220000000000LL;
    if ( (_BYTE)CurrentIrql == 2 )
    {
      v24 = 17;
      v33 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v23 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v33);
        }
        while ( *(__int64 *)(v23 + 24) < 0 );
      }
    }
    else
    {
      v24 = KeGetCurrentIrql();
      if ( v24 != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v22) = 2;
        KiRaiseIrqlProcessIrqlFlags(v24, v22);
      }
      v33 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v23 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v33);
        }
        while ( *(__int64 *)(v23 + 24) < 0 );
      }
    }
    *(_QWORD *)v23 = 0LL;
    *(_QWORD *)(v23 + 16) = 0LL;
    MiInitializeMdlPfn(v23, 262656);
    if ( (unsigned int)MiIsPfnFromChargedSlabAllocation(v23) )
    {
      v25 = 7;
    }
    else
    {
      --v13;
      v25 = 3;
      ++v35;
    }
    *(_QWORD *)(v23 + 16) = MiUpdatePageFileHighInPte(*(_QWORD *)(v23 + 16), v25);
    _InterlockedAnd64((volatile signed __int64 *)(v23 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( v24 < 2u )
    {
      if ( KiIrqlFlags )
      {
        LOBYTE(v26) = v24;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v26);
      }
      __writecr8(v24);
    }
LABEL_28:
    v17 = v34;
    v20 = v39;
    if ( ++v19 >= v38 )
    {
      goto LABEL_29;
    }
  }
  v29 = v36;
  if ( v36 )
  {
    v30 = v32;
    v31 = v38 - v19;
    while ( !(unsigned int)MiReplenishSlabAllocator(v29, v31, v30) )
    {
      v18 = PagesForMdl + 6;
      if ( v19 != PagesForMdl + 6 )
      {
        goto LABEL_30;
      }
      if ( (v32 & 0x40) == 0 )
      {
        break;
      }
      v30 = v32 & 0xFFFFFFBF;
      v32 &= ~0x40u;
    }
    --v19;
    goto LABEL_28;
  }
LABEL_29:
  v18 = PagesForMdl + 6;
LABEL_30:
  v7 = a2;
  v16 = v35;
LABEL_31:
  v27 = (char *)v19 - (char *)v18;
  if ( (unsigned __int64)v27 < 8 )
  {
LABEL_48:
    if ( v13 )
    {
      MiReleaseNonPagedResources(v11, v13);
      v13 = 0LL;
    }
    if ( PagesForMdl )
    {
      ExFreePoolWithTag(PagesForMdl, 0);
    }
    goto LABEL_44;
  }
  v28 = v27 >> 3 << 12;
  *PagesForMdl = 0LL;
  PagesForMdl[4] = 0LL;
  *((_WORD *)PagesForMdl + 4) = 8 * ((v28 >> 12) + 6);
  PagesForMdl[5] = (unsigned int)v28;
  *((_WORD *)PagesForMdl + 5) = 2;
  _InterlockedAdd64((volatile signed __int64 *)(v11 + 23528), v16);
  *a5 = 1;
LABEL_33:
  if ( v13 )
  {
    MiReleaseNonPagedResources(v11, v13);
  }
LABEL_2:
  if ( (_BYTE)v41 )
  {
    PsDereferencePartition(*(_QWORD *)(v11 + 256));
  }
  return PagesForMdl;
}
