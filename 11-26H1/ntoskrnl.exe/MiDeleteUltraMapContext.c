/*
 * XREFs of MiDeleteUltraMapContext
 * Callers:
 *     MiGetUltraMdlContext
 *     MiReclaimUnusedUltraMdlMaps
 * Callees:
 *     MI_PAGE_TO_FULL_COLOR
 *     MiArePageContentsZero
 *     MiGetUltraMapping
 *     MiManageUltraSpacePageTable
 *     MiReleaseFreshPage
 *     MiReleaseFreshPageAtDpc
 *     MiReleaseNonPagedResources
 */

void __fastcall MiDeleteUltraMapContext(__int64 a1, __int64 a2)
{
  int v3; // r14d
  unsigned __int8 CurrentIrql; // si
  char v5; // r9
  unsigned __int64 v6; // rbx
  ULONG_PTR v7; // rcx
  __int64 v8; // rbp
  ULONG_PTR v9; // rcx
  __int64 v10; // rbp
  unsigned int v11; // eax
  unsigned int v12; // eax

  if ( *(_BYTE *)(a1 + 24) )
  {
    v3 = 3;
    if ( *(_BYTE *)(a1 + 25) )
    {
      v3 = 1;
    }
    CurrentIrql = KeGetCurrentIrql();
    v5 = 6;
    if ( CurrentIrql != 2 )
    {
      v5 = 2;
    }
    MiGetUltraMapping(a1, a2, MiPageSizes[(unsigned int)a2], v5);
    _InterlockedDecrement(&dword_140E34FA4);
    v6 = 0LL;
    v7 = *(_QWORD *)(a1 + 8);
    if ( v7 != -1LL )
    {
      v8 = 48 * v7 - 0x220000000000LL;
      if ( byte_140E2DADA )
      {
        v11 = MI_PAGE_TO_FULL_COLOR(v7);
        MiManageUltraSpacePageTable(v8, v11, v3);
      }
      else
      {
        if ( (MiFlags & 0x80u) != 0LL && (++dword_140E2F1C8 & MmPageValidationFrequency) == 0 )
        {
          MiArePageContentsZero(v7, 1LL);
        }
        if ( CurrentIrql == 2 )
        {
          MiReleaseFreshPageAtDpc(v8);
        }
        else
        {
          MiReleaseFreshPage(v8);
        }
        v6 = 1LL;
      }
      *(_QWORD *)(a1 + 8) = -1LL;
    }
    v9 = *(_QWORD *)(a1 + 16);
    if ( v9 != -1LL )
    {
      v10 = 48 * v9 - 0x220000000000LL;
      if ( byte_140E2DADA )
      {
        v12 = MI_PAGE_TO_FULL_COLOR(v9);
        MiManageUltraSpacePageTable(v10, v12, v3);
      }
      else
      {
        if ( (MiFlags & 0x80u) != 0LL && (++dword_140E2F1C8 & MmPageValidationFrequency) == 0 )
        {
          MiArePageContentsZero(v9, 1LL);
        }
        if ( CurrentIrql == 2 )
        {
          MiReleaseFreshPageAtDpc(v10);
        }
        else
        {
          MiReleaseFreshPage(v10);
        }
        ++v6;
      }
      *(_QWORD *)(a1 + 16) = -1LL;
    }
    *(_BYTE *)(a1 + 24) = 0;
    if ( v6 )
    {
      MiReleaseNonPagedResources((__int64)&MiSystemPartition, v6);
    }
  }
}
