/*
 * XREFs of MiDemoteValidLargePageOneLevel
 * Callers:
 *     MiPfnRangeIsZero
 * Callees:
 *     __security_check_cookie
 *     KeYieldProcessorEx
 *     memset_0
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiConvertLargePfnToSmall
 *     MiFlushTbList
 *     MiGetPageTablePages
 *     MiGetPfnPageSizeIndex
 *     MiGetProcessorFlushList
 *     MiInitializeColorBase
 *     MiInitializeLargePfnList
 *     MiInitializePfnForOtherProcess
 *     MiInitializeTbFlushList
 *     MiInitializeUsedPtesCount
 *     MiInsertLargeTbFlushEntry
 *     MiMakeValidPte
 *     MiMapPageInHyperSpaceWorker
 *     MiPageToNode
 *     MiPteHasShadow
 *     MiReleaseProcessorFlushList
 *     MiSetPfnContainingFrame
 *     MiTransformValidPteInPlace
 *     MiUnlinkPageChainHead
 *     MiUnmapPageInHyperSpaceWorker
 *     MiUpdateDemotedSubPage
 *     MiUpdateLargePageBitMap
 *     MiVaToFlushVm
 */

__int64 __fastcall MiDemoteValidLargePageOneLevel(unsigned __int64 a1)
{
  unsigned __int64 v1; // rdi
  int v2; // r13d
  unsigned __int64 v3; // rsi
  __int64 v4; // rdx
  __int64 v5; // r12
  int v6; // ecx
  unsigned __int64 v7; // rbx
  _KPROCESS *v8; // rax
  unsigned __int64 v9; // rdx
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v11; // rcx
  __int64 v12; // r15
  int v13; // eax
  __int64 *v15; // rax
  unsigned __int64 v16; // r9
  unsigned __int64 v17; // rax
  unsigned __int64 *v18; // r8
  unsigned __int64 v19; // r14
  _KPROCESS *v20; // rax
  unsigned __int64 v21; // rdx
  unsigned __int64 v22; // r8
  unsigned __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // r14
  int v26; // r8d
  int v27; // ebx
  unsigned __int64 ValidPte; // rax
  unsigned __int64 v29; // rdi
  unsigned __int64 v30; // rax
  unsigned __int64 *v31; // r9
  unsigned __int64 v32; // rax
  __int64 v33; // r8
  __int64 v34; // r14
  unsigned __int64 v35; // rdi
  __int64 v36; // rbx
  int v37; // r15d
  struct _LIST_ENTRY **v38; // rbx
  __int64 v39; // rcx
  __int64 v40; // rdi
  __int64 v41; // rbx
  __int64 v42; // r14
  unsigned int AllFlags; // r12d
  __int64 v44; // rbx
  __int64 v45; // rsi
  __int64 v46; // r14
  __int64 v47; // rdx
  unsigned __int8 v48[4]; // [rsp+30h] [rbp-D0h] BYREF
  _KSCHEDULING_GROUP_POLICY v49; // [rsp+34h] [rbp-CCh] BYREF
  __int64 v50; // [rsp+40h] [rbp-C0h]
  unsigned __int64 v51; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v52; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v53; // [rsp+58h] [rbp-A8h]
  __int64 *ProcessorFlushList; // [rsp+60h] [rbp-A0h]
  __int64 *v55; // [rsp+68h] [rbp-98h]
  __int64 v56; // [rsp+70h] [rbp-90h]
  __int128 v57; // [rsp+78h] [rbp-88h] BYREF
  __int64 v58; // [rsp+88h] [rbp-78h]
  _BYTE v59[96]; // [rsp+90h] [rbp-70h] BYREF
  ULONG_PTR *v60; // [rsp+F0h] [rbp-10h]
  int v61; // [rsp+108h] [rbp+8h]
  _BYTE v62[40]; // [rsp+128h] [rbp+28h] BYREF

  v1 = a1;
  v51 = a1;
  v48[0] = 0;
  v58 = 0LL;
  v57 = 0LL;
  memset_0(v59, 0, 0xB8uLL);
  v2 = MI_IS_PHYSICAL_ADDRESS(v1);
  v3 = ((v1 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL;
  v4 = 0x200000LL;
  v52 = 0x200000LL;
  v5 = 1LL;
  v6 = 1;
  if ( v2 != 1 )
  {
    do
    {
      v3 = ((v3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v4 <<= 9;
      v5 <<= 9;
      ++v6;
    }
    while ( v6 != v2 );
    v1 = v51;
    v52 = v4;
  }
  v7 = *(_QWORD *)v3;
  if ( v3 >= 0xFFFFF6FB7DBED000uLL
    && v3 <= 0xFFFFF6FB7DBED7F8uLL
    && (v7 & 1) != 0
    && ((v7 & 0x20) == 0 || (v7 & 0x42) == 0) )
  {
    v8 = MiPteHasShadow();
    if ( v8 )
    {
      KernelWaitTime = v8[2].KernelWaitTime;
      if ( KernelWaitTime )
      {
        v11 = *(_QWORD *)(KernelWaitTime + 8 * ((v3 >> 3) & 0x1FF));
        if ( (v11 & 0x20) != 0 )
        {
          v9 |= 0x20uLL;
        }
        v7 = v9 | 0x42;
        if ( (v11 & 0x42) == 0 )
        {
          v7 = v9;
        }
      }
    }
  }
  v12 = (v7 >> 12) & 0xFFFFFFFFFFLL;
  v53 = v12;
  MiInitializeLargePfnList((__int64)v59);
  v60 = &MiSystemPartition;
  v49.AllFlags = 3;
  v61 = 3;
  v13 = MiPageToNode(v12);
  MiInitializeColorBase(v1, v13 + 1, (__int64)v62);
  if ( (int)MiGetPageTablePages((__int64)v59, 1uLL, 2, (__int64 *)&v57) < 0 )
  {
    return 0LL;
  }
  ProcessorFlushList = 0LL;
  v15 = MiUnlinkPageChainHead((__int64)&v57);
  v55 = v15;
  *v15 = 0LL;
  v16 = 0xFFFFF68000000000uLL;
  v17 = (__int64)((unsigned __int128)((__int64)(v15 + 0x44000000000LL) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 3;
  v50 = (v17 >> 63) + v17;
  v18 = (unsigned __int64 *)(((v3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  v19 = *v18;
  if ( (unsigned __int64)v18 >= 0xFFFFF6FB7DBED000uLL
    && (unsigned __int64)v18 <= 0xFFFFF6FB7DBED7F8uLL
    && (v19 & 1) != 0
    && ((v19 & 0x20) == 0 || (v19 & 0x42) == 0) )
  {
    v20 = MiPteHasShadow();
    if ( v20 )
    {
      v23 = v20[2].KernelWaitTime;
      if ( v23 )
      {
        v24 = *(_QWORD *)(v23 + 8 * ((v22 >> 3) & 0x1FF));
        if ( (v24 & 0x20) != 0 )
        {
          v21 |= 0x20uLL;
        }
        v19 = v21 | 0x42;
        if ( (v24 & 0x42) == 0 )
        {
          v19 = v21;
        }
      }
    }
  }
  v25 = (v19 >> 12) & 0xFFFFFFFFFFLL;
  v26 = -2080374780;
  if ( v2 == 1 )
  {
    v26 = -2147483644;
  }
  v27 = v7 & 0x100;
  if ( v27 && v2 == 1 )
  {
    v26 = -1610612732;
  }
  v56 = (v3 << 25) - (v16 << 25);
  ValidPte = MiMakeValidPte(v56 >> 16, v12, v26);
  v29 = ValidPte;
  if ( ((unsigned __int8)(1 << (v2 - 1)) & (unsigned __int8)byte_140E2DA49) != 0 )
  {
    v29 = ValidPte & 0xFFFFFFFFFFFFFFDFuLL;
  }
  v30 = MiMapPageInHyperSpaceWorker(v50, v48, 0x80000000);
  v31 = (unsigned __int64 *)v30;
  do
  {
    *v31++ = v29;
    v29 = ((v5 << 12) + v29) ^ (((v5 << 12) + v29) ^ v29) & 0xFFF0000000000FFFuLL;
  }
  while ( ((unsigned __int16)v31 & 0xFFF) != 0 );
  MiUnmapPageInHyperSpaceWorker(v30, v48[0], 0x80000000);
  v32 = MiMakeValidPte(v3, v12, v27 != 0LL ? -1476395004 : -2013265916);
  v33 = v25;
  v34 = v50;
  v35 = v32;
  MiInitializePfnForOtherProcess(v50, v3, v33, 2560);
  v36 = (__int64)v55;
  v49.Value = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v36 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v49);
    }
    while ( *(__int64 *)(v36 + 24) < 0 );
  }
  v37 = 512;
  *(_QWORD *)(v36 + 24) = (*(_QWORD *)(v36 + 24) + 512LL) ^ (*(_QWORD *)(v36 + 24) ^ (*(_QWORD *)(v36 + 24) + 512LL)) & 0xC000000000000000uLL;
  MiInitializeUsedPtesCount(v36, 0x200u);
  _InterlockedAnd64((volatile signed __int64 *)(v36 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  MiTransformValidPteInPlace(
    (volatile __int64 *)v3,
    v3,
    (v34 << 12) ^ (v35 ^ (v34 << 12)) & 0xFFF0000000000FFFuLL,
    96,
    v2);
  if ( v2 == 3 )
  {
    v38 = MiVaToFlushVm(v51);
    ProcessorFlushList = MiGetProcessorFlushList();
    MiInitializeTbFlushList((__int64)ProcessorFlushList, (__int64)v38, *((_DWORD *)ProcessorFlushList + 3), 8, 1);
    MiInsertLargeTbFlushEntry(v39, 3, v3);
  }
  v40 = 48 * v53 - 0x220000000000LL;
  if ( (*(_QWORD *)(v40 + 40) & 0x10000000000LL) != 0 )
  {
    v49.AllFlags = MiGetPfnPageSizeIndex(48 * v53 - 0x220000000000LL) + 1;
  }
  v41 = 24576 * v5;
  v42 = 3 * v5;
  AllFlags = v49.AllFlags;
  v44 = v40 + v41;
  v45 = (v56 + 0x10000000) >> 16;
  v46 = 16 * v42;
  do
  {
    v44 -= v46;
    v49.Value = 0;
    v45 -= 8LL;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v44 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v49);
      }
      while ( *(__int64 *)(v44 + 24) < 0 );
    }
    if ( (*(_BYTE *)(v44 + 35) & 0x10) == 0 )
    {
      if ( (*(_QWORD *)(v44 + 40) & 0x10000000000LL) != 0 )
      {
        if ( v2 == 1 )
        {
          MiConvertLargePfnToSmall(v40, v44, 0);
        }
        else
        {
          MiUpdateDemotedSubPage(v40, v44, AllFlags);
        }
      }
      v47 = v50;
      *(_QWORD *)(v44 + 8) = v45;
      MiSetPfnContainingFrame(v44, v47);
    }
    _InterlockedAnd64((volatile signed __int64 *)(v44 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    --v37;
  }
  while ( v37 );
  if ( v2 == 1 )
  {
    MiUpdateLargePageBitMap((__int64)&MiSystemPartition, v53, v52 >> 12, 6);
  }
  if ( ProcessorFlushList )
  {
    MiFlushTbList((__int64)ProcessorFlushList);
    MiReleaseProcessorFlushList();
  }
  return 1LL;
}
