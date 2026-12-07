/*
 * XREFs of MiReleasePtes
 * Callers:
 *     MiAllocateEnclaveVad
 *     MiApplyImportOptimizationToRuntimeDriver
 *     MiBuildReservationCluster
 *     MiChangePagingFileMaximum
 *     MiCopyMemoryPagefileData
 *     MiCreateKernelStackSlow
 *     MiCreatePfnBitMaps
 *     MiCreateRetpolineBitmap
 *     MiDeleteCachedKernelShadowStack
 *     MiDeleteCachedKernelStack
 *     MiDeleteEnclavePages
 *     MiDeleteProcessShadow
 *     MiDeleteSparseRange
 *     MiExpandPartitionIds
 *     MiFreeZeroCalibrationBuffer
 *     MiInitializePteInfo
 *     MiInitializeTbFlush
 *     MiInsertInSystemSpace
 *     MiMakePageAvoidRead
 *     MiMapContiguousMemory
 *     MiPrepareEnclaveMetadataPage
 *     MiPrivateFixup
 *     MiReleaseHotPatchResources
 *     MiReleasePageHash
 *     MiReleasePteCopyList
 *     MiRelocateImageAgain
 *     MiRelocateImagePfn
 *     MiRemoveFromSystemSpace
 *     MiReturnPteMappingSet
 *     MiUnlockEntireDriver
 *     MiUnmapContiguousMemory
 *     MiUnmapSinglePage
 *     MiUpdateImagePfnImportRelocations
 *     MiValidateImagePfn
 *     MiValidateInPageEntries
 *     MmAllocateIndependentPagesEx
 *     MmCopyToCachedPage
 *     MmDeleteKernelStack
 *     MmFreeIndependentPages
 *     MmFreeIsrStack
 *     MmFreeMappingAddress
 *     MmFreeNonCachedMemory
 *     MmInitializeImageViewExtensionCfg
 *     MmMapLockedPagesSpecifyCache
 *     MmMapMdl
 *     MmReleaseDumpHibernateResources
 *     MmUnmapLockedPages
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiAttemptCoalesce
 *     MiCheckPteRelease
 *     MiFlushTbList
 *     MiInsertCachedPte
 *     MiInsertTbFlushEntry
 *     MiReadPteShadow
 *     MiReturnSystemPtes
 *     MiSetPteTimeStamp
 *     MiVaToFlushVm
 */

unsigned __int64 __fastcall MiReleasePtes(__int64 a1, unsigned __int64 a2, unsigned int a3)
{
  ULONG_PTR v3; // rsi
  unsigned __int64 v6; // r13
  unsigned __int64 BugCheckParameter4; // rdi
  unsigned __int64 v8; // r15
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r11
  unsigned __int64 v12; // r9
  int v13; // r12d
  unsigned int v14; // eax
  __int64 v15; // rcx
  unsigned __int64 result; // rax
  __int64 *i; // rax
  __int64 v18; // rdx
  __int64 PteShadow; // rax
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rbx
  struct _LIST_ENTRY **v22; // rax
  struct _LIST_ENTRY **v23; // r9
  int v24; // eax
  BOOL v25; // ecx
  unsigned __int64 v26; // r8
  volatile signed __int32 *v27; // r9
  unsigned __int64 v28; // rcx
  signed __int32 v29[8]; // [rsp+0h] [rbp-100h] BYREF
  _QWORD v30[2]; // [rsp+30h] [rbp-D0h] BYREF
  struct _LIST_ENTRY **v31; // [rsp+40h] [rbp-C0h] BYREF
  BOOL v32; // [rsp+48h] [rbp-B8h]
  int v33; // [rsp+4Ch] [rbp-B4h]
  unsigned int v34; // [rsp+50h] [rbp-B0h]
  int v35; // [rsp+54h] [rbp-ACh]
  bool v36; // [rsp+58h] [rbp-A8h]
  __int16 v37; // [rsp+59h] [rbp-A7h]
  int v38; // [rsp+5Ch] [rbp-A4h]
  __int64 v39; // [rsp+60h] [rbp-A0h]
  __int64 v40; // [rsp+68h] [rbp-98h]

  v3 = a3;
  memset_0(&v31, 0, 0xC8uLL);
  if ( (*(_DWORD *)(a1 + 40) & 4) != 0 )
  {
    MiCheckPteRelease(a1, a2, (unsigned int)v3);
  }
  v6 = v3;
  BugCheckParameter4 = (__int64)(a2 - *(_QWORD *)(a1 + 32)) >> 3;
  v8 = v3;
  if ( (*(_DWORD *)(a1 + 40) & 1) != 0 )
  {
    BugCheckParameter4 >>= 4;
    v8 = v3 >> 4;
  }
  if ( (unsigned int)v3 < 0x200 || (__int64 *)a1 != &qword_140E369E8 && (_UNKNOWN *)a1 != &unk_140E34E00 )
  {
    if ( BugCheckParameter4 >= *(_QWORD *)a1 )
    {
      goto LABEL_10;
    }
    if ( v8 > 1 )
    {
      if ( *(_QWORD *)a1 - BugCheckParameter4 < v8 )
      {
        goto LABEL_10;
      }
      v9 = *(_QWORD *)(a1 + 8);
      v10 = 8 * (BugCheckParameter4 >> 6);
      v11 = *(_QWORD *)(v9 + v10);
      v12 = 8 * ((v8 + BugCheckParameter4 - 1) >> 6);
      if ( v10 == v12 )
      {
        if ( ((0xFFFFFFFFFFFFFFFFuLL >> (64 - (unsigned __int8)v8) << BugCheckParameter4) & v11) != 0xFFFFFFFFFFFFFFFFuLL >> (64 - (unsigned __int8)v8) << BugCheckParameter4 )
        {
          goto LABEL_10;
        }
      }
      else
      {
        if ( ((-1LL << BugCheckParameter4) & v11) != -1LL << BugCheckParameter4 )
        {
          goto LABEL_10;
        }
        for ( i = (__int64 *)(v10 + v9 + 8); ; ++i )
        {
          v18 = *i;
          if ( i == (__int64 *)(v9 + v12) )
          {
            break;
          }
          if ( v18 != -1 )
          {
            goto LABEL_10;
          }
        }
        if ( ((0xFFFFFFFFFFFFFFFFuLL >> ~((unsigned __int8)v8 + (unsigned __int8)BugCheckParameter4 - 1)) & v18) != 0xFFFFFFFFFFFFFFFFuLL >> ~((unsigned __int8)v8 + (unsigned __int8)BugCheckParameter4 - 1) )
        {
LABEL_10:
          KeBugCheckEx(0xDAu, 0x302uLL, (__int64)(a2 << 25) >> 16, v3, BugCheckParameter4);
        }
      }
    }
    else if ( v8 != 1
           || !_bittest64(
                 (const signed __int64 *)(*(_QWORD *)(a1 + 8) + 8 * (BugCheckParameter4 >> 6)),
                 BugCheckParameter4 & 0x3F) )
    {
      goto LABEL_10;
    }
    v13 = 0;
    if ( !(_DWORD)v3 )
    {
      goto LABEL_17;
    }
    goto LABEL_15;
  }
  v13 = 1;
LABEL_15:
  v14 = 0;
  do
  {
    v15 = v14++;
    *(_QWORD *)(a2 + 8 * v15) = 0LL;
  }
  while ( v14 < (unsigned int)v3 );
LABEL_17:
  result = MiInsertCachedPte(a1, (unsigned __int64 *)a2, v3);
  if ( !(_DWORD)result )
  {
    if ( v13 == 1 )
    {
      return MiReturnSystemPtes(a1, 1, BugCheckParameter4, (v3 + 511) & 0xFFFFFFFFFFFFFE00uLL);
    }
    else
    {
      v30[0] = 0LL;
      PteShadow = 0LL;
      if ( (unsigned __int64)v30 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v30 <= 0xFFFFF6FB7DBED7F8uLL )
      {
        PteShadow = MiReadPteShadow((unsigned __int64)v30, 0LL);
      }
      _InterlockedOr(v29, 0);
      v20 = MiSetPteTimeStamp(PteShadow, KiTbFlushTimeStamp);
      for ( v30[0] = v20; (_DWORD)v3; LODWORD(v3) = v3 - 1 )
      {
        *(_QWORD *)a2 = v20;
        a2 += 8LL;
      }
      if ( qword_140E2DB00 && (v20 & 0x10) == 0 )
      {
        v20 &= qword_140E2DB08;
      }
      if ( !(unsigned int)(v20 >> 31) )
      {
        v21 = (__int64)((a2 - 8 * v6) << 25) >> 16;
        v22 = MiVaToFlushVm(v21);
        v33 = 20;
        v34 = 8;
        v23 = v22;
        v35 = 1;
        v31 = v22;
        v36 = ((_DWORD)v22[23] & 0x40) != 0;
        if ( ((_DWORD)v22[23] & 0xF) != 0 || v22 == &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink )
        {
          v24 = v34;
          v25 = ((_DWORD)v23[23] & 0xF) == 0;
        }
        else
        {
          v25 = 0;
          v24 = v34 | 9;
        }
        v32 = v25;
        v34 = v24 & 0xFFFFFFDB;
        v37 = 0;
        v38 = 0;
        v39 = 0LL;
        v40 = 0LL;
        MiInsertTbFlushEntry((__int64)&v31, v21, v6, 0);
        MiFlushTbList((__int64)&v31);
      }
      v26 = BugCheckParameter4 & 0x1F;
      v27 = (volatile signed __int32 *)(*(_QWORD *)(a1 + 8) + 4 * (BugCheckParameter4 >> 5));
      if ( v26 + v8 > 0x20 )
      {
        v28 = v8;
        if ( (BugCheckParameter4 & 0x1F) != 0 )
        {
          _InterlockedAnd(v27, ~(((1 << (32 - (BugCheckParameter4 & 0x1F))) - 1) << v26));
          v28 = v8 - (32 - (unsigned int)(BugCheckParameter4 & 0x1F));
          ++v27;
        }
        for ( ; v28 >= 0x20; ++v27 )
        {
          *v27 = 0;
          v28 -= 32LL;
        }
        if ( v28 )
        {
          _InterlockedAnd(v27, -1 << v28);
        }
      }
      else if ( v8 == 32 )
      {
        *v27 = 0;
      }
      else
      {
        _InterlockedAnd(v27, ~(((1 << v8) - 1) << v26));
      }
      result = v6 + _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 88), v6);
      if ( result > 0x200000 )
      {
        return MiAttemptCoalesce(a1, BugCheckParameter4, v8);
      }
    }
  }
  return result;
}
