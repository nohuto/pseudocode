/*
 * XREFs of CmpQueryKeyDataFromNode
 * Callers:
 *     CmEnumerateKey
 *     CmpEnumerateLayeredKey
 *     CmpQueryKeyData
 *     CmQueryKey
 * Callees:
 *     CmEqualTrans
 *     CmGetKeyLastWriteTime
 *     CmGetVisibleMaxValueNameLenAndDataLen
 *     CmGetVisibleSubkeyCount
 *     CmGetVisibleValueCount
 *     CmListGetNextElement
 *     CmpIsKeyDeleted
 *     CmpPopulateKeyFullInformation
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     memmove
 */

__int64 __fastcall CmpQueryKeyDataFromNode(
        ULONG_PTR BugCheckParameter3,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned int *a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v11; // rdx
  int v12; // r8d
  _QWORD *v13; // r9
  __int64 v14; // rbx
  unsigned __int16 v15; // cx
  unsigned int v16; // edx
  unsigned int v17; // r12d
  unsigned int v18; // r8d
  unsigned int v19; // eax
  unsigned int v20; // r8d
  unsigned int i; // eax
  int VisibleMaxValueNameLenAndDataLen; // ebx
  void *v23; // r12
  int v25; // r8d
  __int64 v26; // rbx
  __int64 v27; // r12
  unsigned int v28; // r13d
  unsigned int v29; // ebx
  unsigned int v30; // edx
  unsigned __int64 v31; // rax
  __int64 v32; // rbx
  unsigned int v33; // edx
  void *CellFlat; // rax
  unsigned int v35; // r13d
  unsigned __int16 v36; // cx
  unsigned int v37; // edx
  unsigned int v38; // r12d
  unsigned int v39; // ecx
  int v40; // eax
  unsigned int v41; // r8d
  unsigned int v42; // eax
  unsigned int v43; // r8d
  __int64 j; // rdx
  void *v45; // rcx
  _QWORD *v46; // r13
  _QWORD *v47; // rax
  _QWORD *v48; // rax
  _QWORD *v49; // rcx
  __int64 v50; // r8
  bool v51; // zf
  _QWORD **v52; // rcx
  char *NextElement; // rax
  char v54; // al
  char IsKeyDeleted; // al
  unsigned int v56; // edx
  ULONG_PTR v57; // rcx
  unsigned __int64 CellPaged; // rax
  unsigned __int64 v59; // rcx
  unsigned int v60; // eax
  __int64 v61; // rcx
  _QWORD *v62; // r13
  _QWORD *v63; // rax
  _QWORD *v64; // rax
  _QWORD *v65; // rcx
  __int64 v66; // r8
  __int64 v67; // [rsp+30h] [rbp-98h] BYREF
  int v68; // [rsp+38h] [rbp-90h]
  void *Src; // [rsp+40h] [rbp-88h]
  __int64 v70; // [rsp+48h] [rbp-80h]
  __int64 v71; // [rsp+50h] [rbp-78h] BYREF
  int v72; // [rsp+58h] [rbp-70h]
  unsigned int v73; // [rsp+5Ch] [rbp-6Ch]
  unsigned __int64 v74; // [rsp+60h] [rbp-68h]
  __int128 v75; // [rsp+68h] [rbp-60h] BYREF
  __int128 v76; // [rsp+78h] [rbp-50h]
  __int128 v77; // [rsp+88h] [rbp-40h] BYREF
  _QWORD *v78; // [rsp+98h] [rbp-30h] BYREF
  unsigned int v79; // [rsp+E0h] [rbp+18h]

  v71 = 0LL;
  Src = 0LL;
  v74 = 0LL;
  HvpGetCellContextInitialize((__int64)&v71);
  v75 = 0LL;
  v76 = 0LL;
  v77 = 0LL;
  if ( !v12 )
  {
    if ( v11 )
    {
      v14 = *(_QWORD *)(v11 + 4);
      if ( !a7 )
      {
LABEL_5:
        v15 = 2 * *(_WORD *)(a2 + 72);
        if ( (*(_BYTE *)(a2 + 2) & 0x20) == 0 )
        {
          v15 = *(_WORD *)(a2 + 72);
        }
        v16 = v15;
        v17 = v15 + 16;
        *a6 = v17;
        if ( a5 < 0x10 )
        {
          VisibleMaxValueNameLenAndDataLen = -1073741789;
        }
        else
        {
          *(_QWORD *)a4 = v14;
          *(_DWORD *)(a4 + 8) = (_DWORD)v13;
          *(_DWORD *)(a4 + 12) = v15;
          v18 = a5 - 16;
          if ( (*(_BYTE *)(a2 + 2) & 0x20) != 0 )
          {
            v19 = *(unsigned __int16 *)(a2 + 72);
            v73 = (unsigned int)v13;
            v20 = v18 >> 1;
            if ( v20 >= v19 )
            {
              v20 = v19;
            }
            for ( i = (unsigned int)v13; ; ++i )
            {
              v73 = i;
              if ( i >= v20 )
              {
                break;
              }
              *(_WORD *)(a4 + 2LL * i + 16) = *(unsigned __int8 *)(i + a2 + 76);
            }
          }
          else
          {
            if ( v18 <= v15 )
            {
              v16 = a5 - 16;
            }
            memmove((void *)(a4 + 16), (const void *)(a2 + 76), v16);
            LODWORD(v13) = 0;
          }
          if ( a5 < v17 )
          {
            VisibleMaxValueNameLenAndDataLen = -2147483643;
          }
          else
          {
            VisibleMaxValueNameLenAndDataLen = (int)v13;
          }
        }
        v68 = VisibleMaxValueNameLenAndDataLen;
        v23 = Src;
        goto LABEL_22;
      }
    }
    else
    {
      v14 = *(_QWORD *)(a7 + 168);
    }
    if ( a8 )
    {
      v46 = v13;
      v47 = (_QWORD *)(a7 + 208);
      while ( 1 )
      {
        if ( !v46 )
        {
          v46 = *(_QWORD **)(a7 + 216);
        }
        if ( v47 == v46 )
        {
          v49 = v13;
          v50 = 56LL;
          v70 = 68LL;
          v67 = 88LL;
        }
        else
        {
          v48 = v46;
          v49 = v46 - 4;
          v46 = (_QWORD *)v46[1];
          v50 = (__int64)(v48 + 3);
          v70 = (__int64)v48 + 36;
          v67 = (__int64)(v48 + 7);
        }
        if ( !v49 )
        {
          break;
        }
        v51 = CmEqualTrans(*(_QWORD *)v50, a8) == 0;
        v47 = (_QWORD *)(a7 + 208);
        v13 = 0LL;
        if ( !v51 )
        {
          v47 = (_QWORD *)(a7 + 208);
          if ( *(_DWORD *)v70 == 8 )
          {
            v14 = *(_QWORD *)v67;
            goto LABEL_5;
          }
        }
      }
    }
    goto LABEL_5;
  }
  v25 = v12 - 1;
  if ( !v25 )
  {
    v32 = CmGetKeyLastWriteTime(a7, v11, a8);
    if ( *(_WORD *)(a2 + 74) )
    {
      v33 = *(_DWORD *)(a2 + 48);
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        CellFlat = (void *)HvpGetCellFlat(BugCheckParameter3, v33, (unsigned int *)&v71);
      }
      else
      {
        CellFlat = (void *)HvpGetCellPaged(BugCheckParameter3, v33, &v71);
      }
      Src = CellFlat;
      v74 = (unsigned __int64)CellFlat;
    }
    v35 = *(unsigned __int16 *)(a2 + 74);
    v36 = 2 * *(_WORD *)(a2 + 72);
    if ( (*(_BYTE *)(a2 + 2) & 0x20) == 0 )
    {
      v36 = *(_WORD *)(a2 + 72);
    }
    v37 = v36;
    if ( (_WORD)v35 )
    {
      v38 = (v36 + 27) & 0xFFFFFFFC;
      v39 = v38 + v35;
    }
    else
    {
      v38 = v36 + 24;
      v39 = v38;
    }
    v79 = v39;
    *a6 = v39;
    if ( a5 < 0x18 )
    {
      VisibleMaxValueNameLenAndDataLen = -1073741789;
      v23 = Src;
    }
    else
    {
      *(_QWORD *)a4 = v32;
      *(_DWORD *)(a4 + 8) = 0;
      *(_DWORD *)(a4 + 16) = v35;
      *(_DWORD *)(a4 + 20) = v37;
      v40 = -1;
      if ( (_WORD)v35 )
      {
        v40 = v38;
      }
      *(_DWORD *)(a4 + 12) = v40;
      v41 = a5 - 24;
      if ( (*(_BYTE *)(a2 + 2) & 0x20) != 0 )
      {
        v42 = *(unsigned __int16 *)(a2 + 72);
        v72 = 0;
        v43 = v41 >> 1;
        if ( v43 >= v42 )
        {
          v43 = v42;
        }
        for ( j = 0LL; ; j = (unsigned int)(j + 1) )
        {
          v72 = j;
          if ( (unsigned int)j >= v43 )
          {
            break;
          }
          *(_WORD *)(a4 + 2 * j + 24) = *(unsigned __int8 *)(j + a2 + 76);
        }
      }
      else
      {
        if ( v41 <= v37 )
        {
          v37 = a5 - 24;
        }
        memmove((void *)(a4 + 24), (const void *)(a2 + 76), v37);
      }
      if ( a5 < v38 )
      {
        VisibleMaxValueNameLenAndDataLen = -2147483643;
        v23 = Src;
      }
      else
      {
        if ( (_WORD)v35 )
        {
          v45 = (void *)(a4 + v38);
          if ( a5 - v38 <= v35 )
          {
            v35 = a5 - v38;
          }
          v23 = Src;
          memmove(v45, Src, v35);
        }
        else
        {
          v23 = Src;
        }
        if ( v79 <= a5 )
        {
          VisibleMaxValueNameLenAndDataLen = 0;
        }
        else
        {
          VisibleMaxValueNameLenAndDataLen = -2147483643;
        }
      }
    }
    v68 = VisibleMaxValueNameLenAndDataLen;
    goto LABEL_22;
  }
  if ( v25 != 1 )
  {
    VisibleMaxValueNameLenAndDataLen = -1073741811;
    v23 = v13;
    goto LABEL_22;
  }
  if ( !a2 )
  {
    v26 = *(_QWORD *)(a7 + 168);
    goto LABEL_32;
  }
  v26 = *(_QWORD *)(v11 + 4);
  if ( a7 )
  {
LABEL_32:
    v27 = a8;
    if ( a8 )
    {
      v62 = v13;
      v63 = (_QWORD *)(a7 + 208);
      while ( 1 )
      {
        if ( !v62 )
        {
          v62 = *(_QWORD **)(a7 + 216);
        }
        if ( v63 == v62 )
        {
          v65 = v13;
          v66 = 56LL;
          v67 = 68LL;
          v70 = 88LL;
        }
        else
        {
          v64 = v62;
          v65 = v62 - 4;
          v62 = (_QWORD *)v62[1];
          v66 = (__int64)(v64 + 3);
          v67 = (__int64)v64 + 36;
          v70 = (__int64)(v64 + 7);
        }
        if ( !v65 )
        {
          break;
        }
        v51 = CmEqualTrans(*(_QWORD *)v66, a8) == 0;
        v63 = (_QWORD *)(a7 + 208);
        v13 = 0LL;
        if ( !v51 )
        {
          v63 = (_QWORD *)(a7 + 208);
          if ( *(_DWORD *)v67 == 8 )
          {
            v26 = *(_QWORD *)v70;
            goto LABEL_33;
          }
        }
      }
    }
    goto LABEL_33;
  }
  v27 = a8;
LABEL_33:
  *(_QWORD *)&v75 = v26;
  DWORD2(v75) = (_DWORD)v13;
  v78 = v13;
  v67 = 0xFFFFFFFFLL;
  *((_QWORD *)&v76 + 1) = 0LL;
  v28 = (unsigned int)v13;
  if ( !a2 || (DWORD2(v76) = (unsigned __int16)*(_DWORD *)(a2 + 52), v28 = *(_DWORD *)(a2 + 56), HIDWORD(v76) = v28, a7) )
  {
    if ( a7 )
    {
      v29 = *(unsigned __int16 *)(a7 + 176);
      DWORD2(v76) = v29;
      if ( v27 )
      {
LABEL_94:
        v52 = (_QWORD **)(a7 + 208);
        while ( 1 )
        {
          NextElement = CmListGetNextElement(v52, &v78, 32);
          v70 = (__int64)NextElement;
          if ( !NextElement )
          {
            break;
          }
          v54 = CmEqualTrans(*((_QWORD *)NextElement + 7), v27);
          v52 = (_QWORD **)(a7 + 208);
          if ( v54 )
          {
            v52 = (_QWORD **)(a7 + 208);
            if ( *(_DWORD *)(v70 + 68) == 1 )
            {
              v70 = *(_QWORD *)(v70 + 88);
              IsKeyDeleted = CmpIsKeyDeleted(v70, 0LL);
              v52 = (_QWORD **)(a7 + 208);
              if ( !IsKeyDeleted )
              {
                v56 = *(_DWORD *)(v70 + 40);
                v57 = *(_QWORD *)(v70 + 32);
                if ( (*(_BYTE *)(v57 + 140) & 1) != 0 )
                {
                  CellPaged = HvpGetCellFlat(v57, v56, (unsigned int *)&v67);
                }
                else
                {
                  CellPaged = HvpGetCellPaged(v57, v56, &v67);
                }
                v59 = CellPaged;
                if ( !CellPaged )
                {
                  VisibleMaxValueNameLenAndDataLen = -1073741670;
                  goto LABEL_90;
                }
                v60 = (unsigned __int16)*(_DWORD *)(CellPaged + 52);
                if ( v29 < v60 )
                {
                  v29 = v60;
                  DWORD2(v76) = v60;
                }
                if ( v28 < *(_DWORD *)(v59 + 56) )
                {
                  v28 = *(_DWORD *)(v59 + 56);
                  HIDWORD(v76) = v28;
                }
                v61 = *(_QWORD *)(v70 + 32);
                if ( (*(_BYTE *)(v61 + 140) & 1) != 0 )
                {
                  HvpReleaseCellFlat(v61, (__int64)&v67);
                }
                else
                {
                  HvpReleaseCellPaged(v61, (unsigned int *)&v67);
                }
                goto LABEL_94;
              }
            }
          }
        }
      }
    }
  }
  VisibleMaxValueNameLenAndDataLen = CmGetVisibleMaxValueNameLenAndDataLen(
                                       a7,
                                       a2,
                                       v27,
                                       (_DWORD *)&v77 + 1,
                                       (unsigned int *)&v77 + 2);
  if ( VisibleMaxValueNameLenAndDataLen < 0 )
  {
LABEL_90:
    v23 = Src;
  }
  else
  {
    DWORD1(v76) = CmGetVisibleSubkeyCount(a7, a2, v27);
    LODWORD(v77) = CmGetVisibleValueCount(a7, a2, v27);
    if ( *(_WORD *)(a2 + 74) )
    {
      v30 = *(_DWORD *)(a2 + 48);
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        v31 = HvpGetCellFlat(BugCheckParameter3, v30, (unsigned int *)&v71);
      }
      else
      {
        v31 = HvpGetCellPaged(BugCheckParameter3, v30, &v71);
      }
      v23 = (void *)v31;
      v74 = v31;
    }
    else
    {
      v23 = Src;
    }
    VisibleMaxValueNameLenAndDataLen = CmpPopulateKeyFullInformation(
                                         (__int64)&v75,
                                         v23,
                                         *(unsigned __int16 *)(a2 + 74),
                                         a4,
                                         a5,
                                         a6);
    v68 = VisibleMaxValueNameLenAndDataLen;
  }
LABEL_22:
  if ( v23 )
  {
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v71);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v71);
    }
  }
  return (unsigned int)VisibleMaxValueNameLenAndDataLen;
}
