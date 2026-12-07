/*
 * XREFs of MmAllocateIndependentPagesEx
 * Callers:
 *     ExCreatePoolTagTable
 *     HvlInitializeProcessor
 *     HvlpPreallocatePageListResources
 *     HvpAllocateNonPagedBin
 *     KeStartAllProcessors
 *     KiAllocateProcessorStacks
 *     MmAllocateIndependentPages
 *     MmAllocateIsrStack
 *     PspIumInitialize
 * Callees:
 *     MiGetNextPageColor
 *     MiGetPage
 *     MiGetSlabPage
 *     MiInitializePageColorBase
 *     MiInitializePfn
 *     MiIsPfnFromChargedSlabAllocation
 *     MiMakeValidPte
 *     MiObtainPoolCharges
 *     MiReleasePtes
 *     MiReservePtes
 *     MiReturnExcessPoolCharges
 *     MiWaitForFreePage
 */

__int64 __fastcall MmAllocateIndependentPagesEx(unsigned __int64 a1, int a2, __int64 a3, unsigned int a4)
{
  unsigned __int64 v5; // rsi
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned __int64 v9; // r15
  unsigned __int64 ValidPte; // rdi
  __int64 v12; // rbp
  int v13; // r14d
  unsigned int NextPageColor; // ebx
  __int64 v15; // r8
  __int64 i; // rdx
  __int64 SlabPage; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 Page; // r9
  int v21; // [rsp+30h] [rbp-68h]
  __int64 v22; // [rsp+38h] [rbp-60h]
  __int64 v23; // [rsp+40h] [rbp-58h]
  _OWORD v24[5]; // [rsp+48h] [rbp-50h] BYREF
  BOOL v25; // [rsp+A0h] [rbp+8h]

  v5 = ((a1 & 0xFFF) != 0) + (a1 >> 12);
  v24[0] = 0LL;
  v9 = MiReservePtes((__int64)&qword_140E369E8, v5);
  if ( !v9 )
  {
    return 0LL;
  }
  if ( !(unsigned int)MiObtainPoolCharges(v5, 1, v7, v8) )
  {
    MiReleasePtes((__int64)&qword_140E369E8, v9, v5);
    return 0LL;
  }
  v25 = a3 && (dword_140E38084 & 8) != 0 && ((MiFlags & 0x400000000LL) == 0 || (MiFlags & 0x800000000LL) != 0);
  v23 = (__int64)(v9 << 25) >> 16;
  ValidPte = MiMakeValidPte(v9, 0LL, -1610612732);
  v21 = a2 + 1;
  MiInitializePageColorBase(0LL, 3, a2 + 1, (__int64)v24);
  v12 = 0LL;
  v22 = 0LL;
  do
  {
    v13 = 0;
    NextPageColor = MiGetNextPageColor((__int64)v24);
    if ( v25 )
    {
      if ( a3 != -1 )
      {
        for ( i = 0LL; ; i = (unsigned int)(i + 1) )
        {
          if ( (unsigned int)i >= a4 )
          {
            goto LABEL_19;
          }
          if ( v15 == *(_QWORD *)(a3 + 8 * i) >> 12 )
          {
            break;
          }
        }
      }
      v13 = 1;
    }
LABEL_19:
    while ( 1 )
    {
      if ( v13 )
      {
        SlabPage = MiGetSlabPage(
                     (__int64)&MiSystemPartition,
                     1,
                     NextPageColor,
                     v21 != 0 ? 4 : 6,
                     (__int64 *)0xFFFFFFFFFFFFFFFFLL,
                     0);
        if ( SlabPage != -1 )
        {
          break;
        }
      }
      Page = MiGetPage((__int64)&MiSystemPartition, NextPageColor, 0x80u);
      if ( Page != -1 )
      {
        goto LABEL_25;
      }
      MiWaitForFreePage((__int64)&MiSystemPartition, 0);
    }
    if ( (unsigned int)MiIsPfnFromChargedSlabAllocation(48 * SlabPage - 0x220000000000LL, v18, v19, SlabPage) )
    {
      ++v12;
    }
LABEL_25:
    ValidPte = (Page << 12) ^ ((Page << 12) ^ ValidPte) & 0xFFF0000000000FFFuLL;
    MiInitializePfn(48 * Page - 0x220000000000LL, v9, 4, 4);
    *(_QWORD *)v9 = ValidPte;
    v9 += 8LL;
    ++v22;
    --v5;
  }
  while ( v5 );
  if ( v12 )
  {
    MiReturnExcessPoolCharges(v12, 1);
  }
  return v23;
}
