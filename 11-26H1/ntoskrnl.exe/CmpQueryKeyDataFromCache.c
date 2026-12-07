/*
 * XREFs of CmpQueryKeyDataFromCache
 * Callers:
 *     CmpQueryKeyData
 *     CmQueryKey
 * Callees:
 *     CmEqualTrans
 *     CmGetVisibleSubkeyCount
 *     CmListGetNextElement
 *     CmpIsKeyDeleted
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpQueryKeyDataFromCache(__int64 a1, int a2, __int64 a3, unsigned int a4, _DWORD *a5, __int64 a6)
{
  __int64 v9; // rax
  unsigned __int16 v10; // si
  unsigned int v11; // r13d
  __int64 v12; // r15
  int v13; // r14d
  __int64 v14; // rax
  __int64 v15; // rbx
  int v16; // eax
  int v17; // ecx
  unsigned int v18; // edx
  ULONG_PTR v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rcx
  _QWORD **v24; // rax
  char *NextElement; // rax
  char *v26; // r14
  __int64 v27; // rax
  unsigned int v28; // r14d
  unsigned int v29; // edx
  ULONG_PTR v30; // rcx
  _QWORD *CellPaged; // rax
  _QWORD *v32; // rcx
  bool v33; // zf
  __int64 v34; // r14
  unsigned int v35; // edx
  ULONG_PTR v36; // rcx
  unsigned __int64 CellFlat; // rax
  unsigned int v38; // eax
  __int64 v39; // rcx
  __int64 v40; // rax
  unsigned int v41; // edx
  ULONG_PTR v42; // rcx
  unsigned __int64 v43; // rax
  unsigned __int64 v44; // r8
  unsigned __int16 v45; // cx
  unsigned int v46; // eax
  unsigned int v47; // ecx
  __int64 v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // rcx
  unsigned int v51; // [rsp+20h] [rbp-68h]
  int v52; // [rsp+24h] [rbp-64h]
  unsigned int v53[2]; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v54[2]; // [rsp+38h] [rbp-50h] BYREF
  unsigned int v55[2]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v56; // [rsp+48h] [rbp-40h]
  _QWORD *v57; // [rsp+50h] [rbp-38h] BYREF
  unsigned int v58; // [rsp+90h] [rbp+8h] BYREF
  int v59; // [rsp+94h] [rbp+Ch]

  v55[0] = -1;
  v55[1] = 0;
  v9 = *(_QWORD *)(a1 + 80);
  if ( !v9 )
  {
    return 3221225626LL;
  }
  v10 = 2 * *(_WORD *)(v9 + 24);
  if ( (*(_DWORD *)(v9 + 12) & 1) == 0 )
  {
    v10 = *(_WORD *)(v9 + 24);
  }
  if ( a2 == 4 )
  {
    v57 = 0LL;
    v58 = -1;
    v59 = 0;
    v11 = *(unsigned __int16 *)(a1 + 176);
    v12 = a6;
    if ( a6 )
    {
LABEL_45:
      v24 = (_QWORD **)(a1 + 208);
      while ( 1 )
      {
        NextElement = CmListGetNextElement(v24, &v57, 32);
        v26 = NextElement;
        if ( !NextElement )
        {
          break;
        }
        v33 = CmEqualTrans(*((_QWORD *)NextElement + 7), v12) == 0;
        v24 = (_QWORD **)(a1 + 208);
        if ( !v33 )
        {
          v24 = (_QWORD **)(a1 + 208);
          if ( *((_DWORD *)v26 + 17) == 1 )
          {
            v34 = *((_QWORD *)v26 + 11);
            v33 = CmpIsKeyDeleted(v34, 0LL) == 0;
            v24 = (_QWORD **)(a1 + 208);
            if ( v33 )
            {
              v35 = *(_DWORD *)(v34 + 40);
              v36 = *(_QWORD *)(v34 + 32);
              if ( (*(_BYTE *)(v36 + 140) & 1) != 0 )
              {
                CellFlat = HvpGetCellFlat(v36, v35, &v58);
              }
              else
              {
                CellFlat = HvpGetCellPaged(v36, v35, &v58);
              }
              if ( !CellFlat )
              {
                return (unsigned int)-1073741670;
              }
              v38 = (unsigned __int16)*(_DWORD *)(CellFlat + 52);
              if ( v11 < v38 )
              {
                v11 = v38;
              }
              v39 = *(_QWORD *)(v34 + 32);
              if ( (*(_BYTE *)(v39 + 140) & 1) != 0 )
              {
                HvpReleaseCellFlat(v39, (__int64)&v58);
              }
              else
              {
                HvpReleaseCellPaged(v39, &v58);
              }
              goto LABEL_45;
            }
          }
        }
      }
    }
    v53[0] = -1;
    v53[1] = 0;
    v54[0] = -1;
    v54[1] = 0;
    v58 = *(unsigned __int16 *)(a1 + 178);
    v51 = *(_DWORD *)(a1 + 180);
    if ( v12 && (v27 = *(_QWORD *)(a1 + 288)) != 0 && v27 == v12 && (v58 = 0, v28 = 0, v51 = 0, *(_DWORD *)(a1 + 280)) )
    {
      v29 = *(_DWORD *)(a1 + 284);
      v30 = *(_QWORD *)(a1 + 32);
      if ( (*(_BYTE *)(v30 + 140) & 1) != 0 )
      {
        CellPaged = (_QWORD *)HvpGetCellFlat(v30, v29, v53);
      }
      else
      {
        CellPaged = (_QWORD *)HvpGetCellPaged(v30, v29, v53);
      }
      v32 = CellPaged;
      v57 = CellPaged;
      if ( CellPaged )
      {
        v40 = 0LL;
        while ( 1 )
        {
          v52 = v40;
          if ( (unsigned int)v40 >= *(_DWORD *)(a1 + 280) )
          {
            v50 = *(_QWORD *)(a1 + 32);
            if ( (*(_BYTE *)(v50 + 140) & 1) != 0 )
            {
              HvpReleaseCellFlat(v50, (__int64)v53);
            }
            else
            {
              HvpReleaseCellPaged(v50, v53);
            }
            goto LABEL_7;
          }
          v41 = *((_DWORD *)v32 + v40);
          v42 = *(_QWORD *)(a1 + 32);
          v43 = (*(_BYTE *)(v42 + 140) & 1) != 0 ? HvpGetCellFlat(v42, v41, v54) : HvpGetCellPaged(v42, v41, v54);
          v44 = v43;
          if ( !v43 )
          {
            break;
          }
          v45 = 2 * *(_WORD *)(v43 + 2);
          if ( (*(_BYTE *)(v43 + 16) & 1) == 0 )
          {
            v45 = *(_WORD *)(v43 + 2);
          }
          if ( v58 < v45 )
          {
            v58 = v45;
          }
          v46 = *(_DWORD *)(v43 + 4);
          v47 = v46 + 0x80000000;
          if ( v46 < 0x80000000 )
          {
            v47 = *(_DWORD *)(v44 + 4);
          }
          if ( v28 < v47 )
          {
            v28 = v47;
            v51 = v47;
          }
          v48 = *(_QWORD *)(a1 + 32);
          if ( (*(_BYTE *)(v48 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(v48, (__int64)v54);
          }
          else
          {
            HvpReleaseCellPaged(v48, v54);
          }
          v40 = (unsigned int)(v52 + 1);
          v32 = v57;
        }
        v49 = *(_QWORD *)(a1 + 32);
        if ( (*(_BYTE *)(v49 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(v49, (__int64)v53);
        }
        else
        {
          HvpReleaseCellPaged(v49, v53);
        }
        v13 = -1073741670;
      }
      else
      {
        v13 = -1073741670;
      }
    }
    else
    {
LABEL_7:
      v13 = 0;
    }
    if ( v13 >= 0 )
    {
      *a5 = 40;
      if ( a4 < 0x28 )
      {
        return (unsigned int)-1073741789;
      }
      else
      {
        v14 = 0LL;
        v56 = 0LL;
        v15 = *(_QWORD *)(a1 + 168);
        if ( v12 )
        {
          while ( 1 )
          {
            if ( !v14 )
            {
              v14 = *(_QWORD *)(a1 + 216);
              v56 = v14;
            }
            if ( a1 + 208 == v14 )
            {
              break;
            }
            v57 = (_QWORD *)(v14 - 32);
            v56 = *(_QWORD *)(v14 + 8);
            if ( v14 == 32 )
            {
              break;
            }
            if ( CmEqualTrans(*(_QWORD *)(v14 - 32 + 56), v12) && *((_DWORD *)v57 + 17) == 8 )
            {
              v15 = v57[11];
              break;
            }
            v14 = v56;
          }
        }
        *(_QWORD *)a3 = v15;
        *(_DWORD *)(a3 + 8) = 0;
        *(_DWORD *)(a3 + 32) = v10;
        v16 = -1;
        if ( a1 )
        {
          if ( v12 && (v21 = *(_QWORD *)(a1 + 288)) != 0 && v21 == v12 )
          {
            v16 = *(_DWORD *)(a1 + 280);
          }
          else
          {
            v16 = *(_DWORD *)(a1 + 96);
          }
        }
        *(_DWORD *)(a3 + 20) = v16;
        *(_DWORD *)(a3 + 16) = v11;
        *(_DWORD *)(a3 + 24) = v58;
        *(_DWORD *)(a3 + 28) = v51;
        v17 = *(_DWORD *)(a1 + 8);
        if ( (v17 & 0x40) == 0 && *(_QWORD *)(a1 + 208) == a1 + 208 )
        {
          if ( (v17 & 1) != 0 )
          {
            *(_DWORD *)(a3 + 12) = 0;
          }
          else if ( (v17 & 2) != 0 )
          {
            *(_DWORD *)(a3 + 12) = 1;
          }
          else if ( (v17 & 4) != 0 )
          {
            *(_DWORD *)(a3 + 12) = **(_DWORD **)(a1 + 112);
          }
          else
          {
            *(_DWORD *)(a3 + 12) = *(_DWORD *)(a1 + 112);
          }
        }
        else
        {
          v18 = *(_DWORD *)(a1 + 40);
          v19 = *(_QWORD *)(a1 + 32);
          if ( (*(_BYTE *)(v19 + 140) & 1) != 0 )
          {
            v20 = HvpGetCellFlat(v19, v18, v55);
          }
          else
          {
            v20 = HvpGetCellPaged(v19, v18, v55);
          }
          if ( v20 )
          {
            *(_DWORD *)(a3 + 12) = CmGetVisibleSubkeyCount(a1, v20, v12);
            v22 = *(_QWORD *)(a1 + 32);
            if ( (*(_BYTE *)(v22 + 140) & 1) != 0 )
            {
              HvpReleaseCellFlat(v22, (__int64)v55);
            }
            else
            {
              HvpReleaseCellPaged(v22, v55);
            }
          }
          else
          {
            return (unsigned int)-1073741670;
          }
        }
      }
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v13;
}
