/*
 * XREFs of IopLiveDumpAllocAndInitResources
 * Callers:
 *     IoCaptureLiveDump
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopGetPhysicalMemoryBlock
 *     IopLiveDumpAllocAndInitProcessFilters
 *     IopLiveDumpAllocateDumpBuffers
 *     IopLiveDumpAllocateExtraBuffers
 *     IopLiveDumpAllocateIptBuffers
 *     IopLiveDumpAllocateMappingResources
 *     IopLiveDumpDiscardVirtualAddressRange
 *     IopLiveDumpEstimateMemoryPages
 *     IopLiveDumpGetMillisecondCounter
 *     IopLiveDumpIsUnderMemoryPressure
 *     IopLiveDumpReleaseResources
 *     IopLiveDumpTraceBufferAllocation
 *     memset_0
 *     RtlSetAllBitsEx
 */

__int64 __fastcall IopLiveDumpAllocAndInitResources(__int64 a1)
{
  __int64 MillisecondCounter; // rax
  __int64 v3; // rsi
  _QWORD *PhysicalMemoryBlock; // rax
  _QWORD *v5; // r12
  int MappingResources; // edi
  int v7; // eax
  __int64 v8; // rdx
  unsigned __int64 v9; // rdi
  PVOID Pool2; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  SIZE_T v13; // r14
  PVOID v14; // rax
  _QWORD *v15; // r15
  unsigned __int64 v16; // r8
  PVOID v17; // rax
  char *v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rax
  PVOID v22; // rax
  char *v23; // rdx
  __int64 i; // rdi
  unsigned int v25; // r15d
  SIZE_T v26; // r13
  PVOID v27; // rax
  __int64 v28; // rax
  SIZE_T v29; // rsi
  __int64 j; // r14
  PVOID v31; // rax
  PVOID v32; // rax
  unsigned int k; // r14d
  int v34; // ecx
  char v35; // al
  __int64 v36; // rax
  __int64 v38; // [rsp+30h] [rbp-D0h] BYREF
  char v39; // [rsp+38h] [rbp-C8h] BYREF
  bool v40; // [rsp+39h] [rbp-C7h] BYREF
  bool v41; // [rsp+3Ah] [rbp-C6h] BYREF
  __int64 v42; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v43; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v44; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v45; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v46; // [rsp+60h] [rbp-A0h] BYREF
  char v47[32]; // [rsp+70h] [rbp-90h] BYREF
  __int64 *v48; // [rsp+90h] [rbp-70h]
  __int64 v49; // [rsp+98h] [rbp-68h]
  __int64 *v50; // [rsp+A0h] [rbp-60h]
  __int64 v51; // [rsp+A8h] [rbp-58h]
  char *v52; // [rsp+B0h] [rbp-50h]
  __int64 v53; // [rsp+B8h] [rbp-48h]
  __int64 *v54; // [rsp+C0h] [rbp-40h]
  __int64 v55; // [rsp+C8h] [rbp-38h]
  __int64 *v56; // [rsp+D0h] [rbp-30h]
  __int64 v57; // [rsp+D8h] [rbp-28h]
  bool *v58; // [rsp+E0h] [rbp-20h]
  __int64 v59; // [rsp+E8h] [rbp-18h]
  __int64 *v60; // [rsp+F0h] [rbp-10h]
  __int64 v61; // [rsp+F8h] [rbp-8h]
  bool *v62; // [rsp+100h] [rbp+0h]
  __int64 v63; // [rsp+108h] [rbp+8h]
  __int64 *v64; // [rsp+110h] [rbp+10h]
  __int64 v65; // [rsp+118h] [rbp+18h]

  MillisecondCounter = IopLiveDumpGetMillisecondCounter(0);
  *(_QWORD *)(a1 + 312) = a1;
  *(_DWORD *)(a1 + 320) = 0;
  v3 = MillisecondCounter;
  v38 = MillisecondCounter;
  *(_DWORD *)(a1 + 324) = 0;
  *(_DWORD *)(a1 + 328) = 0;
  *(_DWORD *)(a1 + 332) = 0;
  *(_QWORD *)(a1 + 424) = 0LL;
  *(_DWORD *)(a1 + 432) = 0;
  PhysicalMemoryBlock = IopGetPhysicalMemoryBlock();
  v5 = PhysicalMemoryBlock;
  if ( PhysicalMemoryBlock )
  {
    v7 = *(_DWORD *)PhysicalMemoryBlock;
    if ( !v7 )
    {
      MappingResources = -1073741595;
      goto LABEL_52;
    }
    v8 = v5[2 * (unsigned int)(v7 - 1) + 2] + v5[2 * (unsigned int)(v7 - 1) + 3];
    *(_QWORD *)(a1 + 88) = v8;
    v9 = (((unsigned __int64)(v8 + 7) >> 3) + 7) & 0xFFFFFFFFFFFFFFF8uLL;
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (v9 + 4095) & 0xFFFFFFFFFFFFF000uLL, 'pmdL');
    *(_QWORD *)(a1 + 592) = Pool2;
    if ( !Pool2 )
    {
      goto LABEL_6;
    }
    if ( IopLiveDumpIsUnderMemoryPressure(a1) )
    {
LABEL_8:
      MappingResources = -1073741248;
      goto LABEL_51;
    }
    v11 = *(_QWORD *)(a1 + 88);
    *(_QWORD *)(a1 + 584) = *(_QWORD *)(a1 + 592);
    *(_QWORD *)(a1 + 576) = v11;
    RtlSetAllBitsEx((_QWORD *)(a1 + 576));
    IopLiveDumpDiscardVirtualAddressRange(
      (PHYSICAL_ADDRESS *)a1,
      *(char **)(a1 + 592),
      (v9 + 4095) & 0xFFFFFFFFFFFFF000uLL);
    if ( (*(_DWORD *)(a1 + 80) & 0x8000) != 0 )
    {
      IopLiveDumpAllocAndInitProcessFilters((PHYSICAL_ADDRESS *)a1);
    }
    if ( VslVsmEnabled )
    {
      if ( (HvlpFlags & 2) != 0 )
      {
        v12 = 3 * v9;
      }
      else
      {
        v12 = 2 * v9;
      }
    }
    else
    {
      v12 = v9;
    }
    v13 = (v12 + 12415) & 0xFFFFFFFFFFFFF000uLL;
    v14 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v13, 'pmdL');
    *(_QWORD *)(a1 + 560) = v14;
    if ( v14 )
    {
      if ( IopLiveDumpIsUnderMemoryPressure(a1) )
      {
        goto LABEL_8;
      }
      v15 = *(_QWORD **)(a1 + 560);
      *(_QWORD *)(a1 + 568) = v13;
      v15[1028] = v13;
      v16 = *(_QWORD *)(a1 + 88);
      v15[1030] = v16;
      *(_QWORD *)(a1 + 544) = v16;
      *(_QWORD *)(a1 + 552) = v15 + 1031;
      memset_0(v15 + 1031, 0, 4 * (((v16 & 0x1F) != 0) + (v16 >> 5)));
      IopLiveDumpDiscardVirtualAddressRange((PHYSICAL_ADDRESS *)a1, *(char **)(a1 + 560), *(_QWORD *)(a1 + 568));
      v17 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (v9 + 4095) & 0xFFFFFFFFFFFFF000uLL, 'pmdL');
      *(_QWORD *)(a1 + 648) = v17;
      if ( v17 )
      {
        if ( IopLiveDumpIsUnderMemoryPressure(a1) )
        {
          goto LABEL_8;
        }
        v18 = *(char **)(a1 + 648);
        *(_QWORD *)(a1 + 600) = *(_QWORD *)(a1 + 88);
        *(_QWORD *)(a1 + 608) = v18;
        IopLiveDumpDiscardVirtualAddressRange((PHYSICAL_ADDRESS *)a1, v18, (v9 + 4095) & 0xFFFFFFFFFFFFF000uLL);
        v19 = *(_QWORD *)(a1 + 88);
        if ( VslVsmEnabled )
        {
          *(_QWORD *)(a1 + 632) = v19;
          *(_QWORD *)(a1 + 640) = (char *)v15 + v9 + 8248;
          if ( (HvlpFlags & 2) != 0 )
          {
            v20 = (__int64)v15 + 2 * v9 + 8248;
          }
          else
          {
            v20 = *(_QWORD *)(a1 + 648);
          }
          *(_QWORD *)(a1 + 616) = v19;
          *(_QWORD *)(a1 + 624) = v20;
        }
        else
        {
          v21 = *(_QWORD *)(a1 + 648);
          *(_QWORD *)(a1 + 624) = v21;
          *(_QWORD *)(a1 + 616) = v19;
          *(_QWORD *)(a1 + 632) = v19;
          *(_QWORD *)(a1 + 640) = v21;
        }
        v22 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (v9 + 4095) & 0xFFFFFFFFFFFFF000uLL, 'pmdL');
        *(_QWORD *)(a1 + 672) = v22;
        if ( v22 )
        {
          if ( IopLiveDumpIsUnderMemoryPressure(a1) )
          {
            goto LABEL_8;
          }
          v23 = *(char **)(a1 + 672);
          *(_QWORD *)(a1 + 656) = *(_QWORD *)(a1 + 88);
          *(_QWORD *)(a1 + 664) = v23;
          IopLiveDumpDiscardVirtualAddressRange((PHYSICAL_ADDRESS *)a1, v23, (v9 + 4095) & 0xFFFFFFFFFFFFF000uLL);
          for ( i = *(_QWORD *)(a1 + 56); i; i = *(_QWORD *)(i + 32) )
          {
            IopLiveDumpDiscardVirtualAddressRange((PHYSICAL_ADDRESS *)a1, *(char **)(i + 16), *(unsigned int *)(i + 24));
          }
          MappingResources = IopLiveDumpAllocateMappingResources(a1);
          if ( MappingResources < 0 )
          {
            goto LABEL_51;
          }
          if ( IopLiveDumpIsUnderMemoryPressure(a1) )
          {
            goto LABEL_8;
          }
          MappingResources = IopLiveDumpEstimateMemoryPages(a1);
          if ( MappingResources < 0 )
          {
            goto LABEL_51;
          }
          MappingResources = IopLiveDumpAllocateDumpBuffers(a1);
          if ( MappingResources >= 0 )
          {
            MappingResources = IopLiveDumpAllocateExtraBuffers(a1);
            if ( MappingResources >= 0 )
            {
              if ( !IptInterface || (MappingResources = IopLiveDumpAllocateIptBuffers(a1), MappingResources >= 0) )
              {
                IopLiveDumpTraceBufferAllocation(a1);
              }
            }
          }
          v25 = KeNumberProcessors_0;
          v26 = 8LL * (unsigned int)KeNumberProcessors_0;
          v27 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v26, 'pmdL');
          *(_QWORD *)(a1 + 1120) = v27;
          if ( v27 )
          {
            v28 = (unsigned int)BufferChunkSizeInPages;
            *(_DWORD *)(a1 + 1112) = v25;
            v29 = (8 * v28 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            for ( j = 0LL; (unsigned int)j < v25; j = (unsigned int)(j + 1) )
            {
              *(_QWORD *)(*(_QWORD *)(a1 + 1120) + 8 * j) = ExAllocatePool2(POOL_FLAG_NON_PAGED, v29, 'pmdL');
              if ( !*(_QWORD *)(*(_QWORD *)(a1 + 1120) + 8 * j) )
              {
                goto LABEL_6;
              }
            }
            v31 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v29, 'pmdL');
            *(_QWORD *)(a1 + 1128) = v31;
            if ( v31 )
            {
              v32 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v29, 'pmdL');
              *(_QWORD *)(a1 + 1136) = v32;
              if ( v32 )
              {
                if ( !IopLiveDumpIsUnderMemoryPressure(a1) )
                {
                  IopLiveDumpDiscardVirtualAddressRange((PHYSICAL_ADDRESS *)a1, *(char **)(a1 + 1120), v26);
                  for ( k = 0; k < *(_DWORD *)(a1 + 1112); ++k )
                  {
                    IopLiveDumpDiscardVirtualAddressRange(
                      (PHYSICAL_ADDRESS *)a1,
                      *(char **)(*(_QWORD *)(a1 + 1120) + 8LL * k),
                      v29);
                  }
                  IopLiveDumpDiscardVirtualAddressRange((PHYSICAL_ADDRESS *)a1, *(char **)(a1 + 1128), v29);
                  IopLiveDumpDiscardVirtualAddressRange((PHYSICAL_ADDRESS *)a1, *(char **)(a1 + 1136), v29);
                  goto LABEL_51;
                }
                goto LABEL_8;
              }
            }
          }
          else
          {
            *(_DWORD *)(a1 + 1112) = 0;
          }
        }
      }
    }
LABEL_6:
    MappingResources = -1073741670;
LABEL_51:
    v3 = v38;
    goto LABEL_52;
  }
  MappingResources = -1073741670;
LABEL_52:
  if ( (unsigned int)dword_140E06D80 > 5 && tlgKeywordOn((__int64)&dword_140E06D80, 0x400000000000LL) )
  {
    v34 = *(_DWORD *)(a1 + 80);
    v48 = &v38;
    v42 = *(_QWORD *)(a1 + 680);
    v50 = &v42;
    v35 = *(_BYTE *)(a1 + 44) & 1;
    v38 = 0x1000000LL;
    v39 = v35;
    v52 = &v39;
    v43 = *(_QWORD *)(a1 + 696);
    v54 = &v43;
    v44 = *(_QWORD *)(a1 + 704);
    v56 = &v44;
    v40 = (v34 & 0x200) != 0;
    v41 = (v34 & 0x400) != 0;
    v58 = &v40;
    v45 = *(_QWORD *)(a1 + 1144);
    v60 = &v45;
    v62 = &v41;
    v49 = 8LL;
    v51 = 8LL;
    v53 = 1LL;
    v55 = 8LL;
    v57 = 8LL;
    v59 = 1LL;
    v61 = 8LL;
    v63 = 1LL;
    v36 = IopLiveDumpGetMillisecondCounter(0);
    v65 = 8LL;
    v46 = v36 - v3;
    v64 = &v46;
    tlgWriteTransfer_EtwWriteTransfer(&dword_140E06D80, byte_140049089, a1 + 968, a1 + 952, 11, v47);
  }
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
  }
  if ( MappingResources < 0 )
  {
    IopLiveDumpReleaseResources(a1);
  }
  return (unsigned int)MappingResources;
}
