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

unsigned __int64 __fastcall MiReservePtes(__int64 a1, unsigned int a2)
{
  int v2; // eax
  unsigned __int64 BugCheckParameter4; // r14
  unsigned __int64 v5; // r15
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // r15
  int v10; // r9d
  ULONG_PTR v11; // r8
  __int64 v12; // rax
  __int64 v13; // r13
  unsigned __int64 v15; // rsi
  unsigned __int64 v16; // r8
  unsigned __int64 *v17; // r13
  __int64 v18; // rcx
  unsigned __int64 ClearBits; // rax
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
  __int64 i; // rcx
  unsigned __int64 v38; // rax
  unsigned __int64 v39; // rcx
  struct _LIST_ENTRY **v40; // rax
  struct _LIST_ENTRY **v41; // rbx
  unsigned __int64 v42; // rdi
  int v43; // r12d
  bool v44; // al
  int v45; // r15d
  int v46; // eax
  int v47; // eax
  BOOL v48; // ecx
  unsigned __int64 v49; // rsi
  ULONG_PTR v50; // rbx
  ULONG_PTR v51; // rbx
  unsigned __int64 v52; // r11
  unsigned __int64 v53; // r8
  volatile signed __int32 *v54; // r10
  int v55; // r10d
  char v56; // r9
  __int64 v57; // r11
  unsigned __int64 v58; // r10
  unsigned __int64 v59; // r9
  signed __int32 v60[8]; // [rsp+0h] [rbp-100h] BYREF
  unsigned int v61; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v62; // [rsp+38h] [rbp-C8h]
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
      v9 = v7;
      goto LABEL_6;
    }
  }
  if ( a2 >= 0x200 )
  {
    MiEmptyPteBins(a1, BugCheckParameter4, 6);
    v12 = MiExpandPtes(a1, BugCheckParameter4);
    v13 = v12;
    if ( v12 )
    {
      if ( (*(_DWORD *)(a1 + 40) & 4) != 0 )
      {
        MiCheckPteReserve(a1, v12, BugCheckParameter4);
      }
      return v13;
    }
    if ( (__int64 *)a1 == &qword_140E369E8 || (_UNKNOWN *)a1 == &unk_140E34E00 )
    {
LABEL_13:
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 48));
      return 0LL;
    }
  }
  v15 = 0LL;
  v61 = 0;
  while ( 1 )
  {
LABEL_17:
    v16 = *(_QWORD *)(a1 + 64);
    if ( !*(_QWORD *)a1 )
    {
      goto LABEL_143;
    }
    v15 = *(_QWORD *)(a1 + 72);
    v17 = (unsigned __int64 *)a1;
    if ( v15 )
    {
      v18 = *(_QWORD *)(a1 + 8);
      if ( *(_QWORD *)a1 < v15 )
      {
        v15 = 0LL;
      }
      else
      {
        v17 = (unsigned __int64 *)&v63;
        *(_QWORD *)&v63 = *(_QWORD *)a1 - v15;
        *((_QWORD *)&v63 + 1) = v18 + 8 * (v15 >> 6);
        if ( v16 )
        {
          v16 -= v15;
        }
      }
    }
    ClearBits = RtlFindClearBitsEx(v17, v5, v16);
    v8 = ClearBits;
    if ( ClearBits == -1LL )
    {
LABEL_143:
      if ( v15 && v15 != *(_QWORD *)(a1 + 72) || MiMakeSystemPtesAppear(a1, BugCheckParameter4, &v61) )
      {
        continue;
      }
      v7 = MiExpandPtes(a1, BugCheckParameter4);
      v62 = v7;
      if ( v7 )
      {
        goto LABEL_5;
      }
      if ( v61 != 6 )
      {
        v61 = 6;
        MiEmptyPteBins(a1, BugCheckParameter4, 1);
        continue;
      }
      goto LABEL_13;
    }
    v20 = ClearBits & 0x1F;
    v21 = (volatile signed __int32 *)(((ClearBits >> 3) + v17[1]) & 0xFFFFFFFFFFFFFFFCuLL);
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
    v29 = ((1 << (32 - (v8 & 0x1F))) - 1) << v20;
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
          v53 = v5 - v22;
          v54 = (volatile signed __int32 *)(v17[1] + 4 * (v8 >> 5));
          if ( v20 + v53 <= 0x20 )
          {
            goto LABEL_118;
          }
          if ( v20 )
          {
            _InterlockedAnd(v54, ~(((1 << (32 - (v8 & 0x1F))) - 1) << v20));
            v53 -= 32 - (unsigned int)(v8 & 0x1F);
            ++v54;
          }
          for ( ; v53 >= 0x20; ++v54 )
          {
            *v54 = 0;
            v53 -= 32LL;
          }
LABEL_129:
          if ( v53 )
          {
            _InterlockedAnd(v54, -1 << v53);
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
    v53 = v5 - v22;
    v54 = (volatile signed __int32 *)(v17[1] + 4 * (v8 >> 5));
    if ( v20 + v53 > 0x20 )
    {
      if ( v20 )
      {
        _InterlockedAnd(v54, ~(((1 << (32 - (v8 & 0x1F))) - 1) << v20));
        v53 -= 32 - (unsigned int)(v8 & 0x1F);
        ++v54;
      }
      for ( ; v53 >= 0x20; ++v54 )
      {
        *v54 = 0;
        v53 -= 32LL;
      }
      goto LABEL_129;
    }
LABEL_118:
    if ( v53 == 32 )
    {
      *v54 = 0;
    }
    else
    {
      _InterlockedAnd(v54, ~(((1 << v53) - 1) << v20));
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
  if ( v17 == (unsigned __int64 *)&v63 )
  {
    v8 += v15;
  }
  v23 = 16 * v8;
  *(_QWORD *)(a1 + 64) = v5 + v8;
  if ( (*(_BYTE *)(a1 + 40) & 1) == 0 )
  {
    v23 = v8;
  }
  v9 = *(_QWORD *)(a1 + 32) + 8 * v23;
  v62 = v9;
LABEL_6:
  v10 = *(_DWORD *)(a1 + 40);
  if ( (v10 & 4) != 0 )
  {
    v11 = (__int64)(v9 << 25) >> 16;
    if ( !a2 )
    {
      KeBugCheckEx(0xDAu, 0x200uLL, v11, 0LL, 0LL);
    }
    v56 = 4 * (v10 & 1);
    v57 = (unsigned int)((__int64)(v9 - *(_QWORD *)(a1 + 32)) >> 3) >> v56;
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
          v11,
          v11 + (((v58 << 11) - (v57 << 12)) & 0xFFFFFFFFFFFFF000uLL),
          BugCheckParameter4);
      }
      v8 = (unsigned __int64)v34 + 4 * (v58 >> 5);
      _InterlockedAnd((volatile signed __int32 *)v8, ~(1 << v58));
      v58 += 2LL;
    }
    v35 = v58 & 0x1F;
    v36 = (volatile signed __int32 *)v34 + (v58 >> 5);
    if ( v35 + 2 > 0x20 )
    {
      LOBYTE(v52) = 2;
      if ( (v58 & 0x1F) == 0 )
      {
        goto LABEL_100;
      }
      v55 = v58 & 0x1F;
      v8 = (unsigned int)(32 - v55);
      _InterlockedAnd(v36, ~(((1 << (32 - v55)) - 1) << v35));
      v52 = 2 - v8;
      ++v36;
      if ( 2 - v8 >= 0x20 )
      {
        do
        {
          *v36 = 0;
          v52 -= 32LL;
          ++v36;
        }
        while ( v52 >= 0x20 );
      }
      if ( v52 )
      {
LABEL_100:
        _InterlockedAnd(v36, -1 << v52);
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
    v39 = v9;
    if ( v9 >= 0xFFFFF68000000000uLL )
    {
      v8 = 0LL;
      do
      {
        if ( v39 > 0xFFFFF6FFFFFFFFFFuLL )
        {
          break;
        }
        v39 = (__int64)(v39 << 25) >> 16;
      }
      while ( v39 >= 0xFFFFF68000000000uLL );
    }
    if ( v39 >= 0xFFFF800000000000uLL && (v39 > qword_140E2E210 || v39 < qword_140E2E200) )
    {
      v40 = MiSystemVaTypeToVm((unsigned __int8)byte_140E37E30[((v39 >> 39) & 0x1FF) - 256], v8, 0xFFFFF68000000000uLL);
    }
    else
    {
      v40 = MiSystemVaTypeToVm(1, v8, 0xFFFFF68000000000uLL);
    }
    v41 = (struct _LIST_ENTRY **)&unk_140E37580;
    if ( v40 )
    {
      v41 = v40;
    }
    v42 = v9;
    v65 = 0;
    memset_0(&v70, 0, 0xAFuLL);
    v43 = 0;
    v44 = ((_DWORD)v41[23] & 0x40) != 0;
    v66 = 20;
    v69 = v44;
    v45 = 0;
    v46 = *((_DWORD *)v41 + 46);
    v67 = 8;
    v68 = 1;
    v64 = v41;
    if ( (v46 & 0xF) != 0 || v41 == &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink )
    {
      v47 = v67;
      v48 = ((_DWORD)v41[23] & 0xF) == 0;
    }
    else
    {
      v48 = 0;
      v47 = v67 | 9;
    }
    v65 = v48;
    v67 = v47 & 0xFFFFFFDB;
    v49 = 0LL;
    v70 = 0;
    v71 = 0;
    v72 = 0LL;
    v73 = 0LL;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( v49 >= BugCheckParameter4 )
        {
          MiFlushTbList((__int64)&v64);
          return v62;
        }
        v50 = *(_QWORD *)v42;
        if ( (*(_QWORD *)v42 & 0xFE1LL) != 0 )
        {
          KeBugCheckEx(0x1Au, 0x5100uLL, v42, BugCheckParameter4 - v49, *(_QWORD *)v42);
        }
        if ( qword_140E2DB00 )
        {
          if ( (v50 & 0x10) != 0 )
          {
            v50 &= ~0x10uLL;
          }
          else
          {
            v50 &= qword_140E2DB08;
          }
        }
        v51 = v50 >> 31;
        *(_QWORD *)v42 = 0LL;
        if ( !(_DWORD)v51 )
        {
          v45 = 0;
          v43 = 0;
          goto LABEL_81;
        }
        if ( (_DWORD)v51 == v43 )
        {
          break;
        }
        while ( 1 )
        {
          _InterlockedOr(v60, 0);
          if ( (unsigned int)(KiTbFlushTimeStamp - v51) > 2
            || (v51 & 1) == 0 && (unsigned int)(KiTbFlushTimeStamp - v51) >= 2 )
          {
LABEL_94:
            v45 = 0;
            v43 = v51;
            goto LABEL_81;
          }
          if ( (KiTbFlushTimeStamp & 1) == 0 )
          {
            break;
          }
          v61 = 0;
          _InterlockedOr(v60, 0);
          while ( _bittest(&KiTbFlushTimeStamp, 0) )
          {
            KeYieldProcessorEx(&v61);
          }
          if ( (v51 & 1) == 0 )
          {
            goto LABEL_94;
          }
        }
        v45 = 1;
        MiInsertTbFlushEntry((__int64)&v64, (__int64)(v42 << 25) >> 16, 1LL, 0);
        v43 = v51;
LABEL_81:
        ++v49;
        v42 += 8LL;
      }
      if ( !v45 )
      {
        goto LABEL_81;
      }
      MiInsertTbFlushEntry((__int64)&v64, (__int64)(v42 << 25) >> 16, 1LL, 0);
      ++v49;
      v42 += 8LL;
    }
  }
  for ( i = 0LL; (unsigned int)i < a2; i = (unsigned int)(i + 1) )
  {
    v38 = *(_QWORD *)(v9 + 8 * i);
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
  if ( (_DWORD)i != a2 )
  {
    goto LABEL_62;
  }
  return v9;
}
