/*
 * XREFs of CmEnumerateValueKeyFromMergedView
 * Callers:
 *     CmEnumerateValueKeyFromMergedViewCallout
 *     CmQueryKey
 * Callees:
 *     CmpFindNameInListWithStatus
 *     CmpIsKeyDeletedForKeyBody
 *     CmpLockRegistry
 *     CmpLockTwoKcbsShared
 *     CmpQueryKeyValueData
 *     CmpTransSearchAddTransFromKeyBody
 *     CmpUnlockRegistry
 *     CmpUnlockTwoKcbs
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmEnumerateValueKeyFromMergedView(
        __int64 a1,
        __int64 a2,
        char a3,
        unsigned int a4,
        int a5,
        _DWORD *Size,
        unsigned int a7,
        int *a8,
        unsigned int *a9)
{
  char v10; // r12
  char *v12; // rsi
  int KeyValueData; // ebx
  __int64 v15; // r14
  unsigned __int64 v16; // r13
  ULONG_PTR v17; // rcx
  unsigned int v18; // edx
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // r12
  __int64 *v21; // r15
  unsigned int v22; // edx
  __int64 *v23; // r14
  unsigned __int64 v24; // rsi
  unsigned int v25; // esi
  __int64 v26; // r13
  unsigned int v27; // edx
  ULONG_PTR v28; // rcx
  unsigned __int64 v29; // rax
  int NameInListWithStatus; // eax
  __int64 v31; // rcx
  __int64 v32; // rcx
  ULONG_PTR v33; // rcx
  unsigned int v34; // edx
  unsigned __int64 CellPaged; // rax
  unsigned __int64 v36; // rsi
  unsigned int v37; // edx
  ULONG_PTR v38; // rcx
  unsigned __int64 CellFlat; // rax
  unsigned int v40; // edx
  ULONG_PTR v41; // rcx
  unsigned __int64 v42; // rax
  unsigned int v43; // edx
  ULONG_PTR v44; // rcx
  unsigned __int64 v45; // rax
  __int64 v46; // r8
  __int64 v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // rcx
  char v52; // al
  __int64 v53; // rdx
  unsigned int v54; // ebx
  unsigned int v55; // edx
  unsigned int v56; // [rsp+48h] [rbp-79h]
  unsigned int v57; // [rsp+48h] [rbp-79h]
  unsigned int v58[2]; // [rsp+50h] [rbp-71h] BYREF
  unsigned int v59[2]; // [rsp+58h] [rbp-69h] BYREF
  unsigned int v60[2]; // [rsp+60h] [rbp-61h] BYREF
  int v61[2]; // [rsp+68h] [rbp-59h]
  unsigned __int64 v62; // [rsp+70h] [rbp-51h]
  unsigned int v63[2]; // [rsp+78h] [rbp-49h] BYREF
  unsigned int v64[2]; // [rsp+80h] [rbp-41h] BYREF
  __int64 v65; // [rsp+88h] [rbp-39h] BYREF
  int *v66; // [rsp+90h] [rbp-31h]
  __int64 v67; // [rsp+98h] [rbp-29h]
  unsigned int *v68; // [rsp+A0h] [rbp-21h]
  unsigned __int64 v69; // [rsp+A8h] [rbp-19h]
  unsigned __int64 v70; // [rsp+B0h] [rbp-11h]
  __int128 v71; // [rsp+B8h] [rbp-9h] BYREF
  char *v72; // [rsp+108h] [rbp+47h] BYREF
  char v73; // [rsp+118h] [rbp+57h]
  unsigned int v74; // [rsp+120h] [rbp+5Fh]

  v74 = a4;
  v73 = a3;
  v72 = 0LL;
  v63[0] = -1;
  v63[1] = 0;
  v10 = a3;
  v64[0] = -1;
  v64[1] = 0;
  v12 = 0LL;
  v59[0] = -1;
  v59[1] = 0;
  v60[0] = -1;
  v60[1] = 0;
  v58[0] = -1;
  v58[1] = 0;
  LODWORD(v65) = 0;
  v71 = 0LL;
  if ( !a3 )
  {
    CmpLockRegistry();
  }
  if ( !*(_QWORD *)(a1 + 56) )
  {
    KeyValueData = 0;
    if ( !*(_QWORD *)(a1 + 64) )
    {
LABEL_9:
      v15 = *(_QWORD *)(a1 + 8);
      v16 = *(_QWORD *)(a2 + 8);
      v67 = v15;
      *(_QWORD *)v61 = v16;
      if ( !v10 )
      {
        CmpLockTwoKcbsShared(v15, v16);
      }
      if ( CmpIsKeyDeletedForKeyBody(a1, (__int64)v12) )
      {
        v52 = *(_BYTE *)(a1 + 48);
      }
      else
      {
        if ( !CmpIsKeyDeletedForKeyBody(a2, (__int64)v12) )
        {
          v66 = 0LL;
          if ( v12 )
          {
            v53 = 0LL;
            v69 = 0LL;
            v68 = 0LL;
            if ( *(char **)(v15 + 288) == v12 )
            {
              v53 = v15 + 280;
              v68 = (unsigned int *)(v15 + 280);
            }
            if ( *(char **)(v16 + 288) == v12 )
            {
              v66 = (int *)(v16 + 280);
            }
            if ( v53 )
            {
LABEL_20:
              v62 = 0LL;
              if ( !v66 )
              {
                v37 = *(_DWORD *)(v16 + 40);
                v21 = (__int64 *)(v16 + 32);
                v38 = *(_QWORD *)(v16 + 32);
                if ( (*(_BYTE *)(v38 + 140) & 1) != 0 )
                {
                  CellFlat = HvpGetCellFlat(v38, v37, v64);
                }
                else
                {
                  CellFlat = HvpGetCellPaged(v38, v37, v64);
                }
                v62 = CellFlat;
                v36 = CellFlat;
                if ( !CellFlat )
                {
                  KeyValueData = -1073741670;
                  v23 = (__int64 *)(v15 + 32);
LABEL_52:
                  if ( v69 )
                  {
                    v50 = *v23;
                    if ( (*(_BYTE *)(*v23 + 140) & 1) != 0 )
                    {
                      HvpReleaseCellFlat(v50, (__int64)v63);
                    }
                    else
                    {
                      HvpReleaseCellPaged(v50, v63);
                    }
                  }
                  if ( v36 )
                  {
                    v51 = *v21;
                    if ( (*(_BYTE *)(*v21 + 140) & 1) != 0 )
                    {
                      HvpReleaseCellFlat(v51, (__int64)v64);
                    }
                    else
                    {
                      HvpReleaseCellPaged(v51, v64);
                    }
                  }
                  v15 = v67;
                  goto LABEL_55;
                }
                v66 = (int *)(CellFlat + 36);
              }
              v20 = 0LL;
              v21 = (__int64 *)(v16 + 32);
              v22 = 0;
              v56 = 0;
              LODWORD(v72) = 0;
              v23 = (__int64 *)(v15 + 32);
              while ( 1 )
              {
                v24 = 0LL;
                if ( v22 > v74 )
                {
                  goto LABEL_49;
                }
                v25 = v56;
                if ( v56 >= *v68 )
                {
                  break;
                }
                v33 = *v23;
                v34 = v68[1];
                if ( (*(_BYTE *)(*v23 + 140) & 1) != 0 )
                {
                  CellPaged = HvpGetCellFlat(v33, v34, v59);
                }
                else
                {
                  CellPaged = HvpGetCellPaged(v33, v34, v59);
                }
                v20 = CellPaged;
                if ( !CellPaged )
                {
                  KeyValueData = -1073741670;
                  goto LABEL_51;
                }
                v26 = *v23;
                v27 = *(_DWORD *)(CellPaged + 4LL * v56);
                v57 = v27;
                v28 = *v23;
                if ( (*(_BYTE *)(*v23 + 140) & 1) != 0 )
                {
                  v29 = HvpGetCellFlat(v28, v27, v58);
                }
                else
                {
                  v29 = HvpGetCellPaged(v28, v27, v58);
                }
                v70 = v29;
                if ( !v29 )
                {
                  KeyValueData = -1073741670;
                  v24 = 0LL;
                  goto LABEL_49;
                }
                *((_QWORD *)&v71 + 1) = v29 + 20;
                LOWORD(v71) = *(_WORD *)(v29 + 2);
                NameInListWithStatus = CmpFindNameInListWithStatus(
                                         *(_QWORD *)(*(_QWORD *)v61 + 32LL),
                                         v66,
                                         (unsigned __int8 **)&v71,
                                         (unsigned __int16)(*(_WORD *)(v29 + 16) & 1) << 16,
                                         0LL,
                                         &v65);
                if ( ((int)(NameInListWithStatus + 0x80000000) < 0 || NameInListWithStatus == -1073741772)
                  && (_DWORD)v65 == -1 )
                {
                  if ( (_DWORD)v72 == v74 )
                  {
                    v47 = v67;
                    v24 = 0LL;
                    v46 = v70;
LABEL_69:
                    KeyValueData = CmpQueryKeyValueData(v47, v57, v46, a5, Size, a7, a8);
                    if ( (*(_BYTE *)(v26 + 140) & 1) != 0 )
                    {
                      HvpReleaseCellFlat(v26, (__int64)v58);
                    }
                    else
                    {
                      HvpReleaseCellPaged(v26, v58);
                    }
                    goto LABEL_49;
                  }
                  LODWORD(v72) = (_DWORD)v72 + 1;
                }
                v31 = *v23;
                v56 = v25 + 1;
                if ( (*(_BYTE *)(*v23 + 140) & 1) != 0 )
                {
                  HvpReleaseCellFlat(v31, (__int64)v58);
                }
                else
                {
                  HvpReleaseCellPaged(v31, v58);
                }
                v22 = (unsigned int)v72;
                if ( v20 )
                {
                  v32 = *v23;
                  if ( (*(_BYTE *)(*v23 + 140) & 1) != 0 )
                  {
                    HvpReleaseCellFlat(v32, (__int64)v59);
                  }
                  else
                  {
                    HvpReleaseCellPaged(v32, v59);
                  }
                  v22 = (unsigned int)v72;
                  v20 = 0LL;
                }
              }
              v54 = v74;
              v55 = *v66 + v22;
              if ( v55 > v74 )
              {
                v40 = v66[1];
                v41 = *v21;
                if ( (*(_BYTE *)(*v21 + 140) & 1) != 0 )
                {
                  v42 = HvpGetCellFlat(v41, v40, v60);
                }
                else
                {
                  v42 = HvpGetCellPaged(v41, v40, v60);
                }
                v24 = v42;
                if ( !v42
                  || ((v26 = *v21,
                       v43 = *(_DWORD *)(v42 + 4LL * (v54 - (unsigned int)v72)),
                       v57 = v43,
                       v44 = *v21,
                       (*(_BYTE *)(*v21 + 140) & 1) == 0)
                    ? (v45 = HvpGetCellPaged(v44, v43, v58))
                    : (v45 = HvpGetCellFlat(v44, v43, v58)),
                      (v46 = v45) == 0) )
                {
                  KeyValueData = -1073741670;
                  goto LABEL_49;
                }
                v47 = *(_QWORD *)v61;
                goto LABEL_69;
              }
              v24 = 0LL;
              KeyValueData = -2147483622;
              if ( a9 )
              {
                *a9 = v55;
              }
LABEL_49:
              if ( v20 )
              {
                v48 = *v23;
                if ( (*(_BYTE *)(*v23 + 140) & 1) != 0 )
                {
                  HvpReleaseCellFlat(v48, (__int64)v59);
                }
                else
                {
                  HvpReleaseCellPaged(v48, v59);
                }
              }
              if ( v24 )
              {
                v49 = *v21;
                if ( (*(_BYTE *)(*v21 + 140) & 1) != 0 )
                {
                  HvpReleaseCellFlat(v49, (__int64)v60);
                }
                else
                {
                  HvpReleaseCellPaged(v49, v60);
                }
              }
LABEL_51:
              v10 = v73;
              v36 = v62;
              v16 = *(_QWORD *)v61;
              goto LABEL_52;
            }
          }
          v17 = *(_QWORD *)(v15 + 32);
          v18 = *(_DWORD *)(v15 + 40);
          if ( (*(_BYTE *)(v17 + 140) & 1) != 0 )
          {
            v19 = HvpGetCellFlat(v17, v18, v63);
          }
          else
          {
            v19 = HvpGetCellPaged(v17, v18, v63);
          }
          v69 = v19;
          if ( v19 )
          {
            v68 = (unsigned int *)(v19 + 36);
            goto LABEL_20;
          }
          KeyValueData = -1073741670;
LABEL_55:
          if ( v10 )
          {
            return (unsigned int)KeyValueData;
          }
          CmpUnlockTwoKcbs((char *)v15, (char *)v16);
          goto LABEL_6;
        }
        v52 = *(_BYTE *)(a2 + 48);
      }
      KeyValueData = (v52 & 1) != 0 ? -1073740763 : -1073741444;
      goto LABEL_55;
    }
  }
  KeyValueData = CmpTransSearchAddTransFromKeyBody(a1, &v72);
  if ( KeyValueData >= 0 )
  {
    v12 = v72;
    goto LABEL_9;
  }
  if ( !v10 )
  {
LABEL_6:
    CmpUnlockRegistry();
  }
  return (unsigned int)KeyValueData;
}
