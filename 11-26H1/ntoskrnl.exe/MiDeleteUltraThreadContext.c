/*
 * XREFs of MiDeleteUltraThreadContext
 * Callers:
 *     MiBackgroundZeroNodePages
 *     MiCombineIdenticalPages
 *     MiCreateUltraThreadContext
 *     MiDefragmentSlabWorker
 *     MiDeleteZeroThreadContext
 *     MiDereferenceHugeContext
 *     MiFindContiguousPagesFinish
 *     MiFreeForkMaps
 *     MiHugePageOperation
 *     MiInitializeNewUltraHugeContext
 *     MiReleaseScrubPacket
 *     MiThreadWorker
 *     MiZeroLargePage
 *     MmDeleteProcessor
 *     MmRelocatePfnList
 * Callees:
 *     MI_PAGE_TO_FULL_COLOR
 *     MiArePageContentsZero
 *     MiGetUltraMapping
 *     MiManageUltraSpacePageTable
 *     MiReleaseFreshPage
 *     MiReleaseFreshPageAtDpc
 *     MiReleaseNonPagedResources
 */

void __fastcall MiDeleteUltraThreadContext(__int64 a1)
{
  __int64 v2; // r14
  __int64 v3; // rdi
  int v4; // r15d
  unsigned __int8 CurrentIrql; // bp
  __int64 v6; // r9
  unsigned __int64 v7; // rbx
  ULONG_PTR v8; // rcx
  __int64 v9; // rsi
  ULONG_PTR v10; // rcx
  __int64 v11; // rsi
  unsigned int v12; // eax
  unsigned int v13; // eax

  v2 = 0LL;
  do
  {
    v3 = a1 + 32LL * (unsigned int)v2;
    if ( *(_BYTE *)(v3 + 24) )
    {
      v4 = 3;
      if ( *(_BYTE *)(v3 + 25) )
      {
        v4 = 1;
      }
      CurrentIrql = KeGetCurrentIrql();
      v6 = 6LL;
      if ( CurrentIrql != 2 )
      {
        v6 = 2LL;
      }
      MiGetUltraMapping(a1 + 32LL * (unsigned int)v2, (unsigned int)v2, MiPageSizes[v2], v6);
      _InterlockedDecrement(&dword_140E34FA4);
      v7 = 0LL;
      v8 = *(_QWORD *)(v3 + 8);
      if ( v8 != -1LL )
      {
        v9 = 48 * v8 - 0x220000000000LL;
        if ( byte_140E2DADA )
        {
          v12 = MI_PAGE_TO_FULL_COLOR(v8);
          MiManageUltraSpacePageTable(v9, v12, v4);
        }
        else
        {
          if ( (MiFlags & 0x80u) != 0LL && (++dword_140E2F1C8 & MmPageValidationFrequency) == 0 )
          {
            MiArePageContentsZero(v8, 1LL);
          }
          if ( CurrentIrql == 2 )
          {
            MiReleaseFreshPageAtDpc(v9);
          }
          else
          {
            MiReleaseFreshPage(v9);
          }
          v7 = 1LL;
        }
        *(_QWORD *)(v3 + 8) = -1LL;
      }
      v10 = *(_QWORD *)(v3 + 16);
      if ( v10 != -1LL )
      {
        v11 = 48 * v10 - 0x220000000000LL;
        if ( byte_140E2DADA )
        {
          v13 = MI_PAGE_TO_FULL_COLOR(v10);
          MiManageUltraSpacePageTable(v11, v13, v4);
        }
        else
        {
          if ( (MiFlags & 0x80u) != 0LL && (++dword_140E2F1C8 & MmPageValidationFrequency) == 0 )
          {
            MiArePageContentsZero(v10, 1LL);
          }
          if ( CurrentIrql == 2 )
          {
            MiReleaseFreshPageAtDpc(v11);
          }
          else
          {
            MiReleaseFreshPage(v11);
          }
          ++v7;
        }
        *(_QWORD *)(v3 + 16) = -1LL;
      }
      *(_BYTE *)(v3 + 24) = 0;
      if ( v7 )
      {
        MiReleaseNonPagedResources((__int64)&MiSystemPartition, v7);
      }
    }
    v2 = (unsigned int)(v2 + 1);
  }
  while ( (unsigned int)v2 < 4 );
}
