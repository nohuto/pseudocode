/*
 * XREFs of MmInitializeImageViewExtensionCfg
 * Callers:
 *     MmInitializeImageViewExtension
 * Callees:
 *     __security_check_cookie
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     MiAcquireNonPagedResources
 *     MiAllocateCombineBlock
 *     MiBadShareCount
 *     MiGetPage
 *     MiGetSlabPage
 *     MiInitializePageColorBase
 *     MiInitializePfn
 *     MiMakeValidPte
 *     MiMapSinglePage
 *     MiPfnShareCountIsZero
 *     MiReleasePtes
 *     MiReservePtes
 *     MxInstallMoreMemory
 *     PsInitializeScpCfgPages
 */

unsigned __int64 __fastcall MmInitializeImageViewExtensionCfg(char a1)
{
  char v1; // si
  unsigned __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  unsigned __int8 v5; // al
  unsigned int v6; // ebx
  int i; // r12d
  __int64 SlabPage; // r14
  _QWORD *CombineBlock; // rax
  _QWORD *v10; // rbp
  int v11; // edx
  __int64 v12; // rsi
  unsigned __int8 CurrentIrql; // r15
  __int64 v14; // rax
  __int64 v15; // rcx
  unsigned __int64 v16; // rcx
  int v18; // [rsp+20h] [rbp-A8h]
  unsigned int v20; // [rsp+34h] [rbp-94h] BYREF
  __int64 v21; // [rsp+38h] [rbp-90h]
  unsigned __int64 v22; // [rsp+40h] [rbp-88h]
  __int128 v23; // [rsp+48h] [rbp-80h] BYREF
  _OWORD v24[2]; // [rsp+58h] [rbp-70h] BYREF

  v1 = a1;
  v23 = 0LL;
  memset(v24, 0, sizeof(v24));
  v2 = MiReservePtes((__int64)&qword_140E369E8, 4u);
  v22 = v2;
  if ( !v2 )
  {
    goto LABEL_30;
  }
  v21 = (__int64)(v2 << 25) >> 16;
  MiInitializePageColorBase(0LL, 3, 0, (__int64)&v23);
  v5 = _InterlockedExchangeAdd((volatile signed __int32 *)v23, 1u);
  v6 = v5 | DWORD2(v23) & 0xFFFFFF00;
  for ( i = 0; i < 4; ++i )
  {
    if ( (int)MiAcquireNonPagedResources(&MiSystemPartition, 1uLL, 0LL, 0LL) < 0 )
    {
      goto LABEL_30;
    }
    SlabPage = MiGetSlabPage((__int64)&MiSystemPartition, 7, v6, 2, (__int64 *)0xFFFFFFFFFFFFFFFFLL, 0);
    if ( SlabPage == -1 )
    {
      SlabPage = MiGetPage((__int64)&MiSystemPartition, v6, 0);
      if ( SlabPage == -1 )
      {
        goto LABEL_30;
      }
    }
    CombineBlock = (_QWORD *)MiAllocateCombineBlock((__int64)&unk_140E3C578);
    v10 = CombineBlock;
    if ( !CombineBlock )
    {
      goto LABEL_30;
    }
    memset_0(CombineBlock, 0, 0x48uLL);
    v12 = 48 * SlabPage - 0x220000000000LL;
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v11) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v11);
    }
    v20 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v12 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v20);
      }
      while ( *(__int64 *)(v12 + 24) < 0 );
    }
    MiInitializePfn(48 * SlabPage - 0x220000000000LL, (ULONG_PTR)(v10 + 4), 3, 7);
    *(_QWORD *)(((48 * SlabPage) | 8) - 0x220000000000LL) = *(_QWORD *)(v12 + 8) & 0x7FFFFFFFFFFFFFFFLL;
    v10[4] = MiMakeValidPte((unsigned __int64)(v10 + 4), SlabPage, 3);
    *(_DWORD *)(v12 + 32) ^= (unsigned __int16)(*(_DWORD *)(v12 + 32) ^ (*(_DWORD *)(v12 + 32) + 1));
    if ( (*(_BYTE *)(v12 + 34) & 7) != 6 )
    {
      MiBadShareCount(48 * SlabPage - 0x220000000000LL);
    }
    v14 = (*(_QWORD *)(v12 + 24) & 0x3FFFFFFFFFFFFFFFLL) - 1;
    *(_QWORD *)(v12 + 24) = v14 ^ (v14 ^ *(_QWORD *)(v12 + 24)) & 0xC000000000000000uLL;
    if ( !v14 )
    {
      MiPfnShareCountIsZero(48 * SlabPage - 0x220000000000LL, 0LL);
    }
    _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( CurrentIrql < 2u )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
    }
    v15 = v21;
    v10[5] = 1LL;
    v10[7] = 1LL;
    v10[6] = 0x1000000000000000LL;
    v16 = (i << 12) + v15;
    v10[3] = 1LL;
    *((_QWORD *)v24 + i) = v16;
    MiMapSinglePage(v16, SlabPage, 1073741856, 0);
    v1 = a1;
    if ( a1 )
    {
      *((_QWORD *)&MiState + i + 444) = v10;
    }
    else
    {
      *((_QWORD *)&MiState + i + 448) = v10;
    }
  }
  if ( (int)PsInitializeScpCfgPages((__int64)v24, v3, v4, qword_140E2DA08, v18, v1) < 0 )
  {
LABEL_30:
    MxInstallMoreMemory(49);
  }
  return MiReleasePtes((__int64)&qword_140E369E8, v22, 4u);
}
