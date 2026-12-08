/*
 * XREFs of CmQueryMultipleValueKey
 * Callers:
 *     CmQueryMultipleValueKeyCallout
 * Callees:
 *     CmpFindNameInList
 *     CmpFindValueByName
 *     CmpGetValueData
 *     CmpIsKeyDeletedForKeyBody
 *     CmpLockKcbShared
 *     CmpLockRegistry
 *     CmpLockTwoKcbsShared
 *     CmpTransSearchAddTransFromKeyBody
 *     CmpUnlockKcb
 *     CmpUnlockRegistry
 *     CmpUnlockTwoKcbs
 *     CmpUpdateKeyNodeAccessBits
 *     CmQueryMultipleValueForLayeredKey
 *     ExFreePoolWithTag
 *     Feature_2379898169__private_IsEnabledDeviceUsageNoInline
 *     HvLockHiveFlusherShared
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     HvUnlockHiveFlusherShared
 *     memmove
 */

__int64 __fastcall CmQueryMultipleValueKey(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        unsigned int *a6,
        unsigned int *a7)
{
  char *v11; // rdi
  unsigned __int64 v12; // r15
  int MultipleValueForLayeredKey; // edi
  __int64 v14; // r13
  __int64 v15; // rdx
  __int64 v16; // r8
  struct _KLOCK_ENTRIES *v17; // r9
  char v18; // al
  ULONG_PTR v19; // r12
  unsigned int v20; // edx
  __int64 CellFlat; // rax
  ULONG_PTR v22; // r14
  unsigned int v23; // edx
  unsigned __int64 CellPaged; // rax
  __int64 v25; // r9
  int v26; // r10d
  ULONG_PTR v27; // r14
  unsigned int v28; // edx
  unsigned int v29; // ecx
  __int64 v30; // rax
  __int64 v31; // r8
  unsigned __int16 v32; // cx
  __int64 v33; // rdx
  unsigned int ValueByName; // ecx
  unsigned __int64 v35; // rax
  unsigned int v36; // eax
  unsigned int v37; // ecx
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int v39; // r8d
  unsigned int v40; // r10d
  unsigned int v41; // r9d
  unsigned int v42; // ecx
  unsigned int v43; // edx
  __int64 v44; // rcx
  __int64 v45; // rdx
  char v47; // [rsp+40h] [rbp-108h]
  unsigned int v48; // [rsp+44h] [rbp-104h] BYREF
  unsigned int v49; // [rsp+48h] [rbp-100h]
  unsigned __int64 v50; // [rsp+50h] [rbp-F8h]
  unsigned int v51; // [rsp+58h] [rbp-F0h]
  unsigned int v52; // [rsp+5Ch] [rbp-ECh]
  unsigned int v53; // [rsp+60h] [rbp-E8h]
  int v54; // [rsp+64h] [rbp-E4h]
  size_t Size; // [rsp+68h] [rbp-E0h] BYREF
  __int64 v56; // [rsp+70h] [rbp-D8h] BYREF
  void *Src; // [rsp+78h] [rbp-D0h] BYREF
  unsigned int v58[2]; // [rsp+80h] [rbp-C8h] BYREF
  unsigned int v59[2]; // [rsp+88h] [rbp-C0h] BYREF
  unsigned int v60; // [rsp+90h] [rbp-B8h]
  unsigned __int64 v61; // [rsp+98h] [rbp-B0h]
  unsigned int v62[2]; // [rsp+A0h] [rbp-A8h] BYREF
  char *v63; // [rsp+A8h] [rbp-A0h] BYREF
  int v64; // [rsp+B0h] [rbp-98h]
  unsigned int v65; // [rsp+B4h] [rbp-94h]
  int v66; // [rsp+B8h] [rbp-90h]
  ULONG_PTR v67; // [rsp+C0h] [rbp-88h]
  ULONG_PTR v68; // [rsp+C8h] [rbp-80h]
  ULONG_PTR v69; // [rsp+D0h] [rbp-78h]
  unsigned __int64 v70; // [rsp+D8h] [rbp-70h]
  __int64 v71; // [rsp+E0h] [rbp-68h]
  __int64 v72; // [rsp+E8h] [rbp-60h]
  ULONG_PTR v73; // [rsp+F0h] [rbp-58h]
  unsigned __int64 v74; // [rsp+F8h] [rbp-50h]
  unsigned __int64 v75; // [rsp+100h] [rbp-48h]
  _BYTE *v76; // [rsp+108h] [rbp-40h]
  __int64 v77; // [rsp+150h] [rbp+8h] BYREF
  __int64 v78; // [rsp+160h] [rbp+18h]
  unsigned int v79; // [rsp+168h] [rbp+20h]

  v79 = a4;
  v78 = a3;
  v58[0] = -1;
  v58[1] = 0;
  v59[0] = -1;
  v59[1] = 0;
  v62[0] = -1;
  v62[1] = 0;
  v11 = 0LL;
  v63 = 0LL;
  Src = 0LL;
  LOBYTE(v77) = 0;
  v56 = 0xFFFFFFFFLL;
  CmpLockRegistry();
  v12 = *(_QWORD *)(a1 + 8);
  v75 = v12;
  if ( *(_WORD *)(v12 + 66) )
  {
    MultipleValueForLayeredKey = CmQueryMultipleValueForLayeredKey(a1, a3, a4, a5, a6, a7);
    goto LABEL_103;
  }
  if ( *(_QWORD *)(a1 + 56) || *(_QWORD *)(a1 + 64) )
  {
    CmpLockKcbShared(v12);
    if ( CmpIsKeyDeletedForKeyBody(a1, 0LL) )
    {
      MultipleValueForLayeredKey = (*(_BYTE *)(a1 + 48) & 1) != 0 ? -1073740763 : -1073741444;
      CmpUnlockKcb((char *)v12);
      goto LABEL_103;
    }
    CmpUnlockKcb((char *)v12);
    MultipleValueForLayeredKey = CmpTransSearchAddTransFromKeyBody(a1, &v63);
    if ( MultipleValueForLayeredKey < 0 )
    {
      goto LABEL_103;
    }
    v11 = v63;
  }
  v14 = 0LL;
  v63 = 0LL;
  if ( a2 )
  {
    v14 = *(_QWORD *)(a2 + 8);
    v63 = (char *)v14;
  }
  CmpLockTwoKcbsShared(v14, v12);
  if ( CmpIsKeyDeletedForKeyBody(a1, (__int64)v11) )
  {
    v18 = *(_BYTE *)(a1 + 48);
LABEL_13:
    MultipleValueForLayeredKey = (v18 & 1) != 0 ? -1073740763 : -1073741444;
    goto LABEL_102;
  }
  if ( a2 && CmpIsKeyDeletedForKeyBody(a2, (__int64)v11) )
  {
    v18 = *(_BYTE *)(a2 + 48);
    goto LABEL_13;
  }
  v19 = *(_QWORD *)(v12 + 32);
  v73 = v19;
  HvLockHiveFlusherShared(v19, v15, v16, v17);
  v20 = *(_DWORD *)(v12 + 40);
  v76 = (_BYTE *)(v19 + 140);
  if ( (*(_BYTE *)(v19 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(v19, v20, v59);
  }
  else
  {
    CellFlat = HvpGetCellPaged(v19, v20, v59);
  }
  v71 = CellFlat;
  if ( !CellFlat )
  {
    HvUnlockHiveFlusherShared(v19);
LABEL_32:
    CmpUnlockTwoKcbs((char *)v14, (char *)v12);
    MultipleValueForLayeredKey = -1073741670;
    goto LABEL_103;
  }
  v67 = 0LL;
  v69 = 0LL;
  v61 = 0LL;
  v70 = 0LL;
  LOBYTE(a2) = 0;
  v64 = a2;
  LOBYTE(v54) = 0;
  CmpUpdateKeyNodeAccessBits(v19, CellFlat, *(_DWORD *)(v12 + 40));
  HvUnlockHiveFlusherShared(v19);
  if ( v11 )
  {
    v64 = *(_QWORD *)(v12 + 288) == (_QWORD)v11;
  }
  if ( v14 )
  {
    v22 = *(_QWORD *)(v14 + 32);
    v67 = v22;
    v23 = *(_DWORD *)(v14 + 40);
    if ( (*(_BYTE *)(v22 + 140) & 1) != 0 )
    {
      CellPaged = HvpGetCellFlat(v22, v23, v62);
    }
    else
    {
      CellPaged = HvpGetCellPaged(v22, v23, v62);
    }
    v25 = CellPaged;
    v61 = CellPaged;
    if ( !CellPaged )
    {
      if ( (*v76 & 1) != 0 )
      {
        HvpReleaseCellFlat(v19, (__int64)v59);
      }
      else
      {
        HvpReleaseCellPaged(v19, v59);
      }
      goto LABEL_32;
    }
    v69 = v22;
    v70 = CellPaged;
    LOBYTE(v26) = v54;
    if ( v11 )
    {
      v26 = (unsigned __int8)v54;
      if ( *(char **)(v14 + 288) == v11 )
      {
        v26 = 1;
      }
      v54 = v26;
    }
  }
  else
  {
    v25 = 0LL;
    LOBYTE(v26) = v54;
  }
  v27 = 0LL;
  v68 = 0LL;
  v28 = 0;
  v49 = 0;
  v29 = 0;
  v51 = 0;
  v47 = 0;
  MultipleValueForLayeredKey = 0;
  v30 = 0LL;
  while ( 1 )
  {
    v66 = v30;
    v50 = 0LL;
    if ( (unsigned int)v30 >= v79 )
    {
      break;
    }
    v72 = 3 * v30;
    v31 = *(_QWORD *)(v78 + 24 * v30);
    v50 = v31;
    v32 = *(_WORD *)v31;
    if ( *(_WORD *)v31 )
    {
      v33 = *(_QWORD *)(v31 + 8);
      do
      {
        if ( *(_WORD *)(v33 + 2 * ((unsigned __int64)v32 >> 1) - 2) )
        {
          break;
        }
        v32 -= 2;
        *(_WORD *)v31 = v32;
      }
      while ( v32 );
    }
    ValueByName = -1;
    v52 = -1;
    v48 = -1;
    if ( v14 )
    {
      v27 = v67;
      v68 = v67;
      if ( (_BYTE)v26 )
      {
        CmpFindNameInList(v67, (int *)(v14 + 280), (unsigned __int8 **)v31, 0LL, 0LL, &v48);
        ValueByName = v48;
      }
      else
      {
        ValueByName = CmpFindValueByName(v67, v25, (unsigned __int8 **)v31);
        v48 = ValueByName;
      }
      v31 = v50;
      v52 = ValueByName;
    }
    if ( ValueByName == -1 )
    {
      v27 = v19;
      v68 = v19;
      if ( (_BYTE)v64 )
      {
        CmpFindNameInList(v19, (int *)(v12 + 280), (unsigned __int8 **)v31, 0LL, 0LL, &v48);
        ValueByName = v48;
        v52 = v48;
      }
      else
      {
        ValueByName = CmpFindValueByName(v19, v71, (unsigned __int8 **)v31);
        v52 = ValueByName;
      }
      if ( ValueByName == -1 )
      {
        MultipleValueForLayeredKey = -1073741772;
        v50 = 0LL;
        v29 = v51;
        v28 = v49;
        break;
      }
    }
    if ( (*(_BYTE *)(v27 + 140) & 1) != 0 )
    {
      v35 = HvpGetCellFlat(v27, ValueByName, v58);
    }
    else
    {
      v35 = HvpGetCellPaged(v27, ValueByName, v58);
    }
    v50 = v35;
    v74 = v35;
    if ( !v35 )
    {
      MultipleValueForLayeredKey = -1073741670;
      goto LABEL_91;
    }
    v36 = *(_DWORD *)(v35 + 4);
    v37 = v36 + 0x80000000;
    if ( v36 < 0x80000000 )
    {
      v37 = v36;
    }
    v48 = v37;
    LODWORD(Size) = v37;
    IsEnabledDeviceUsageNoInline = Feature_2379898169__private_IsEnabledDeviceUsageNoInline();
    v39 = (v51 + 3) & 0xFFFFFFFC;
    v53 = v39;
    v40 = (v49 + 3) & 0xFFFFFFFC;
    v65 = v40;
    v41 = *a6;
    v42 = v48;
    v43 = v39 + v48;
    if ( IsEnabledDeviceUsageNoInline )
    {
      if ( v43 > v41 || v43 < v39 || v47 )
      {
LABEL_79:
        v47 = 1;
        goto LABEL_80;
      }
      v49 = (v49 + 3) & 0xFFFFFFFC;
      v60 = (v51 + 3) & 0xFFFFFFFC;
      if ( !CmpGetValueData(v27, v52, v50, (unsigned int *)&Size, (__int64)&Src, (__int64)&v77, (unsigned int *)&v56) )
      {
LABEL_66:
        MultipleValueForLayeredKey = -1073741670;
        goto LABEL_90;
      }
      v48 = Size;
      memmove((void *)(a5 + v53), Src, (unsigned int)Size);
    }
    else
    {
      v51 = (v51 + 3) & 0xFFFFFFFC;
      v60 = v39;
      if ( v43 > v41 || v43 < v39 || v47 )
      {
        goto LABEL_79;
      }
      v49 = (v49 + 3) & 0xFFFFFFFC;
      if ( !CmpGetValueData(v27, v52, v50, (unsigned int *)&Size, (__int64)&Src, (__int64)&v77, (unsigned int *)&v56) )
      {
        goto LABEL_66;
      }
      v48 = Size;
      memmove((void *)(a5 + v51), Src, (unsigned int)Size);
    }
    v44 = v72;
    v45 = v78;
    *(_DWORD *)(v78 + 8 * v72 + 16) = *(_DWORD *)(v50 + 12);
    *(_DWORD *)(v45 + 8 * v44 + 8) = v48;
    *(_DWORD *)(v45 + 8 * v44 + 12) = v53;
    if ( (_BYTE)v77 )
    {
      ExFreePoolWithTag(Src, 0);
      LOBYTE(v77) = 0;
    }
    else if ( (*(_BYTE *)(v27 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v27, (__int64)&v56);
    }
    else
    {
      HvpReleaseCellPaged(v27, (unsigned int *)&v56);
    }
    Src = 0LL;
    v42 = v48;
    v51 = v48 + v53;
    v40 = v65;
LABEL_80:
    v49 = v40 + v42;
    if ( (*(_BYTE *)(v27 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v27, (__int64)v58);
    }
    else
    {
      HvpReleaseCellPaged(v27, v58);
    }
    v30 = (unsigned int)(v66 + 1);
    v29 = v51;
    v28 = v49;
    v25 = v61;
    LOBYTE(v26) = v54;
  }
  v35 = 0LL;
  if ( MultipleValueForLayeredKey < 0 )
  {
    goto LABEL_91;
  }
  if ( v47 )
  {
    MultipleValueForLayeredKey = -2147483643;
  }
  *a6 = v29;
  if ( a7 )
  {
    *a7 = v28;
  }
LABEL_90:
  v35 = v50;
LABEL_91:
  if ( v35 )
  {
    if ( (*(_BYTE *)(v27 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v27, (__int64)v58);
    }
    else
    {
      HvpReleaseCellPaged(v27, v58);
    }
  }
  if ( v61 )
  {
    if ( (*(_BYTE *)(v67 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v67, (__int64)v62);
    }
    else
    {
      HvpReleaseCellPaged(v67, v62);
    }
  }
  if ( (*v76 & 1) != 0 )
  {
    HvpReleaseCellFlat(v19, (__int64)v59);
  }
  else
  {
    HvpReleaseCellPaged(v19, v59);
  }
LABEL_102:
  CmpUnlockTwoKcbs((char *)v14, (char *)v12);
LABEL_103:
  CmpUnlockRegistry();
  return (unsigned int)MultipleValueForLayeredKey;
}
