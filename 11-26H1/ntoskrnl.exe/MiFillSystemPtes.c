/*
 * XREFs of MiFillSystemPtes
 * Callers:
 *     MiAllocateZeroCalibrationBuffer
 *     MiLockAndMapEntireDriver
 *     MiMapContiguousMemory
 *     MiMapHotPatchImageInSystemSpace
 *     MmMapLockedPagesSpecifyCache
 *     MmMapMdl
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiAssignInitialPageAttribute
 *     MiClearMappingAndDereferenceIoSpace
 *     MiFlushTbList
 *     MiGetProcessorFlushList
 *     MiGetSystemRegionType
 *     MiInitializeTbFlushList
 *     MiInsertTbFlushEntry
 *     MiIoPagesInRun
 *     MiIoSpaceGetBounds
 *     MiLegitimatePageForDriversToMap
 *     MiLogSystemImageReadOnlyPageViolation
 *     MiMakeProtectionPfnCompatible
 *     MiMakeValidPte
 *     MiProtectionToCacheAttribute
 *     MiReferenceIoPages
 *     MiReleaseProcessorFlushList
 *     MiShowBadMapper
 *     MiVaToFlushVm
 */

__int64 __fastcall MiFillSystemPtes(_QWORD *a1, unsigned __int64 a2, __int64 a3, unsigned int a4, int a5, _DWORD *a6)
{
  _QWORD *v6; // r15
  unsigned __int64 v7; // rdi
  __int64 v8; // r12
  int v9; // r13d
  unsigned __int64 v11; // rsi
  int v12; // r9d
  unsigned __int64 ValidPte; // rax
  _DWORD *BugCheckParameter4; // r10
  int v15; // ecx
  int v16; // r8d
  __int64 v17; // rbp
  __int64 v18; // rdx
  unsigned __int64 v19; // r14
  __int64 v20; // rax
  __int64 v21; // rbp
  int v22; // r12d
  unsigned __int64 v23; // rbp
  unsigned __int64 v25; // rbx
  int v26; // r15d
  unsigned __int64 v27; // rbp
  unsigned __int64 v28; // rbp
  unsigned int v29; // ecx
  unsigned int v30; // edx
  int v31; // edx
  int ProtectionPfnCompatible; // eax
  int v33; // eax
  unsigned __int8 CurrentIrql; // bl
  __int64 v35; // rdx
  int v36; // ecx
  int v37; // eax
  __int64 v38; // rdx
  char v39; // cl
  unsigned __int64 v40; // rsi
  struct _LIST_ENTRY **v41; // r14
  int v42; // edx
  unsigned __int8 v43; // di
  __int64 *ProcessorFlushList; // rbx
  __int64 v45; // rcx
  __int64 v46; // rdx
  unsigned __int64 *v47; // r8
  unsigned __int64 v48; // r9
  unsigned __int8 v49; // cl
  unsigned __int64 v50; // rcx
  __int64 v51; // [rsp+38h] [rbp-90h]
  __int64 v52; // [rsp+40h] [rbp-88h] BYREF
  __int64 v53; // [rsp+48h] [rbp-80h]
  __int64 v54; // [rsp+50h] [rbp-78h]
  __int64 v55; // [rsp+58h] [rbp-70h]
  __int128 v56; // [rsp+60h] [rbp-68h] BYREF
  __int64 v57; // [rsp+70h] [rbp-58h]
  unsigned __int64 v58; // [rsp+78h] [rbp-50h]
  unsigned __int64 v59; // [rsp+D0h] [rbp+8h]
  int v61; // [rsp+E0h] [rbp+18h]
  int v62; // [rsp+E8h] [rbp+20h]

  v59 = (unsigned __int64)a1;
  v6 = a1;
  v53 = 0LL;
  v61 = 0;
  v56 = 0LL;
  v57 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v52 = 0LL;
  LOBYTE(v9) = a4;
  v11 = a2;
  *a6 = 0;
  v62 = MiProtectionToCacheAttribute(a4);
  ValidPte = MiMakeValidPte((unsigned __int64)v6, 0LL, v12 | 0xA0000000);
  BugCheckParameter4 = 0LL;
  v15 = a5 & 2;
  v58 = ValidPte;
  v16 = a5 & 1;
  v17 = 0LL;
  v51 = 0LL;
  v18 = a3 - 8;
  v55 = 0LL;
  v19 = 0LL;
  if ( a3 >= 0 )
  {
    v19 = a3 - 1;
    v18 = 0LL;
  }
  while ( 1 )
  {
    if ( !v11 )
    {
      return 0LL;
    }
    if ( v18 )
    {
      v19 = *(_QWORD *)(v18 + 8);
    }
    else
    {
      ++v19;
    }
    v20 = v18 + 8;
    if ( !v18 )
    {
      v20 = 0LL;
    }
    v54 = v20;
    v18 = v20;
    if ( !v15 || v19 != qword_140E363B8 )
    {
      break;
    }
LABEL_23:
    --v11;
    v59 = (unsigned __int64)++v6;
  }
  if ( v19 <= qword_140E2DB60 )
  {
    if ( ((*(_QWORD *)(48 * v19 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
    {
      v21 = 48 * v19 - 0x220000000000LL;
      if ( v16
        && ((*(_BYTE *)(48 * v19 - 0x21FFFFFFFFDELL) & 7) != 5 || (*(_QWORD *)(v21 + 40) & 0x20000000000000LL) == 0) )
      {
        KeBugCheckEx(0x1Au, 0x1246uLL, v19, 0LL, (ULONG_PTR)BugCheckParameter4);
      }
      if ( !(unsigned __int16)*(_DWORD *)(48 * v19 - 0x21FFFFFFFFE0LL)
        && (!v16
         || (*(_BYTE *)(48 * v19 - 0x21FFFFFFFFDELL) & 7) != 5
         || (*(_QWORD *)(v21 + 40) & 0x20000000000000LL) == 0) )
      {
        MiShowBadMapper(v19, 1uLL, 3);
      }
      v22 = MiLegitimatePageForDriversToMap(48 * v19 - 0x220000000000LL);
      if ( v22 < 0 )
      {
        goto LABEL_14;
      }
      if ( (*(_DWORD *)(48 * v19 - 0x21FFFFFFFFE0LL) & 0xC00000) == 0xC00000 )
      {
        MiAssignInitialPageAttribute(48 * v19 - 0x220000000000LL, v62);
      }
      if ( v62 == ((*(_DWORD *)(48 * v19 - 0x21FFFFFFFFE0LL) >> 22) & 3) )
      {
        v25 = (v19 << 12) ^ (v58 ^ (v19 << 12)) & 0xFFF0000000000FFFuLL;
      }
      else
      {
        ProtectionPfnCompatible = MiMakeProtectionPfnCompatible(v9, 48 * v19 - 0x220000000000LL);
        LOBYTE(v9) = ProtectionPfnCompatible;
        v25 = MiMakeValidPte(v59, v19, ProtectionPfnCompatible | 0xA0000000);
      }
      BugCheckParameter4 = 0LL;
      if ( (MiFlags & 0x20000) != 0 && !a5 && (v9 & 4) != 0 && *(__int64 *)(v21 + 40) >= 0 )
      {
        v26 = *(_DWORD *)(48 * v19 - 0x21FFFFFFFFE0LL);
        if ( ((*(_QWORD *)(48 * v19 - 0x21FFFFFFFFF0LL) >> 5) & 7) == 1 )
        {
          v27 = *(_QWORD *)(48 * v19 - 0x21FFFFFFFFF8LL) | 0x8000000000000000uLL;
          if ( v27 >= 0xFFFFF68000000000uLL && v27 <= 0xFFFFF6FFFFFFFFFFuLL )
          {
            v28 = (__int64)((v27 << 25) - v55) >> 16;
            if ( (unsigned int)MiGetSystemRegionType(v28) == 11 && (v26 & 0x280000) == 0 )
            {
              MiLogSystemImageReadOnlyPageViolation(v28, 1);
            }
            BugCheckParameter4 = 0LL;
          }
        }
      }
      v6 = (_QWORD *)v59;
      goto LABEL_22;
    }
    v6 = (_QWORD *)v59;
  }
  if ( v17 )
  {
    v29 = 2 * ((v19 & ((1LL << ((unsigned __int8)dword_140E2DAB8 - 12)) - 1)) - *(_DWORD *)(v8 + 24));
    v30 = *(_DWORD *)(v8 + 4 * ((unsigned __int64)v29 >> 5) + 44);
LABEL_35:
    v31 = (v30 >> v29) & 3;
    v51 = v17 - 1;
LABEL_36:
    v9 &= 7u;
    if ( v31 )
    {
      if ( v31 == 2 )
      {
        v9 |= 0x18u;
      }
    }
    else
    {
      v9 |= 0x10u;
    }
    if ( v61 && v61 == v9 )
    {
      v25 = (v19 << 12) ^ (v7 ^ (v19 << 12)) & 0xFFF0000000000FFFuLL;
    }
    else
    {
      v25 = MiMakeValidPte((unsigned __int64)v6, v19, v9 | 0xA0000000);
      BugCheckParameter4 = 0LL;
    }
    v61 = v9;
    v7 = v25;
LABEL_22:
    v17 = v51;
    v18 = v54;
    v8 = v52;
    v16 = a5 & 1;
    v15 = a5 & 2;
    *v6 = v25;
    goto LABEL_23;
  }
  v33 = HIDWORD(v57);
  if ( HIDWORD(v57) && v19 >= (unsigned __int64)v56 && v19 <= *((_QWORD *)&v56 + 1) )
  {
    v36 = v53;
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags != (_DWORD)BugCheckParameter4 )
    {
      LOBYTE(v18) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v18);
    }
    MiIoSpaceGetBounds((__int64)&v56, v19);
    if ( KiIrqlFlags != (_DWORD)BugCheckParameter4 )
    {
      LOBYTE(v35) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v35);
      BugCheckParameter4 = 0LL;
    }
    __writecr8(CurrentIrql);
    v36 = v57;
    v18 = v54;
    v33 = HIDWORD(v57);
    v53 = v57;
  }
  if ( v33 != 3 )
  {
    v31 = v36;
    goto LABEL_36;
  }
  if ( v18 )
  {
    v17 = 1LL;
    if ( v11 > 1 )
    {
      v48 = v11 - 1;
      v47 = (unsigned __int64 *)(v18 + 8);
      do
      {
        v50 = *v47;
        if ( *v47 != *(v47 - 1) + 1
          || (v50 & 0x1FF) == 0
          || v50 <= qword_140E2DB60 && ((*(_QWORD *)(48 * v50 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
        {
          break;
        }
        ++v17;
        ++v47;
        --v48;
      }
      while ( v48 );
    }
  }
  else
  {
    v17 = MiIoPagesInRun(v19, v11);
  }
  v37 = MiReferenceIoPages(1, v19, v17, v62, BugCheckParameter4, &v52);
  BugCheckParameter4 = 0LL;
  v22 = v37;
  if ( v37 >= 0 )
  {
    v38 = v52;
    v39 = dword_140E2DAB8 - 12;
    *a6 |= 1u;
    v29 = 2 * ((v19 & ((1LL << v39) - 1)) - *(_DWORD *)(v38 + 24));
    v30 = *(_DWORD *)(v38 + 4 * ((unsigned __int64)v29 >> 5) + 44);
    goto LABEL_35;
  }
LABEL_14:
  v23 = a2 - v11;
  if ( a2 != v11 )
  {
    v40 = (__int64)((v59 << 25) + ((v11 - a2) << 28) - v55) >> 16;
    v41 = MiVaToFlushVm(v40);
    MiClearMappingAndDereferenceIoSpace(v40, v23);
    v43 = KeGetCurrentIrql();
    if ( v43 < 2u )
    {
      v49 = KeGetCurrentIrql();
      if ( v49 != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v42) = 2;
        KiRaiseIrqlProcessIrqlFlags(v49, v42);
      }
    }
    ProcessorFlushList = MiGetProcessorFlushList();
    MiInitializeTbFlushList((__int64)ProcessorFlushList, (__int64)v41, *((_DWORD *)ProcessorFlushList + 3), 8, 1);
    MiInsertTbFlushEntry(v45, v40, v23, 0);
    MiFlushTbList((__int64)ProcessorFlushList);
    MiReleaseProcessorFlushList();
    if ( v43 < 2u )
    {
      if ( KiIrqlFlags )
      {
        LOBYTE(v46) = v43;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v46);
      }
      __writecr8(v43);
    }
  }
  return (unsigned int)v22;
}
