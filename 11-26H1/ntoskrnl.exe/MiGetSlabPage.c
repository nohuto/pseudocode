/*
 * XREFs of MiGetSlabPage
 * Callers:
 *     MiAllocateDriverPage
 *     MiAllocateKernelStackPages
 *     MiAllocateSlabPageForMdl
 *     MiAllocateTopLevelPage
 *     MiCompleteSecureProcessFault
 *     MiCopyOnWriteGetPage
 *     MiCreateUltraThreadContext
 *     MiCreateUltraThreadContextHelper
 *     MiFinalizeImageHeaderPage
 *     MiGetPageChain
 *     MiGetPageTablePages
 *     MiGetUltraPage
 *     MiPfPrepareReadList
 *     MiPfPrepareSequentialReadList
 *     MiPfPutPagesInTransition
 *     MiProtectDriverSectionPte
 *     MiReplenishCombineResources
 *     MiResolveMappedFileFaultByCopying
 *     MiWalkImageReleasePage
 *     MmAllocateIndependentPagesEx
 *     MmAllocateNonChargedSecurePages
 *     MmAllocateSecureKernelPages
 *     MmInitializeImageViewExtensionCfg
 * Callees:
 *     MiChangePageAttribute
 *     MiGetPageFromSlabAllocator
 *     MiPfnZeroingNeeded
 *     MiReplenishSlabAllocator
 *     MiZeroPhysicalPage
 */

__int64 __fastcall MiGetSlabPage(__int64 a1, int a2, unsigned int a3, int a4, __int64 *a5, int a6)
{
  __int64 v9; // r9
  int v10; // r8d
  int v11; // ebx
  unsigned int *v12; // rsi
  __int64 v13; // rax
  unsigned int *v14; // rax
  __int64 v15; // r15
  __int64 v16; // r13
  __int64 v17; // r12
  ULONG_PTR PageFromSlabAllocator; // rax
  __int64 v19; // rbx
  int v20; // eax
  int v22; // edx
  int v23; // eax
  unsigned int *v24; // rcx
  __int64 v25; // rax
  unsigned int *v26; // [rsp+20h] [rbp-48h]
  __int64 v29; // [rsp+90h] [rbp+28h]

  v9 = a1;
  v10 = a2;
  if ( (unsigned __int64)a5 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    *a5 = 0LL;
  }
  v11 = (a3 >> 9) & 0x3F;
LABEL_4:
  v12 = (unsigned int *)(qword_140E2DA50 + 4LL * v11 * (unsigned int)(unsigned __int16)KeNumberNodes);
  if ( (a4 & 1) != 0 )
  {
    v13 = 1LL;
  }
  else
  {
    v13 = (unsigned __int16)KeNumberNodes;
  }
  v14 = &v12[v13];
  v15 = -1LL;
  v26 = v14;
  while ( 1 )
  {
    if ( v12 >= v14 )
    {
      if ( (a4 & 2) == 0 )
      {
        return v15;
      }
      a4 &= ~2u;
      goto LABEL_4;
    }
    if ( !byte_140E2DA48 )
    {
      break;
    }
    if ( (a4 & 2) == 0 )
    {
      break;
    }
    v25 = *v12;
    if ( v11 == (_DWORD)v25 || (*(_BYTE *)(*(_QWORD *)(384 * v25 + qword_140E2DA78 + 376) + 32LL) & 1) == 0 )
    {
      break;
    }
LABEL_25:
    v14 = v26;
    ++v12;
  }
  v16 = 232LL * v10 + 56320LL * *v12;
  v29 = *(_QWORD *)(v9 + 16);
  v17 = v16 + v29 + 14752;
  PageFromSlabAllocator = MiGetPageFromSlabAllocator(v17, a4);
  v15 = PageFromSlabAllocator;
  if ( PageFromSlabAllocator == -1LL )
  {
    if ( (a4 & 2) == 0 && !*(_QWORD *)(v29 + v16 + 14928) )
    {
      if ( a5 == (__int64 *)-1LL )
      {
        v23 = MiReplenishSlabAllocator(v17, 1uLL, a6);
        v24 = v12 - 1;
        if ( !v23 )
        {
          v24 = v12;
        }
        v12 = v24;
      }
      else if ( a5 )
      {
        *a5 = v17;
        return v15;
      }
    }
    v9 = a1;
    v10 = a2;
    goto LABEL_25;
  }
  v19 = 48 * PageFromSlabAllocator - 0x220000000000LL;
  v20 = 0;
  if ( (*(_QWORD *)(v19 + 40) & 0x10000000000LL) != 0 )
  {
    v20 = *(_DWORD *)(v19 + 36) & 0x18000000;
  }
  *(_DWORD *)(v19 + 36) = v20;
  if ( (a4 & 8) != 0 && MiPfnZeroingNeeded(v19, 1) )
  {
    MiZeroPhysicalPage(0LL, v15, (a4 & 0x10) != 0 ? 2 : 0, v22);
    *(_QWORD *)(v19 + 16) &= 0xFFFFFFFFFFFFFC1FuLL;
  }
  if ( (a4 & 4) != 0 && (*(_DWORD *)(v19 + 32) & 0xC00000) != 0x400000 )
  {
    MiChangePageAttribute(v19, 1u, (a4 & 0x10) != 0 ? 24 : 8);
  }
  return v15;
}
