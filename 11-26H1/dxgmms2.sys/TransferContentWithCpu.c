/*
 * XREFs of TransferContentWithCpu
 * Callers:
 *     ?TransferMemory@VIDMM_PARTITION_SEGMENT@@IEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@W4_DXGK_MEMORY_TRANSFER_DIRECTION@@PEAU_MDL@@PEAUVIDMM_LOCAL_ALLOC@@PEA_N4@Z
 * Callees:
 *     ?VidMmCopyPages@@YAXPEAX0_K@Z
 *     ?VidMmMapViewOfAllocation@@YAPEAXPEAUVIDMM_GLOBAL_ALLOC@@_K1PEAPEAX@Z
 *     ?VidMmUnmapViewOfAllocation@@YAXPEAUVIDMM_GLOBAL_ALLOC@@PEAX@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall TransferContentWithCpu(struct VIDMM_GLOBAL_ALLOC *a1, int a2, _MDL *a3)
{
  char *MappedSystemVa; // r14
  __int16 v7; // ax
  __m128i *v8; // r15
  int v9; // esi
  void *v10; // [rsp+98h] [rbp+20h] BYREF

  v10 = 0LL;
  MappedSystemVa = (char *)VidMmMapViewOfAllocation(a1, 0LL, *(_QWORD *)(*(_QWORD *)a1 + 16LL), &v10);
  if ( MappedSystemVa )
  {
    v7 = a3->MdlFlags & 5;
    if ( a2 == 4 )
    {
      v8 = (__m128i *)MappedSystemVa;
      if ( v7 )
      {
        MappedSystemVa = (char *)a3->MappedSystemVa;
      }
      else
      {
        MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(a3, 0, MmCached, 0LL, 0, 0x40000010u);
      }
    }
    else if ( v7 )
    {
      v8 = (__m128i *)a3->MappedSystemVa;
    }
    else
    {
      v8 = (__m128i *)MmMapLockedPagesSpecifyCache(a3, 0, MmCached, 0LL, 0, 0x40000010u);
    }
    VidMmCopyPages(MappedSystemVa, v8, *(_QWORD *)(*(_QWORD *)a1 + 16LL));
    v9 = 0;
    VidMmUnmapViewOfAllocation(a1, v10);
  }
  else
  {
    v9 = -1073741801;
  }
  if ( v9 < 0 )
  {
    *((_DWORD *)a1 + 6) |= 0x20000u;
  }
}
