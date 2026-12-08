/*
 * XREFs of CmpFindSubKeyByNumberEx
 * Callers:
 *     CmEnumerateKey
 *     CmpFindSubKeyByNumberFromMergedView
 * Callees:
 *     CmEqualTrans
 *     CmListGetNextElement
 *     CmpDoFindSubKeyByNumber
 *     CmpDoQueueLateUnloadWorker
 *     CmpFindSubkeyInHashByChildCell
 *     CmpIsKeyDeleted
 *     CmpReferenceKeyControlBlock
 *     CmRmIsKCBVisible
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpFindSubKeyByNumberEx(
        ULONG_PTR BugCheckParameter3,
        unsigned int a2,
        unsigned int a3,
        int *a4,
        __int64 a5,
        void *a6,
        __int64 a7,
        __int64 a8,
        ULONG_PTR *a9)
{
  ULONG_PTR v9; // rdi
  bool v10; // zf
  unsigned int *v12; // rsi
  _DWORD *CellPaged; // rax
  _DWORD *v15; // r15
  ULONG_PTR *v16; // r12
  unsigned int v17; // ecx
  unsigned int v18; // edx
  ULONG_PTR v19; // rcx
  _WORD *v20; // rax
  _WORD *v21; // rsi
  int v22; // r14d
  int SubkeyInHashByChildCell; // r14d
  __int64 v24; // rcx
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rdx
  unsigned __int64 v27; // r9
  bool v28; // r8
  int v29; // eax
  __int64 k; // r14
  unsigned int v32; // edx
  unsigned __int64 v33; // rax
  _WORD *v34; // rcx
  unsigned int v35; // eax
  __int64 *v36; // rax
  unsigned int v37; // ecx
  int v38; // eax
  unsigned int i; // ecx
  unsigned int v40; // edi
  char v41; // al
  _WORD *v42; // rax
  _WORD *v43; // r14
  unsigned int v44; // edx
  int v45; // edi
  __int64 *v46; // rdx
  unsigned int v47; // eax
  __int64 v48; // r9
  unsigned __int64 v49; // rax
  unsigned __int64 v50; // rcx
  unsigned __int64 v51; // r8
  bool v52; // dl
  __int64 j; // rdi
  unsigned int v54; // edx
  unsigned __int64 v55; // rax
  _WORD *v56; // rcx
  unsigned int v57; // eax
  char v58; // r8
  __int64 *v59; // rax
  __int64 v60; // rdx
  _WORD *CellFlat; // rax
  __int64 v62; // rdx
  __int64 **v63; // rcx
  _QWORD **v64; // rax
  char *NextElement; // rax
  __int64 v66; // rdx
  __int64 **v67; // rcx
  __int64 v68; // [rsp+30h] [rbp-51h] BYREF
  unsigned int v69[2]; // [rsp+38h] [rbp-49h] BYREF
  unsigned int v70; // [rsp+40h] [rbp-41h]
  ULONG_PTR BugCheckParameter2; // [rsp+48h] [rbp-39h] BYREF
  __int64 v72; // [rsp+50h] [rbp-31h] BYREF
  __int64 v73; // [rsp+58h] [rbp-29h] BYREF
  unsigned int v74; // [rsp+60h] [rbp-21h]
  unsigned int v75; // [rsp+64h] [rbp-1Dh]
  unsigned int v76; // [rsp+68h] [rbp-19h]
  unsigned int v77; // [rsp+6Ch] [rbp-15h]
  unsigned int v78; // [rsp+70h] [rbp-11h]
  unsigned int v79; // [rsp+C0h] [rbp+3Fh] BYREF
  int v80; // [rsp+C4h] [rbp+43h]
  int *v81; // [rsp+D8h] [rbp+57h]

  v81 = a4;
  v69[0] = -1;
  v9 = 0LL;
  v69[1] = 0;
  v10 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0;
  v12 = (unsigned int *)a4;
  BugCheckParameter2 = 0LL;
  if ( v10 )
  {
    CellPaged = (_DWORD *)HvpGetCellPaged(BugCheckParameter3, a2, v69);
  }
  else
  {
    CellPaged = (_DWORD *)HvpGetCellFlat(BugCheckParameter3, a2, v69);
  }
  v15 = CellPaged;
  if ( !CellPaged )
  {
    return (unsigned int)-1073741670;
  }
  v16 = a9;
  *v12 = -1;
  if ( v16 )
  {
    *v16 = 0LL;
  }
  if ( a5 && *(_QWORD *)(a5 + 208) != a5 + 208 )
  {
    v37 = CellPaged[5];
    SubkeyInHashByChildCell = 0;
    v78 = v37;
    v79 = 0;
    v72 = 0xFFFFFFFFLL;
    v73 = 0xFFFFFFFFLL;
    if ( v37 )
    {
      v74 = CellPaged[7];
    }
    else
    {
      v74 = -1;
    }
    v38 = CellPaged[6];
    if ( v38 )
    {
      v76 = v15[8];
    }
    else
    {
      v76 = -1;
    }
    v10 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0;
    v77 = v38 + v37;
    if ( v10 )
    {
      HvpReleaseCellPaged(BugCheckParameter3, v69);
    }
    else
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)v69);
    }
    v15 = 0LL;
    for ( i = 0; ; i = v70 + 1 )
    {
      v70 = i;
      if ( i >= v77 )
      {
        break;
      }
      v40 = v78;
      v41 = *(_BYTE *)(BugCheckParameter3 + 140) & 1;
      BugCheckParameter2 = 0LL;
      if ( i >= v78 )
      {
        if ( v41 )
        {
          CellFlat = (_WORD *)HvpGetCellFlat(BugCheckParameter3, v76, (unsigned int *)&v73);
        }
        else
        {
          CellFlat = (_WORD *)HvpGetCellPaged(BugCheckParameter3, v76, &v73);
        }
        if ( !CellFlat )
        {
          return (unsigned int)-1073741670;
        }
        *v12 = CmpDoFindSubKeyByNumber(BugCheckParameter3, CellFlat, v70 - v40);
        v46 = &v73;
      }
      else
      {
        if ( v41 )
        {
          v42 = (_WORD *)HvpGetCellFlat(BugCheckParameter3, v74, (unsigned int *)&v72);
        }
        else
        {
          v42 = (_WORD *)HvpGetCellPaged(BugCheckParameter3, v74, &v72);
        }
        v43 = v42;
        if ( !v42 )
        {
          return (unsigned int)-1073741670;
        }
        v44 = v70;
        v75 = v70;
        v68 = 0xFFFFFFFFLL;
        if ( *v42 == 26994 )
        {
          for ( j = 0LL; ; j = (unsigned int)(j + 1) )
          {
            if ( (unsigned int)j >= (unsigned __int16)v43[1] )
            {
              v44 = v75;
              goto LABEL_87;
            }
            v54 = *(_DWORD *)&v43[2 * j + 2];
            if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
            {
              v55 = HvpGetCellFlat(BugCheckParameter3, v54, (unsigned int *)&v68);
            }
            else
            {
              v55 = HvpGetCellPaged(BugCheckParameter3, v54, &v68);
            }
            v56 = (_WORD *)v55;
            if ( !v55 )
            {
              v45 = -1;
              goto LABEL_89;
            }
            v57 = *(unsigned __int16 *)(v55 + 2);
            v58 = *(_BYTE *)(BugCheckParameter3 + 140);
            if ( v75 < v57 )
            {
              break;
            }
            v75 -= v57;
            if ( (v58 & 1) != 0 )
            {
              HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v68);
            }
            else
            {
              HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v68);
            }
          }
          if ( ((*v56 - 26220) & 0xFDFF) != 0 )
          {
            v45 = *(_DWORD *)&v56[2 * v75 + 2];
          }
          else
          {
            v45 = *(_DWORD *)&v56[4 * v75 + 2];
          }
          if ( (v58 & 1) != 0 )
          {
            HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v68);
          }
          else
          {
            HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v68);
          }
        }
        else
        {
LABEL_87:
          if ( ((*v43 - 26220) & 0xFDFF) != 0 )
          {
            v45 = *(_DWORD *)&v43[2 * v44 + 2];
          }
          else
          {
            v45 = *(_DWORD *)&v43[4 * v44 + 2];
          }
        }
LABEL_89:
        *v12 = v45;
        v46 = &v72;
      }
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)v46);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)v46);
      }
      if ( *v12 == -1 )
      {
        return (unsigned int)-1073741670;
      }
      SubkeyInHashByChildCell = CmpFindSubkeyInHashByChildCell(
                                  (char *)a5,
                                  a6,
                                  BugCheckParameter3,
                                  *v12,
                                  (char **)&BugCheckParameter2);
      if ( SubkeyInHashByChildCell < 0 )
      {
        return (unsigned int)SubkeyInHashByChildCell;
      }
      v9 = BugCheckParameter2;
      if ( BugCheckParameter2 )
      {
        v60 = *(_QWORD *)(BugCheckParameter2 + 240);
        if ( !v60 || CmEqualTrans(a7, v60) )
        {
          v10 = CmpIsKeyDeleted(v9, a7) == 0;
          v47 = v79;
          if ( v10 )
          {
            v47 = ++v79;
          }
        }
        else
        {
          v47 = v79;
        }
      }
      else
      {
        v47 = ++v79;
      }
      if ( v47 == a3 + 1 )
      {
        goto LABEL_17;
      }
      if ( !v9 )
      {
        continue;
      }
      v48 = *(_QWORD *)(v9 + 32);
      v49 = *(_QWORD *)v9;
      do
      {
        if ( v49 <= 1 )
        {
          v59 = (__int64 *)(v9 + 224);
          if ( (__int64 *)*v59 != v59 )
          {
            KeBugCheckEx(0x51u, 0x34uLL, v9, 1uLL, 0LL);
          }
          v66 = a8;
          v67 = *(__int64 ***)(a8 + 8);
          if ( *v67 == (__int64 *)a8 )
          {
            *v59 = a8;
            *(_QWORD *)(v9 + 232) = v67;
            *v67 = v59;
            *(_QWORD *)(v66 + 8) = v59;
            *(_BYTE *)(v9 + 64) |= 1u;
            goto LABEL_165;
          }
          goto LABEL_149;
        }
        v50 = v49 - 1;
        v51 = v49;
        v52 = v49 == 3 && (*(_DWORD *)(v9 + 184) & 0x40000) != 0 && *(_BYTE *)(v48 + 2952) == 1;
        v49 = _InterlockedCompareExchange64((volatile signed __int64 *)v9, v50, v49);
      }
      while ( v49 != v51 );
      if ( v49 < v50 )
      {
        KeBugCheckEx(0x51u, 0x25uLL, v9, 0LL, 0LL);
      }
      if ( v52 )
      {
        CmpDoQueueLateUnloadWorker(v48);
      }
LABEL_165:
      ;
    }
    if ( i == v77 )
    {
      v64 = (_QWORD **)(a5 + 208);
      v73 = 0LL;
      v68 = a5 + 208;
      *v12 = -1;
      while ( 1 )
      {
        NextElement = CmListGetNextElement(v64, (_QWORD **)&v73, 32);
        v72 = (__int64)NextElement;
        if ( !NextElement )
        {
          break;
        }
        if ( CmEqualTrans(*((_QWORD *)NextElement + 7), a7) )
        {
          if ( *(_DWORD *)(v72 + 68) == 1 )
          {
            BugCheckParameter2 = *(_QWORD *)(v72 + 88);
            v9 = BugCheckParameter2;
            if ( CmRmIsKCBVisible(BugCheckParameter2, a7) )
            {
              if ( !CmpIsKeyDeleted(v9, a7) )
              {
                if ( v79 == a3 )
                {
                  *v12 = *(_DWORD *)(v9 + 40);
                  CmpReferenceKeyControlBlock(v9);
                  goto LABEL_17;
                }
                ++v79;
              }
            }
          }
        }
        v64 = (_QWORD **)v68;
        v9 = 0LL;
        BugCheckParameter2 = 0LL;
      }
    }
    goto LABEL_17;
  }
  v17 = CellPaged[5];
  v68 = 0xFFFFFFFFLL;
  *v12 = -1;
  if ( a3 >= v17 )
  {
    if ( *(_DWORD *)(BugCheckParameter3 + 216) <= 1u || (a3 -= v17, a3 >= CellPaged[6]) )
    {
      SubkeyInHashByChildCell = 0;
      goto LABEL_17;
    }
    v18 = CellPaged[8];
    v19 = BugCheckParameter3;
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      goto LABEL_9;
    }
  }
  else
  {
    v18 = CellPaged[7];
    v19 = BugCheckParameter3;
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
LABEL_9:
      v20 = (_WORD *)HvpGetCellFlat(v19, v18, (unsigned int *)&v68);
      goto LABEL_10;
    }
  }
  v20 = (_WORD *)HvpGetCellPaged(v19, v18, &v68);
LABEL_10:
  v21 = v20;
  if ( v20 )
  {
    v79 = -1;
    v80 = 0;
    if ( *v20 == 26994 )
    {
      for ( k = 0LL; (unsigned int)k < (unsigned __int16)v21[1]; k = (unsigned int)(k + 1) )
      {
        v32 = *(_DWORD *)&v21[2 * k + 2];
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          v33 = HvpGetCellFlat(BugCheckParameter3, v32, &v79);
        }
        else
        {
          v33 = HvpGetCellPaged(BugCheckParameter3, v32, &v79);
        }
        v34 = (_WORD *)v33;
        if ( !v33 )
        {
          v22 = -1;
          goto LABEL_14;
        }
        v35 = *(unsigned __int16 *)(v33 + 2);
        if ( a3 < v35 )
        {
          if ( ((*v34 - 26220) & 0xFDFF) != 0 )
          {
            v22 = *(_DWORD *)&v34[2 * a3 + 2];
          }
          else
          {
            v22 = *(_DWORD *)&v34[4 * a3 + 2];
          }
          if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v79);
          }
          else
          {
            HvpReleaseCellPaged(BugCheckParameter3, &v79);
          }
          goto LABEL_14;
        }
        a3 -= v35;
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v79);
        }
        else
        {
          HvpReleaseCellPaged(BugCheckParameter3, &v79);
        }
      }
    }
    if ( ((*v21 - 26220) & 0xFDFF) != 0 )
    {
      v22 = *(_DWORD *)&v21[2 * a3 + 2];
    }
    else
    {
      v22 = *(_DWORD *)&v21[4 * a3 + 2];
    }
LABEL_14:
    *v81 = v22;
    SubkeyInHashByChildCell = 0;
    if ( v21 )
    {
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0 )
      {
        HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v68);
        v12 = (unsigned int *)v81;
        goto LABEL_17;
      }
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v68);
    }
    v12 = (unsigned int *)v81;
  }
  else
  {
    v12 = (unsigned int *)v81;
    SubkeyInHashByChildCell = -1073741670;
  }
LABEL_17:
  if ( v16 && *v12 != -1 )
  {
    if ( !v9 )
    {
      if ( v15 )
      {
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(BugCheckParameter3, (__int64)v69);
        }
        else
        {
          HvpReleaseCellPaged(BugCheckParameter3, v69);
        }
        v15 = 0LL;
      }
      v29 = CmpFindSubkeyInHashByChildCell((char *)a5, a6, BugCheckParameter3, *v12, (char **)&BugCheckParameter2);
      v9 = BugCheckParameter2;
      SubkeyInHashByChildCell = v29;
      if ( v29 < 0 )
      {
        *v12 = -1;
      }
    }
    *v16 = v9;
    goto LABEL_36;
  }
  if ( !v9 )
  {
    goto LABEL_36;
  }
  v24 = *(_QWORD *)(v9 + 32);
  v25 = *(_QWORD *)v9;
  do
  {
    if ( v25 <= 1 )
    {
      v36 = (__int64 *)(v9 + 224);
      if ( (__int64 *)*v36 != v36 )
      {
        KeBugCheckEx(0x51u, 0x34uLL, v9, 1uLL, 0LL);
      }
      v62 = a8;
      v63 = *(__int64 ***)(a8 + 8);
      if ( *v63 == (__int64 *)a8 )
      {
        *v36 = a8;
        *(_QWORD *)(v9 + 232) = v63;
        *v63 = v36;
        *(_QWORD *)(v62 + 8) = v36;
        *(_BYTE *)(v9 + 64) |= 1u;
        goto LABEL_36;
      }
LABEL_149:
      __fastfail(3u);
    }
    v26 = v25 - 1;
    v27 = v25;
    v28 = v25 == 3 && (*(_DWORD *)(v9 + 184) & 0x40000) != 0 && *(_BYTE *)(v24 + 2952) == 1;
    v25 = _InterlockedCompareExchange64((volatile signed __int64 *)v9, v26, v25);
  }
  while ( v25 != v27 );
  if ( v25 < v26 )
  {
    KeBugCheckEx(0x51u, 0x25uLL, v9, 0LL, 0LL);
  }
  if ( v28 )
  {
    CmpDoQueueLateUnloadWorker(v24);
  }
LABEL_36:
  if ( v15 )
  {
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)v69);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, v69);
    }
  }
  return (unsigned int)SubkeyInHashByChildCell;
}
