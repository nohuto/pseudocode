/*
 * XREFs of CmpCheckLeaf
 * Callers:
 *     CmpCheckKey
 * Callees:
 *     CmpGenerateFastLeafHintForUnicodeString
 *     CmpHashUnicodeComponent
 *     HvpGetBinContextInitialize
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellMap
 *     HvpGetCellPaged
 *     HvpMapEntryGetBinAddress
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     memmove
 *     RtlUpcaseUnicodeChar
 *     SetFailureLocation
 */

__int64 __fastcall CmpCheckLeaf(ULONG_PTR BugCheckParameter3, __int64 a2, _WORD *a3, int a4, __int64 a5)
{
  int v7; // edx
  _WORD *v8; // r8
  _BYTE *v9; // r15
  unsigned int i; // ecx
  unsigned int v11; // eax
  __int64 v12; // rsi
  unsigned int v13; // r10d
  __int64 CellMap; // rax
  unsigned int v15; // r10d
  __int64 v16; // rbx
  unsigned __int64 v17; // rax
  __int64 v18; // rcx
  unsigned int v19; // edx
  unsigned __int64 CellFlat; // rax
  int v21; // esi
  unsigned __int64 v22; // rcx
  int v23; // edx
  unsigned int v24; // ebx
  __int16 v25; // ax
  unsigned __int8 *v26; // r14
  __int16 v27; // ax
  WCHAR v28; // ax
  int v29; // ebx
  unsigned __int64 BinAddress; // rax
  int *v32; // r9
  int v33; // r8d
  bool v34; // bl
  __int64 v35; // r10
  unsigned int v36; // r9d
  int FastLeafHintForUnicodeString; // eax
  int v38; // ecx
  int v39; // eax
  int v40; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v41; // [rsp+34h] [rbp-2Ch]
  __int64 v42; // [rsp+38h] [rbp-28h] BYREF
  __int64 v43; // [rsp+40h] [rbp-20h] BYREF
  __int128 v44; // [rsp+48h] [rbp-18h] BYREF
  int v45; // [rsp+A8h] [rbp+48h]
  char v46; // [rsp+B0h] [rbp+50h]

  v42 = 0LL;
  v44 = 0LL;
  HvpGetCellContextInitialize((__int64)&v42);
  if ( ((*v8 - 26220) & 0xFDFF) != 0 )
  {
    return 0;
  }
  v9 = (_BYTE *)(BugCheckParameter3 + 140);
  v46 = 0;
  v45 = v7 & 0x20000;
  for ( i = 0; ; i = v41 + 1 )
  {
    v11 = (unsigned __int16)a3[1];
    v41 = i;
    if ( i >= v11 )
    {
      return v46 != 0 ? 0x8000002A : 0;
    }
    v12 = i;
    v43 = 0LL;
    LOWORD(v40) = 0;
    HvpGetCellContextInitialize((__int64)&v43);
    HvpGetBinContextInitialize(&v40);
    if ( (*v9 & 1) != 0 )
    {
      break;
    }
    if ( (v13 & 0x7FFFFFFF) < *(_DWORD *)(BugCheckParameter3 + 632 * ((unsigned __int64)v13 >> 31) + 280)
      && (v13 & 7) == 0 )
    {
      CellMap = HvpGetCellMap(BugCheckParameter3, v13);
      v16 = CellMap;
      if ( CellMap )
      {
        if ( (*(_DWORD *)(CellMap + 20) & 2) == 0 )
        {
          v17 = (*v9 & 1) != 0
              ? HvpGetCellFlat(BugCheckParameter3, v15, (unsigned int *)&v43)
              : HvpGetCellPaged(BugCheckParameter3, v15, &v43);
          if ( !v17 || v17 == 4 )
          {
            break;
          }
          BinAddress = HvpMapEntryGetBinAddress(v18, v16, &v40);
          v33 = *v32;
          v34 = 0;
          if ( *v32 < 0 && (unsigned int)(-v33 - 8) <= 0xFFFF8 )
          {
            v35 = *(unsigned int *)(BinAddress + 8);
            if ( (unsigned int)-v33 <= (unsigned __int64)(v35 - 32) )
            {
              v36 = (_DWORD)v32 - BinAddress;
              if ( v36 - v33 <= (unsigned int)v35 )
              {
                v34 = v36 >= 0x20;
              }
            }
          }
          if ( (*v9 & 1) != 0 )
          {
            HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v43);
          }
          else
          {
            HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v43);
          }
          if ( v34 )
          {
            break;
          }
        }
      }
    }
LABEL_25:
    ;
  }
  v19 = *(_DWORD *)&a3[4 * v12 + 2];
  if ( (*v9 & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(BugCheckParameter3, v19, (unsigned int *)&v42);
  }
  else
  {
    CellFlat = HvpGetCellPaged(BugCheckParameter3, v19, &v42);
  }
  v21 = 0;
  v22 = CellFlat;
  if ( !CellFlat )
  {
    v29 = -1073741670;
    SetFailureLocation(a5, 0, 23, -1073741670, 0);
    return (unsigned int)v29;
  }
  v23 = *(_DWORD *)(CellFlat - 4);
  if ( (unsigned int)(-4 - v23) < 0x4C )
  {
    goto LABEL_23;
  }
  v24 = *(unsigned __int16 *)(CellFlat + 72);
  if ( v24 > -80 - v23 )
  {
    goto LABEL_23;
  }
  v25 = *(_WORD *)(CellFlat + 2);
  v26 = (unsigned __int8 *)(v22 + 76);
  WORD1(v44) = v24;
  v27 = v25 & 0x20;
  LOWORD(v44) = v24;
  *((_QWORD *)&v44 + 1) = v22 + 76;
  if ( *a3 == 26732 )
  {
    if ( v27 )
    {
      if ( (_WORD)v24 )
      {
        do
        {
          v28 = *v26;
          if ( (unsigned __int8)v28 >= 0x61u )
          {
            if ( (unsigned __int8)v28 > 0x7Au )
            {
              v28 = RtlUpcaseUnicodeChar(*v26);
            }
            else
            {
              v28 -= 32;
            }
          }
          ++v26;
          v21 = v28 + 37 * v21;
          --v24;
        }
        while ( v24 );
      }
      goto LABEL_22;
    }
    if ( (v24 & 1) != 0 )
    {
      if ( (*v9 & 1) == 0 )
      {
LABEL_24:
        HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v42);
        goto LABEL_25;
      }
      goto LABEL_36;
    }
    FastLeafHintForUnicodeString = CmpHashUnicodeComponent((unsigned __int16 *)&v44);
LABEL_58:
    v21 = FastLeafHintForUnicodeString;
    goto LABEL_22;
  }
  if ( !v27 )
  {
    FastLeafHintForUnicodeString = CmpGenerateFastLeafHintForUnicodeString((unsigned __int16 *)&v44);
    goto LABEL_58;
  }
  v40 = 0;
  if ( (unsigned __int16)v24 >= 4u )
  {
    v24 = 4;
  }
  else if ( !(_WORD)v24 )
  {
    goto LABEL_22;
  }
  memmove(&v40, v26, v24);
  v21 = v40;
LABEL_22:
  if ( *(_DWORD *)&a3[4 * v41 + 4] == v21 )
  {
    goto LABEL_23;
  }
  v38 = -1073741492;
  v29 = -1073741492;
  if ( v45 || !BYTE2(NlsMbOemCodePageTag) && (CmpBootType & 6) == 0 )
  {
    v39 = 16;
    goto LABEL_64;
  }
  SetFailureLocation(a5, 1, 23, -1073741492, 32);
  v29 = HvpMarkCellDirty(BugCheckParameter3, a4, 0, 0);
  if ( v29 >= 0 )
  {
    v46 = 1;
    *(_DWORD *)&a3[4 * v41 + 4] = v21;
    *(_DWORD *)(*(_QWORD *)(BugCheckParameter3 + 64) + 4088LL) |= 4u;
LABEL_23:
    if ( (*v9 & 1) == 0 )
    {
      goto LABEL_24;
    }
LABEL_36:
    HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v42);
    goto LABEL_25;
  }
  v38 = v29;
  v39 = 48;
LABEL_64:
  SetFailureLocation(a5, 0, 23, v38, v39);
  if ( (*v9 & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v42);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v42);
  }
  return (unsigned int)v29;
}
