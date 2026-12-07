/*
 * XREFs of MiPrepareToHotPatchImage
 * Callers:
 *     MiPrepareToHotPatchVad
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 *     MiCommitHotPatchTable
 *     MiMapHotPatchImageInSystemSpace
 *     MiModeCopyExceptionFilterEx
 *     MiPrepareImagePagesForHotPatch
 *     MiProcessHotPatchUndoTable
 *     MmGetCurrentProcessorColor
 *     RtlAreBitsSet
 *     RtlClearAllBits
 *     RtlCountRequiredHotPatchAddressTableEntries
 *     RtlEnumerateHotPatchPatches
 *     RtlFindHotPatchBaseMachine
 *     RtlFindNextForwardRunClear
 *     RtlHotPatchSynchronizationRequired
 *     RtlpCheckFunctionPatchApplied
 *     RtlSetAllBits
 */

__int64 __fastcall MiPrepareToHotPatchImage(__int64 a1, unsigned int *a2, _BYTE *a3)
{
  _BYTE *v3; // r14
  unsigned int *v4; // rsi
  char v6; // r13
  int CurrentProcessorColor; // eax
  __int64 v8; // rdx
  _QWORD *PoolMm; // rax
  PRTL_BITMAP *v10; // rdx
  int v11; // esi
  unsigned int *v12; // r15
  int v13; // eax
  __int64 v14; // rdx
  _QWORD *v15; // rax
  RTL_BITMAP *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // r8
  __int64 v21; // rcx
  unsigned int v22; // eax
  unsigned int v23; // r12d
  unsigned int v24; // edx
  int v25; // eax
  __int64 v26; // rdx
  _BYTE *v27; // rax
  const void *v28; // rdx
  int v29; // eax
  __int64 v30; // rdx
  _QWORD *v31; // rax
  RTL_BITMAP *v32; // rcx
  __int64 v33; // rcx
  ULONG v34; // r15d
  __int64 v35; // rsi
  PRTL_BITMAP *v36; // r12
  unsigned int v37; // r11d
  __int64 v38; // r15
  unsigned __int64 v39; // r12
  __int64 v40; // r13
  __int64 i; // r10
  __int64 v42; // rcx
  int v43; // eax
  ULONG j; // r14d
  ULONG NextForwardRunClear; // eax
  ULONG v46; // r15d
  int v47; // r14d
  __int64 v48; // rdx
  int v50; // [rsp+20h] [rbp-148h]
  int v51; // [rsp+40h] [rbp-128h]
  int v52; // [rsp+48h] [rbp-120h]
  int v53; // [rsp+50h] [rbp-118h]
  int v54; // [rsp+58h] [rbp-110h]
  int v55; // [rsp+60h] [rbp-108h]
  int v56; // [rsp+68h] [rbp-100h]
  int v57; // [rsp+80h] [rbp-E8h] BYREF
  unsigned int v58; // [rsp+84h] [rbp-E4h]
  int v59; // [rsp+88h] [rbp-E0h]
  int v60[2]; // [rsp+90h] [rbp-D8h]
  _DWORD *v61; // [rsp+98h] [rbp-D0h]
  unsigned int *v62; // [rsp+A0h] [rbp-C8h]
  PRTL_BITMAP *v63; // [rsp+A8h] [rbp-C0h]
  __int128 v64; // [rsp+B0h] [rbp-B8h] BYREF
  unsigned int *v65; // [rsp+C0h] [rbp-A8h]
  _BYTE *v66; // [rsp+C8h] [rbp-A0h]
  unsigned int *v67; // [rsp+D0h] [rbp-98h]
  _BYTE v68[136]; // [rsp+E0h] [rbp-88h] BYREF
  _BYTE *StartingRunIndex; // [rsp+180h] [rbp+18h] BYREF
  char v71; // [rsp+188h] [rbp+20h]

  StartingRunIndex = a3;
  v3 = a3;
  v4 = a2;
  v64 = 0LL;
  memset_0(v68, 0, 0x48uLL);
  if ( v3 )
  {
    v6 = 0;
    v58 = 0;
  }
  else
  {
    v3 = v68;
    StartingRunIndex = v68;
    v6 = 1;
    v58 = 1;
  }
  v71 = v6;
  CurrentProcessorColor = MmGetCurrentProcessorColor((unsigned int)((*(_DWORD *)(a1 + 32) & 0x3F000) != 0) + 2);
  PoolMm = ExAllocatePoolMm(256LL, v8, 1833068877LL, CurrentProcessorColor | 0x80000000);
  v10 = (PRTL_BITMAP *)(a1 + 48);
  v63 = (PRTL_BITMAP *)(a1 + 48);
  *(_QWORD *)(a1 + 48) = PoolMm;
  if ( PoolMm )
  {
    *(_DWORD *)PoolMm = *(_DWORD *)(a1 + 32) >> 12;
    PoolMm[1] = PoolMm + 2;
  }
  if ( !*v10 )
  {
    return (unsigned int)-1073741670;
  }
  RtlSetAllBits(*v10);
  v12 = (unsigned int *)(v3 + 16);
  v66 = v3 + 16;
  v62 = (unsigned int *)(v3 + 16);
  v61 = (_DWORD *)(a1 + 36);
  *(_DWORD *)(a1 + 36) = 16 * *((_DWORD *)v3 + 4);
  if ( !v4 )
  {
    v13 = MmGetCurrentProcessorColor(a1 + 36);
    v15 = ExAllocatePoolMm(64LL, v14, 1833068877LL, v13 | 0x80000000);
    *(_QWORD *)(a1 + 40) = v15;
    if ( v15 )
    {
      *(_DWORD *)v15 = *v12;
      v15[1] = v15 + 2;
    }
    v16 = *(RTL_BITMAP **)(a1 + 40);
    if ( !v16 )
    {
      return (unsigned int)-1073741670;
    }
    RtlClearAllBits(v16);
    MiProcessHotPatchUndoTable(a1, (__int64)v3);
    *(_QWORD *)v60 = 0LL;
    goto LABEL_41;
  }
  v67 = (unsigned int *)((char *)v4 + *(unsigned int *)(RtlFindHotPatchBaseMachine(v4, *(_WORD *)(a1 + 136)) + 24));
  *(_QWORD *)v60 = v67;
  v65 = v67;
  v57 = 0;
  v11 = RtlCountRequiredHotPatchAddressTableEntries(
          *(_QWORD *)(a1 + 8),
          *(_DWORD *)(a1 + 32),
          v20,
          *(_QWORD *)(a1 + 24),
          *v62,
          v4,
          v67,
          v6,
          v51,
          v52,
          v53,
          v54,
          v55,
          v56,
          &v57);
  v59 = v11;
  if ( v11 < 0 )
  {
    return (unsigned int)v11;
  }
  v22 = *v12;
  if ( v57 )
  {
    v23 = v22 + v57;
    *v61 = 16 * (v22 + v57);
    v21 = (v23 >> 9) + (((8 * (_WORD)v23) & 0xFFF) != 0LL);
    LODWORD(StartingRunIndex) = 2 * v21;
    v24 = *((_DWORD *)v3 + 5);
    if ( 2 * (int)v21 > v24 )
    {
      if ( (_DWORD)v21 << 13 > (unsigned int)dword_140E36934 )
      {
        return (unsigned int)-1073741671;
      }
      v11 = MiCommitHotPatchTable(*(_QWORD *)a1, *(_QWORD *)(a1 + 24) + (v24 << 12), 2 * (_DWORD)v21 - v24);
      if ( v11 < 0 )
      {
        return (unsigned int)v11;
      }
      *((_DWORD *)v3 + 5) = (_DWORD)StartingRunIndex;
    }
  }
  else
  {
    v23 = *v12;
  }
  if ( !v6 )
  {
    if ( v23 > *v12 )
    {
      v25 = MmGetCurrentProcessorColor(v21);
      v27 = ExAllocatePoolMm(256LL, v26, 1213550664LL, v25 | 0x80000000);
      StartingRunIndex = v27;
      if ( !v27 )
      {
        return (unsigned int)v11;
      }
      v28 = (const void *)*((_QWORD *)v3 + 3);
      if ( v28 )
      {
        memmove(v27, v28, 8 * *v12);
        ExFreePoolWithTag(*((PVOID *)v3 + 3), 0);
        v27 = StartingRunIndex;
      }
      *((_QWORD *)v3 + 3) = v27;
    }
    v29 = MmGetCurrentProcessorColor(v21);
    v31 = ExAllocatePoolMm(64LL, v30, 1833068877LL, v29 | 0x80000000);
    *(_QWORD *)(a1 + 40) = v31;
    if ( v31 )
    {
      *(_DWORD *)v31 = v23;
      v31[1] = v31 + 2;
    }
    v32 = *(RTL_BITMAP **)(a1 + 40);
    if ( !v32 )
    {
      return (unsigned int)-1073741670;
    }
    RtlClearAllBits(v32);
    MiProcessHotPatchUndoTable(a1, (__int64)v3);
  }
  if ( !*v61
    || (v11 = MiPrepareImagePagesForHotPatch((__int64 *)a1, *(_QWORD *)(a1 + 24), *((unsigned int *)v3 + 5)), v11 >= 0) )
  {
    *(_QWORD *)&v64 = a1;
    *((_QWORD *)&v64 + 1) = v58;
    RtlEnumerateHotPatchPatches(a2, v67, (__int64)MiPrepareToHotPatchImagePatchCallback, (__int64)&v64);
    v33 = *(_QWORD *)(*(_QWORD *)a1 + 80LL);
    if ( (*(_DWORD *)(*(_QWORD *)v33 + 56LL) & 0x20000) != 0 )
    {
      v34 = 0;
      v35 = *(_QWORD *)v33 + 128LL;
      v36 = v63;
      while ( v35 )
      {
        if ( (*(_DWORD *)(v35 + 32) & 0x20000) != 0 && !RtlAreBitsSet(*v36, v34, *(_DWORD *)(v35 + 44)) )
        {
          return (unsigned int)-1073741746;
        }
        v34 += *(_DWORD *)(v35 + 44);
        v35 = *(_QWORD *)(v35 + 16);
      }
    }
    v4 = a2;
LABEL_41:
    if ( !v6 )
    {
      v37 = *v62;
      v38 = *((_QWORD *)v3 + 3);
      v39 = *(_QWORD *)(a1 + 24);
      v40 = *(_QWORD *)(a1 + 8);
      for ( i = 0LL; (unsigned int)i < v37; i = (unsigned int)(i + 1) )
      {
        v42 = *(unsigned int *)(v38 + 8 * i);
        if ( (_DWORD)v42 )
        {
          v43 = RtlpCheckFunctionPatchApplied((char *)(v40 + v42), v17, v18, v39);
          if ( v43 != (_DWORD)i )
          {
            return (unsigned int)-1073740628;
          }
        }
      }
      LOBYTE(StartingRunIndex) = 0;
      RtlHotPatchSynchronizationRequired(
        *(_QWORD *)(a1 + 8),
        v4,
        *(_DWORD **)v60,
        v19,
        v50,
        *(_QWORD *)(a1 + 24),
        *((_QWORD *)v3 + 3),
        *(PRTL_BITMAP *)(a1 + 40),
        v51,
        v52,
        v53,
        v54,
        v55,
        &StartingRunIndex);
      RtlClearAllBits(*(PRTL_BITMAP *)(a1 + 40));
      if ( (_BYTE)StartingRunIndex )
      {
        *(_DWORD *)(a1 + 156) |= 1u;
      }
    }
    for ( j = 0; ; j = v46 + v47 )
    {
      LODWORD(StartingRunIndex) = j;
      NextForwardRunClear = RtlFindNextForwardRunClear(*v63, j, (PULONG)&StartingRunIndex);
      v46 = NextForwardRunClear;
      if ( !NextForwardRunClear )
      {
        break;
      }
      v47 = (int)StartingRunIndex;
      v11 = MiPrepareImagePagesForHotPatch(
              (__int64 *)a1,
              *(_QWORD *)(a1 + 8) + (unsigned int)((_DWORD)StartingRunIndex << 12),
              NextForwardRunClear);
      if ( v11 < 0 )
      {
        return (unsigned int)v11;
      }
    }
    v11 = MiMapHotPatchImageInSystemSpace((_QWORD *)a1);
    if ( v11 >= 0 )
    {
      v48 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 24LL);
      *(_QWORD *)(a1 + 72) = v48;
      *(_QWORD *)(a1 + 80) = v48 + *(_QWORD *)(a1 + 24) - *(_QWORD *)(a1 + 8);
      return 0;
    }
  }
  return (unsigned int)v11;
}
