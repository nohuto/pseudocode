/*
 * XREFs of MmAllocateNonChargedSecurePages
 * Callers:
 *     PspIumAllocatePartitionState
 *     PspIumReplenishPartitionPages
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiAcquireNonPagedResources
 *     MiGetPage
 *     MiGetSlabPage
 *     MiInitializeMdlPfn
 *     MiInitializePageColorBase
 *     MiIsPfnFromChargedSlabAllocation
 *     MiPartitionObjectToPartition
 *     MiReleaseNonPagedResources
 *     MiUpdatePageFileHighInPte
 *     PsDereferencePartition
 */

void __fastcall MmAllocateNonChargedSecurePages(ULONG_PTR **a1, int a2, unsigned int *a3, __int64 *a4)
{
  ULONG_PTR *v6; // rax
  __int64 v7; // rsi
  unsigned __int8 CurrentIrql; // r14
  unsigned int v9; // r12d
  int v10; // r15d
  unsigned int v11; // ebp
  unsigned __int8 v12; // al
  unsigned int v13; // ebx
  __int64 SlabPage; // rax
  __int64 Page; // r15
  unsigned int v16; // r12d
  __int64 v17; // rdx
  __int64 *v18; // r14
  bool v19; // zf
  __int64 v20; // rbx
  int v21; // edx
  unsigned __int8 v22; // r14
  int v23; // [rsp+30h] [rbp-58h]
  BOOL v24; // [rsp+34h] [rbp-54h]
  unsigned __int8 v25; // [rsp+38h] [rbp-50h]
  __int128 v26; // [rsp+40h] [rbp-48h] BYREF
  char v27; // [rsp+98h] [rbp+10h] BYREF
  unsigned int v28; // [rsp+A0h] [rbp+18h] BYREF
  __int64 *v29; // [rsp+A8h] [rbp+20h]

  v29 = a4;
  v27 = 0;
  v26 = 0LL;
  v6 = MiPartitionObjectToPartition(a1, 1, &v27);
  v7 = (__int64)v6;
  if ( a2 && (int)MiAcquireNonPagedResources(v6, *a3, 0LL, 2LL) < 0 )
  {
    *a3 = 0;
  }
  CurrentIrql = KeGetCurrentIrql();
  v25 = CurrentIrql;
  v9 = CurrentIrql == 2;
  v10 = 22;
  if ( CurrentIrql != 2 )
  {
    v10 = 6;
  }
  v24 = CurrentIrql == 2;
  v23 = v10;
  v11 = 0;
  MiInitializePageColorBase(0LL, 3, 0, (__int64)&v26);
  if ( *a3 )
  {
    do
    {
      v12 = _InterlockedExchangeAdd((volatile signed __int32 *)v26, 1u);
      v13 = v12 | DWORD2(v26) & 0xFFFFFF00;
      if ( (*(_DWORD *)(v7 + 4) & 8) != 0
        && (SlabPage = MiGetSlabPage(v7, 2, v13, v10, (__int64 *)0xFFFFFFFFFFFFFFFFLL, 0),
            Page = SlabPage,
            SlabPage != -1) )
      {
        v16 = 11;
        if ( (unsigned int)MiIsPfnFromChargedSlabAllocation(48 * SlabPage - 0x220000000000LL) )
        {
          v16 = 15;
        }
      }
      else
      {
        Page = MiGetPage(v7, v13, v9);
        v16 = 9;
        if ( Page == -1 )
        {
          break;
        }
      }
      v20 = 48 * Page - 0x220000000000LL;
      v21 = -1;
      *(_QWORD *)v20 = 0LL;
      *(_QWORD *)(v20 + 16) = 0LL;
      *(_QWORD *)(v20 + 40) &= ~0x8000000000000000uLL;
      if ( !a2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(v7 + 504));
      }
      if ( CurrentIrql == 2 )
      {
        v22 = 17;
        v28 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v20 + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v28);
          }
          while ( *(__int64 *)(v20 + 24) < 0 );
        }
      }
      else
      {
        v22 = KeGetCurrentIrql();
        if ( v22 != 2 )
        {
          __writecr8(2uLL);
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(v21) = 2;
          KiRaiseIrqlProcessIrqlFlags(v22, v21);
        }
        v28 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v20 + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v28);
          }
          while ( *(__int64 *)(v20 + 24) < 0 );
        }
      }
      MiInitializeMdlPfn(48 * Page - 0x220000000000LL, 393728);
      *(_QWORD *)(v20 + 16) = MiUpdatePageFileHighInPte(*(_QWORD *)(v20 + 16), v16);
      _InterlockedAnd64((volatile signed __int64 *)(v20 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( v22 < 2u )
      {
        if ( KiIrqlFlags )
        {
          LOBYTE(v17) = v22;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v17);
        }
        __writecr8(v22);
      }
      v18 = v29;
      ++v11;
      v9 = v24;
      *v29 = Page;
      v10 = v23;
      v29 = v18 + 1;
      CurrentIrql = v25;
    }
    while ( v11 < *a3 );
  }
  if ( a2 && v11 < *a3 )
  {
    MiReleaseNonPagedResources(v7, *a3 - v11);
  }
  v19 = v27 == 0;
  *a3 = v11;
  if ( !v19 )
  {
    PsDereferencePartition(*(_QWORD *)(v7 + 256));
  }
}
