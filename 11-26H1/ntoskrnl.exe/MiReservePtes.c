/*
 * XREFs of MiReservePtes
 * Callers:
 *     MiAllocateEnclaveVad
 *     MiAllocateProcessShadow
 *     MiAllocateZeroCalibrationBuffer
 *     MiApplyImportOptimizationToRuntimeDriver
 *     MiBuildDynamicRegion
 *     MiBuildReservationCluster
 *     MiCopyMemoryPagefileData
 *     MiCreateKernelStackSlow
 *     MiCreatePfnBitMaps
 *     MiCreatePteCopyList
 *     MiCreateRetpolineBitmap
 *     MiExpandPartitionIds
 *     MiInitializeDebuggerSupport
 *     MiInitializeKernelCfg
 *     MiInitializeMirroring
 *     MiInitializePageFaultResources
 *     MiInitializePteInfo
 *     MiInitializeRetpoline
 *     MiInitializeTbFlush
 *     MiInitSystem
 *     MiInsertInSystemSpace
 *     MiLockAndMapEntireDriver
 *     MiMakePageAvoidRead
 *     MiMapContiguousMemory
 *     MiMapDummyPages
 *     MiMapHotPatchImageInSystemSpace
 *     MiMapSinglePage
 *     MiPrepareEnclaveMetadataPage
 *     MiPrivateFixup
 *     MiProtectSharedUserPage
 *     MiRelocateImageAgain
 *     MiRelocateImagePfn
 *     MiReservePageHash
 *     MiSectionInitialization
 *     MiUpdateImagePfnImportRelocations
 *     MiValidateImagePfn
 *     MiValidateInPageEntries
 *     MmAllocateDumpHibernateResources
 *     MmAllocateIndependentPagesEx
 *     MmAllocateMappingAddressEx
 *     MmAllocateNonCachedMemory
 *     MmCopyToCachedPage
 *     MmInitializeImageViewExtensionCfg
 *     MmMapLockedPagesSpecifyCache
 *     MmMapMdl
 * Callees:
 *     __security_check_cookie
 *     KeYieldProcessorEx
 *     memset_0
 *     MiCheckProcessorPteCache
 *     MiCheckPteReserve
 *     MiEmptyPteBins
 *     MiExpandPtes
 *     MiFlushTbList
 *     MiInsertTbFlushEntry
 *     MiMakeSystemPtesAppear
 *     MiSystemVaTypeToVm
 *     RtlFindClearBitsEx
 */

__int64 __fastcall MiReservePtes(__int64 a1, unsigned int a2)
{
  int v2; // eax
  unsigned __int64 BugCheckParameter4; // r14
  unsigned __int64 v5; // r15
  unsigned __int64 v7; // rax
  __int64 v8; // r15
  int v9; // r9d
  ULONG_PTR v10; // r8
  __int64 v11; // rax
  __int64 v12; // r13
  unsigned __int64 v14; // rsi
  unsigned __int64 v15; // r8
  _KTIMER *v16; // r13
  __int64 v17; // rcx
  unsigned __int64 ClearBits; // rax
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // r9
  volatile signed __int32 *v21; // r8
  unsigned __int64 v22; // r10
  __int64 v23; // rcx
  signed __int32 v24; // eax
  int v25; // r10d
  signed __int32 v26; // ett
  unsigned int v27; // r11d
  signed __int32 v28; // eax
  int v29; // r10d
  signed __int32 v30; // ett
  signed __int32 v31; // eax
  int v32; // r11d
  signed __int32 v33; // ett
  const signed __int64 *v34; // rcx
  unsigned __int64 v35; // r8
  volatile signed __int32 *v36; // r9
  __int64 j; // rcx
  unsigned __int64 v38; // rax
  unsigned __int64 i; // rcx
  int v40; // ecx
  struct _LIST_ENTRY **v41; // rax
  struct _LIST_ENTRY **v42; // rbx
  __int64 v43; // rdi
  int v44; // r12d
  bool v45; // al
  int v46; // r15d
  int v47; // eax
  int v48; // eax
  BOOL v49; // ecx
  unsigned __int64 v50; // rsi
  ULONG_PTR v51; // rbx
  ULONG_PTR v52; // rbx
  unsigned __int64 v53; // r11
  unsigned __int64 v54; // r8
  volatile signed __int32 *v55; // r10
  char v56; // r9
  __int64 v57; // r11
  unsigned __int64 v58; // r10
  unsigned __int64 v59; // r9
  signed __int32 v60[8]; // [rsp+0h] [rbp-100h] BYREF
  _KSCHEDULING_GROUP_POLICY v61; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v62; // [rsp+38h] [rbp-C8h]
  __int128 v63; // [rsp+40h] [rbp-C0h] BYREF
  struct _LIST_ENTRY **v64; // [rsp+50h] [rbp-B0h] BYREF
  BOOL v65; // [rsp+58h] [rbp-A8h]
  int v66; // [rsp+5Ch] [rbp-A4h]
  unsigned int v67; // [rsp+60h] [rbp-A0h]
  int v68; // [rsp+64h] [rbp-9Ch]
  bool v69; // [rsp+68h] [rbp-98h]
  __int16 v70; // [rsp+69h] [rbp-97h] BYREF
  int v71; // [rsp+6Ch] [rbp-94h]
  __int64 v72; // [rsp+70h] [rbp-90h]
  __int64 v73; // [rsp+78h] [rbp-88h]

  v2 = *(_DWORD *)(a1 + 40);
  BugCheckParameter4 = a2;
  v5 = a2;
  v63 = 0LL;
  if ( (v2 & 1) != 0 )
  {
    v5 = (unsigned __int64)a2 >> 4;
  }
  else if ( a2 <= 0x40 && (__int64 *)a1 == &qword_140E369E8 )
  {
    v7 = MiCheckProcessorPteCache(a2);
    v62 = v7;
    if ( v7 )
    {
LABEL_5:
      v8 = v7;
      goto LABEL_6;
    }
  }
  if ( a2 >= 0x200 )
  {
    MiEmptyPteBins(a1, BugCheckParameter4, 6);
    v11 = MiExpandPtes(a1, BugCheckParameter4);
    v12 = v11;
    if ( v11 )
    {
      if ( (*(_DWORD *)(a1 + 40) & 4) != 0 )
      {
        MiCheckPteReserve(a1, v11, BugCheckParameter4);
      }
      return v12;
    }
    if ( (__int64 *)a1 == &qword_140E369E8 || (_UNKNOWN *)a1 == &unk_140E34E00 )
    {
LABEL_13:
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 48));
      return 0LL;
    }
  }
  v14 = 0LL;
  v61.Value = 0;
  while ( 1 )
  {
LABEL_17:
    v15 = *(_QWORD *)(a1 + 64);
    if ( !*(_QWORD *)a1 )
    {
      goto LABEL_142;
    }
    v14 = *(_QWORD *)(a1 + 72);
    v16 = (_KTIMER *)a1;
    if ( v14 )
    {
      v17 = *(_QWORD *)(a1 + 8);
      if ( *(_QWORD *)a1 < v14 )
      {
        v14 = 0LL;
      }
      else
      {
        v16 = (_KTIMER *)&v63;
        *(_QWORD *)&v63 = *(_QWORD *)a1 - v14;
        *((_QWORD *)&v63 + 1) = v17 + 8 * (v14 >> 6);
        if ( v15 )
        {
          v15 -= v14;
        }
      }
    }
    ClearBits = RtlFindClearBitsEx(v16, v5, v15);
    v19 = ClearBits;
    if ( ClearBits == -1LL )
    {
LABEL_142:
      if ( v14 && v14 != *(_QWORD *)(a1 + 72) || MiMakeSystemPtesAppear(a1, BugCheckParameter4, &v61) )
      {
        continue;
      }
      v7 = MiExpandPtes(a1, BugCheckParameter4);
      v62 = v7;
      if ( v7 )
      {
        goto LABEL_5;
      }
      if ( v61.Value != 6 )
      {
        v61.Value = 6;
        MiEmptyPteBins(a1, BugCheckParameter4, 1);
        continue;
      }
      goto LABEL_13;
    }
    v20 = ClearBits & 0x1F;
    v21 = (volatile signed __int32 *)(((unsigned __int64)v16->Header.WaitListHead.Flink + (ClearBits >> 3)) & 0xFFFFFFFFFFFFFFFCuLL);
    if ( v20 + v5 <= 0x20 )
    {
      break;
    }
    v22 = v5;
    if ( (ClearBits & 0x1F) == 0 )
    {
      goto LABEL_25;
    }
    v27 = 32 - (ClearBits & 0x1F);
    v28 = *v21;
    v29 = ((1 << (32 - (v19 & 0x1F))) - 1) << v20;
    do
    {
      if ( (v28 & v29) != 0 )
      {
        goto LABEL_17;
      }
      v30 = v28;
      v28 = _InterlockedCompareExchange(v21, v29 | v28, v28);
    }
    while ( v30 != v28 );
    v22 = v5 - v27;
    ++v21;
LABEL_25:
    while ( v22 >= 0x20 )
    {
      if ( _InterlockedCompareExchange(v21, -1, 0) )
      {
        if ( v5 != v22 )
        {
          v54 = v5 - v22;
          v55 = (volatile signed __int32 *)v16->Header.WaitListHead.Flink + (v19 >> 5);
          if ( v20 + v54 <= 0x20 )
          {
            goto LABEL_117;
          }
          if ( v20 )
          {
            _InterlockedAnd(v55, ~(((1 << (32 - (v19 & 0x1F))) - 1) << v20));
            v54 -= 32 - (unsigned int)(v19 & 0x1F);
            ++v55;
          }
          for ( ; v54 >= 0x20; ++v55 )
          {
            *v55 = 0;
            v54 -= 32LL;
          }
LABEL_128:
          if ( v54 )
          {
            _InterlockedAnd(v55, -1 << v54);
          }
        }
        goto LABEL_17;
      }
      ++v21;
      v22 -= 32LL;
    }
    if ( !v22 )
    {
      goto LABEL_27;
    }
    v31 = *v21;
    v32 = (1 << v22) - 1;
    while ( (v31 & v32) == 0 )
    {
      v33 = v31;
      v31 = _InterlockedCompareExchange(v21, v32 | v31, v31);
      if ( v33 == v31 )
      {
        goto LABEL_27;
      }
    }
    v54 = v5 - v22;
    v55 = (volatile signed __int32 *)v16->Header.WaitListHead.Flink + (v19 >> 5);
    if ( v20 + v54 > 0x20 )
    {
      if ( v20 )
      {
        _InterlockedAnd(v55, ~(((1 << (32 - (v19 & 0x1F))) - 1) << v20));
        v54 -= 32 - (unsigned int)(v19 & 0x1F);
        ++v55;
      }
      for ( ; v54 >= 0x20; ++v55 )
      {
        *v55 = 0;
        v54 -= 32LL;
      }
      goto LABEL_128;
    }
LABEL_117:
    if ( v54 == 32 )
    {
      *v55 = 0;
    }
    else
    {
      _InterlockedAnd(v55, ~(((1 << v54) - 1) << v20));
    }
  }
  v24 = *v21;
  if ( v5 == 32 )
  {
    v25 = -1;
  }
  else
  {
    v25 = ((1 << v5) - 1) << v20;
  }
  do
  {
    if ( (v24 & v25) != 0 )
    {
      goto LABEL_17;
    }
    v26 = v24;
    v24 = _InterlockedCompareExchange(v21, v25 | v24, v24);
  }
  while ( v26 != v24 );
LABEL_27:
  _InterlockedAdd64((volatile signed __int64 *)(a1 + 88), -(__int64)BugCheckParameter4);
  if ( v16 == (_KTIMER *)&v63 )
  {
    v19 += v14;
  }
  v23 = 16 * v19;
  *(_QWORD *)(a1 + 64) = v5 + v19;
  if ( (*(_BYTE *)(a1 + 40) & 1) == 0 )
  {
    v23 = v19;
  }
  v8 = *(_QWORD *)(a1 + 32) + 8 * v23;
  v62 = v8;
LABEL_6:
  v9 = *(_DWORD *)(a1 + 40);
  if ( (v9 & 4) != 0 )
  {
    v10 = v8 << 25 >> 16;
    if ( !a2 )
    {
      KeBugCheckEx(0xDAu, 0x200uLL, v10, 0LL, 0LL);
    }
    v56 = 4 * (v9 & 1);
    v57 = (unsigned int)((v8 - *(_QWORD *)(a1 + 32)) >> 3) >> v56;
    v58 = 2 * v57;
    v59 = 2 * (v57 + (BugCheckParameter4 >> v56)) - 2;
    while ( 1 )
    {
      v34 = *(const signed __int64 **)(a1 + 24);
      if ( v58 >= v59 )
      {
        break;
      }
      if ( !_bittest64(v34, v58) )
      {
        KeBugCheckEx(
          0xDAu,
          0x201uLL,
          v10,
          v10 + (((v58 << 11) - (v57 << 12)) & 0xFFFFFFFFFFFFF000uLL),
          BugCheckParameter4);
      }
      _InterlockedAnd((volatile signed __int32 *)v34 + (v58 >> 5), ~(1 << v58));
      v58 += 2LL;
    }
    v35 = v58 & 0x1F;
    v36 = (volatile signed __int32 *)v34 + (v58 >> 5);
    if ( v35 + 2 > 0x20 )
    {
      LOBYTE(v53) = 2;
      if ( (v58 & 0x1F) == 0 )
      {
        goto LABEL_99;
      }
      _InterlockedAnd(v36, ~(((1 << (32 - (v58 & 0x1F))) - 1) << v35));
      v53 = 2LL - (32 - (unsigned int)(v58 & 0x1F));
      for ( ++v36; v53 >= 0x20; ++v36 )
      {
        *v36 = 0;
        v53 -= 32LL;
      }
      if ( v53 )
      {
LABEL_99:
        _InterlockedAnd(v36, -1 << v53);
      }
    }
    else
    {
      _InterlockedAnd(v36, ~(3 << v35));
    }
  }
  if ( a2 > 0x10 )
  {
LABEL_62:
    for ( i = v8; i >= 0xFFFFF68000000000uLL; i = (__int64)(i << 25) >> 16 )
    {
      if ( i > 0xFFFFF6FFFFFFFFFFuLL )
      {
        break;
      }
    }
    if ( i >= 0xFFFF800000000000uLL )
    {
      if ( i > qword_140E2E210 || i < qword_140E2E200 )
      {
        v40 = (unsigned __int8)byte_140E37E30[((i >> 39) & 0x1FF) - 256];
      }
      else
      {
        v40 = 1;
      }
    }
    else
    {
      v40 = 1;
    }
    v41 = MiSystemVaTypeToVm(v40);
    v42 = (struct _LIST_ENTRY **)&unk_140E37580;
    if ( v41 )
    {
      v42 = v41;
    }
    v43 = v8;
    v65 = 0;
    memset_0(&v70, 0, 0xAFuLL);
    v44 = 0;
    v45 = ((_DWORD)v42[23] & 0x40) != 0;
    v66 = 20;
    v69 = v45;
    v46 = 0;
    v47 = *((_DWORD *)v42 + 46);
    v67 = 8;
    v68 = 1;
    v64 = v42;
    if ( (v47 & 0xF) != 0 || v42 == &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink )
    {
      v48 = v67;
      v49 = ((_DWORD)v42[23] & 0xF) == 0;
    }
    else
    {
      v49 = 0;
      v48 = v67 | 9;
    }
    v65 = v49;
    v67 = v48 & 0xFFFFFFDB;
    v50 = 0LL;
    v70 = 0;
    v71 = 0;
    v72 = 0LL;
    v73 = 0LL;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( v50 >= BugCheckParameter4 )
        {
          MiFlushTbList((__int64)&v64);
          return v62;
        }
        v51 = *(_QWORD *)v43;
        if ( (*(_QWORD *)v43 & 0xFE1LL) != 0 )
        {
          KeBugCheckEx(0x1Au, 0x5100uLL, v43, BugCheckParameter4 - v50, *(_QWORD *)v43);
        }
        if ( qword_140E2DB00 )
        {
          if ( (v51 & 0x10) != 0 )
          {
            v51 &= ~0x10uLL;
          }
          else
          {
            v51 &= qword_140E2DB08;
          }
        }
        v52 = v51 >> 31;
        *(_QWORD *)v43 = 0LL;
        if ( !(_DWORD)v52 )
        {
          v46 = 0;
          v44 = 0;
          goto LABEL_80;
        }
        if ( (_DWORD)v52 == v44 )
        {
          break;
        }
        while ( 1 )
        {
          _InterlockedOr(v60, 0);
          if ( (unsigned int)(KiTbFlushTimeStamp - v52) > 2
            || (v52 & 1) == 0 && (unsigned int)(KiTbFlushTimeStamp - v52) >= 2 )
          {
LABEL_93:
            v46 = 0;
            v44 = v52;
            goto LABEL_80;
          }
          if ( (KiTbFlushTimeStamp & 1) == 0 )
          {
            break;
          }
          v61.Value = 0;
          _InterlockedOr(v60, 0);
          while ( _bittest(&KiTbFlushTimeStamp, 0) )
          {
            KeYieldProcessorEx(&v61);
          }
          if ( (v52 & 1) == 0 )
          {
            goto LABEL_93;
          }
        }
        v46 = 1;
        MiInsertTbFlushEntry((__int64)&v64, v43 << 25 >> 16, 1LL, 0);
        v44 = v52;
LABEL_80:
        ++v50;
        v43 += 8LL;
      }
      if ( !v46 )
      {
        goto LABEL_80;
      }
      MiInsertTbFlushEntry((__int64)&v64, v43 << 25 >> 16, 1LL, 0);
      ++v50;
      v43 += 8LL;
    }
  }
  for ( j = 0LL; (unsigned int)j < a2; j = (unsigned int)(j + 1) )
  {
    v38 = *(_QWORD *)(v8 + 8 * j);
    if ( qword_140E2DB00 )
    {
      if ( (v38 & 0x10) != 0 )
      {
        v38 &= ~0x10uLL;
      }
      else
      {
        v38 &= qword_140E2DB08;
      }
    }
    if ( (unsigned int)(v38 >> 31) )
    {
      goto LABEL_62;
    }
  }
  if ( (_DWORD)j != a2 )
  {
    goto LABEL_62;
  }
  return v8;
}
