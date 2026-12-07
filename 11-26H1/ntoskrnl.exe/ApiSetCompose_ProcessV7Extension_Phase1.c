/*
 * XREFs of ApiSetCompose_ProcessV7Extension_Phase1
 * Callers:
 *     ApiSetComposeSchema_V7
 * Callees:
 *     ApiSetpGetContractKeyInfo
 *     ApiSetpSearchForApiSetA
 *     ApiSetpSearchForSectionIndex_V7
 *     ApiSetSchemaExpander_InsertContractEntry
 *     ApiSetSchemaExpander_InsertExtensionNameEntry
 *     ApiSetSchemaExpander_InsertGroupContractEntry
 *     ApiSetSchemaExpander_InsertHostEntry
 *     ApiSetSchemaExpander_InsertSemverContractEntry
 */

__int64 __fastcall ApiSetCompose_ProcessV7Extension_Phase1(__int64 a1, __int64 a2)
{
  __int16 v3; // cx
  int inserted; // ebx
  __int64 v6; // rax
  __int64 v7; // rcx
  bool v8; // cf
  unsigned int v9; // edx
  __int64 v10; // r12
  __int64 v11; // r12
  __int64 v12; // rsi
  int v13; // r15d
  __int64 v14; // rsi
  unsigned __int16 v15; // ax
  unsigned __int64 v16; // r14
  unsigned __int16 v17; // r10
  char v18; // al
  __int64 v19; // rsi
  unsigned __int16 v20; // ax
  int v21; // eax
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rdx
  unsigned __int16 v25; // ax
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // rdx
  __int64 v29; // r14
  __int64 v30; // rdx
  unsigned __int64 v31; // r8
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // r8
  unsigned __int64 v35; // rdx
  __int64 v36; // rsi
  __int64 v37; // rdx
  unsigned __int64 v38; // r8
  __int64 v39; // rcx
  __int64 v40; // rax
  bool v41; // cf
  int v42; // ecx
  __int64 v43; // r15
  __int64 v44; // rax
  __int64 v45; // rcx
  unsigned __int16 v46; // r11
  unsigned int v47; // ecx
  __int64 v48; // r10
  __int64 v49; // r15
  __int64 v50; // rcx
  __int64 v51; // rdx
  __int64 v52; // r9
  __int64 v53; // rdx
  unsigned __int64 v54; // r8
  __int64 v55; // rcx
  __int64 v56; // rcx
  unsigned __int64 v57; // rdx
  __int64 v58; // rax
  __int64 v59; // r9
  __int64 v60; // rdx
  __int64 v61; // r10
  unsigned __int64 v62; // r8
  __int64 v63; // rcx
  unsigned __int16 v65; // [rsp+20h] [rbp-40h]
  __int16 v66; // [rsp+22h] [rbp-3Eh]
  unsigned int v67; // [rsp+24h] [rbp-3Ch]
  __int64 v68; // [rsp+28h] [rbp-38h]
  __int64 v69; // [rsp+28h] [rbp-38h]
  __int128 v70; // [rsp+30h] [rbp-30h] BYREF
  __int128 v71; // [rsp+40h] [rbp-20h]
  __int64 v72; // [rsp+50h] [rbp-10h]
  unsigned __int16 v73; // [rsp+A0h] [rbp+40h] BYREF
  int v74; // [rsp+B0h] [rbp+50h] BYREF
  unsigned __int16 v75; // [rsp+B8h] [rbp+58h] BYREF

  v3 = *(_WORD *)(a1 + 16);
  inserted = 0;
  if ( !v3 )
  {
LABEL_5:
    v8 = *(_WORD *)(a1 + 18) != 0;
    v9 = 0;
    while ( 1 )
    {
      v67 = v9;
      if ( !v8 )
      {
        return (unsigned int)inserted;
      }
      v10 = *(unsigned int *)(a1 + 12);
      v72 = 0LL;
      v11 = a1 + v10;
      v70 = 0LL;
      v71 = 0LL;
      v12 = 5LL * v9;
      v68 = v12;
      if ( !ApiSetpGetContractKeyInfo(
              (_QWORD *)(a1 + *(unsigned int *)(v11 + 20LL * v9)),
              *(_WORD *)(v11 + 20LL * v9 + 8),
              0,
              (__int64)&v70) )
      {
        return (unsigned int)-1073741773;
      }
      v13 = HIDWORD(v70);
      if ( (unsigned int)(HIDWORD(v70) - 1) > 2 )
      {
        return (unsigned int)-1073741773;
      }
      if ( (*(_BYTE *)(v11 + 4 * v12 + 17) & 8) != 0 )
      {
        LOBYTE(v73) = 1;
        if ( *(_WORD *)(v11 + 4 * v12 + 10) )
        {
          return (unsigned int)-1073741811;
        }
      }
      else
      {
        LOBYTE(v73) = 0;
      }
      v14 = *(_QWORD *)(a2 + 32);
      v15 = ApiSetpSearchForSectionIndex_V7(v14, (unsigned int *)(v14 + 44), (__int64)&v70, 1);
      v75 = v15;
      if ( v15 == 0xFFFF )
      {
        v16 = 0LL;
        inserted = ApiSetSchemaExpander_InsertContractEntry(a2, (__int64)&v70, &v75);
        if ( inserted < 0 )
        {
          return (unsigned int)inserted;
        }
        v13 = HIDWORD(v70);
      }
      else
      {
        v16 = v14
            + v15 * (unsigned __int64)*(unsigned __int8 *)(v14 + 52)
            - *(unsigned __int16 *)(v14 + 18)
            + *(unsigned int *)(v14 + 44);
      }
      v65 = -1;
      v17 = -1;
      v66 = -1;
      if ( v13 == 1 )
      {
        if ( !v16 )
        {
          v29 = v68;
          goto LABEL_41;
        }
        v18 = *(_BYTE *)(v16 + 10);
        v65 = *(_WORD *)(v16 + 4);
        v66 = *(_WORD *)(v16 + 6);
        goto LABEL_34;
      }
      v19 = *(_QWORD *)(a2 + 32);
      if ( v13 == 2 )
      {
        v20 = ApiSetpSearchForSectionIndex_V7(v19, (unsigned int *)(v19 + 56), (__int64)&v70, 0);
        v17 = v20;
        LOWORD(v74) = v20;
        if ( v20 != 0xFFFF )
        {
          v22 = *(unsigned __int16 *)(v19 + 18);
          v23 = *(unsigned int *)(v19 + 56) + v20 * (unsigned __int64)*(unsigned __int8 *)(v19 + 64) - v22;
          v18 = *(_BYTE *)(v19 + v23 + 6);
          v24 = *(unsigned int *)(v19 + 44)
              + *(unsigned __int16 *)(v19 + v23 + 4) * (unsigned __int64)*(unsigned __int8 *)(v19 + 52)
              - v22;
          v65 = *(_WORD *)(v19 + v24 + 4);
          v66 = *(_WORD *)(v19 + v24 + 6);
          goto LABEL_34;
        }
        if ( (_BYTE)v73 && v16 && (*(_BYTE *)(v16 + 10) & 1) != 0 )
        {
          goto LABEL_61;
        }
        v21 = ApiSetSchemaExpander_InsertGroupContractEntry(a2, (__int64)&v70, (unsigned __int16 *)&v74);
      }
      else
      {
        v25 = ApiSetpSearchForSectionIndex_V7(v19, (unsigned int *)(v19 + 68), (__int64)&v70, 0);
        v17 = v25;
        LOWORD(v74) = v25;
        if ( v25 != 0xFFFF )
        {
          v26 = *(unsigned __int16 *)(v19 + 18);
          v27 = *(unsigned int *)(v19 + 68) + v25 * (unsigned __int64)*(unsigned __int8 *)(v19 + 76) - v26;
          v28 = *(unsigned int *)(v19 + 44)
              + *(unsigned __int16 *)(v19 + v27 + 4) * (unsigned __int64)*(unsigned __int8 *)(v19 + 52)
              - v26;
          v65 = *(_WORD *)(v19 + v28 + 4);
          v66 = *(_WORD *)(v19 + v28 + 6);
          v18 = *(_BYTE *)(v19 + v27 + 10);
LABEL_34:
          if ( (v18 & 1) != 0 )
          {
            goto LABEL_61;
          }
          goto LABEL_35;
        }
        if ( (_BYTE)v73 && v16 && (*(_BYTE *)(v16 + 10) & 1) != 0 )
        {
          goto LABEL_61;
        }
        v21 = ApiSetSchemaExpander_InsertSemverContractEntry(a2, (__int64 *)&v70, (unsigned __int16 *)&v74);
      }
      inserted = v21;
      if ( v21 < 0 )
      {
        return (unsigned int)inserted;
      }
      v13 = HIDWORD(v70);
      v17 = v74;
LABEL_35:
      v29 = v68;
      if ( v13 == 2 )
      {
        v30 = *(_QWORD *)(a2 + 32);
        v31 = v17 * (unsigned __int64)*(unsigned __int8 *)(v30 + 64) - *(unsigned __int16 *)(v30 + 18);
        v32 = v30 + *(unsigned int *)(v30 + 56);
        *(_WORD *)(v32 + v31 + 4) = v75;
        *(_DWORD *)(v32 + v31 + 8) = *(_DWORD *)(v11 + 4 * v68 + 12);
      }
      else if ( v13 == 3 )
      {
        v33 = *(_QWORD *)(a2 + 32);
        v34 = v33 + *(unsigned int *)(v33 + 68);
        v35 = v17 * (unsigned __int64)*(unsigned __int8 *)(v33 + 76) - *(unsigned __int16 *)(v33 + 18);
        *(_WORD *)(v34 + v35 + 4) = v75;
        if ( (*(_BYTE *)(v11 + 4 * v68 + 17) & 4) != 0 )
        {
          *(_BYTE *)(v34 + v35 + 10) |= 4u;
        }
      }
LABEL_41:
      v36 = 0LL;
      if ( *(_BYTE *)(a2 + 16) && v13 == 3 )
      {
        v36 = ApiSetpSearchForApiSetA(*(_DWORD **)(a2 + 40), (unsigned __int8 *)v70, WORD1(v71));
      }
      if ( (_BYTE)v73 )
      {
        v37 = *(_QWORD *)(a2 + 32);
        v38 = v75 * (unsigned __int64)*(unsigned __int8 *)(v37 + 52) - *(unsigned __int16 *)(v37 + 18);
        v39 = v37 + *(unsigned int *)(v37 + 44);
        *(_BYTE *)(v39 + v38 + 10) &= ~2u;
        *(_DWORD *)(v39 + v38 + 4) = -1;
        *(_WORD *)(v39 + v38 + 8) = 0;
        if ( v36 )
        {
          v40 = *(_QWORD *)(a2 + 40) + *(unsigned int *)(v36 + 16);
          *(_OWORD *)v40 = 0LL;
          *(_DWORD *)(v40 + 16) = 0;
          *(_DWORD *)(v36 + 20) = 1;
        }
      }
      else
      {
        v41 = *(_WORD *)(v11 + 4 * v29 + 10) != 0;
        v42 = 0;
        while ( 1 )
        {
          v74 = v42;
          if ( !v41 )
          {
            break;
          }
          v69 = a1 + *(unsigned int *)(v11 + 4 * v29 + 4);
          v43 = 2LL * (unsigned __int16)v42;
          v72 = 0LL;
          v70 = 0LL;
          BYTE10(v70) = 1;
          v44 = a1 + *(unsigned int *)(v69 + 16LL * (unsigned __int16)v42);
          WORD4(v70) = *(_WORD *)(v69 + 16LL * (unsigned __int16)v42 + 8);
          v71 = 0LL;
          WORD1(v71) = WORD4(v70);
          v45 = *(_QWORD *)(a2 + 32);
          *(_QWORD *)&v70 = v44;
          v73 = ApiSetpSearchForSectionIndex_V7(
                  v45,
                  (unsigned int *)(v45 + 92),
                  (__int64)&v70,
                  (*(_BYTE *)(v45 + 101) & 2) != 0);
          v46 = v73;
          if ( v73 == 0xFFFF )
          {
            inserted = ApiSetSchemaExpander_InsertHostEntry(a2, (__int64)&v70, &v73);
            if ( inserted < 0 )
            {
              return (unsigned int)inserted;
            }
            v46 = v73;
          }
          if ( *(_WORD *)(v69 + 8 * v43 + 10) )
          {
            if ( v65 == 0xFFFF )
            {
              return (unsigned int)-1073741271;
            }
            v47 = *(_DWORD *)(a2 + 156);
            LOBYTE(v73) = 1;
            *(_DWORD *)(a2 + 156) = v47 + 16;
            v48 = *(_QWORD *)(a2 + 32);
            v49 = (unsigned __int16)(v47 >> 4);
            v50 = *(unsigned __int16 *)(v48 + 18);
            v51 = *(unsigned int *)(v48 + 92) + v65 * (unsigned __int64)*(unsigned __int8 *)(v48 + 100) - v50;
            v52 = *(unsigned int *)(v48 + 104) + v49 * *(unsigned __int16 *)(v48 + 114) - v50;
            *(_DWORD *)(v48 + v52 + 8) = *(_DWORD *)(v48 + v51 + 4);
            *(_WORD *)(v48 + v52 + 14) = *(_WORD *)(v48 + v51 + 8);
            v53 = *(_QWORD *)(a2 + 32);
            v54 = v46 * (unsigned __int64)*(unsigned __int8 *)(v53 + 100) - *(unsigned __int16 *)(v53 + 18);
            v55 = v53 + *(unsigned int *)(v53 + 92);
            *(_DWORD *)(v48 + v52 + 4) = *(_DWORD *)(v55 + v54 + 4);
            *(_WORD *)(v48 + v52 + 12) = *(_WORD *)(v55 + v54 + 8);
            *(_WORD *)(v48 + v52) = v66;
          }
          else
          {
            LOBYTE(v73) = 0;
            LOWORD(v49) = -1;
          }
          v56 = *(_QWORD *)(a2 + 32);
          v57 = v75 * (unsigned __int64)*(unsigned __int8 *)(v56 + 52) - *(unsigned __int16 *)(v56 + 18);
          v58 = v56 + *(unsigned int *)(v56 + 44);
          *(_BYTE *)(v58 + v57 + 10) |= 2u;
          *(_WORD *)(v58 + v57 + 4) = v46;
          if ( (_BYTE)v73 )
          {
            *(_WORD *)(v58 + v57 + 6) = v49;
            ++*(_WORD *)(v58 + v57 + 8);
          }
          if ( v36 )
          {
            v59 = *(_QWORD *)(a2 + 32);
            v60 = *(unsigned int *)(v36 + 16);
            v61 = v59 + *(unsigned int *)(v59 + 92);
            v62 = v46 * (unsigned __int64)*(unsigned __int8 *)(v59 + 100) - *(unsigned __int16 *)(v59 + 18);
            v63 = *(_QWORD *)(a2 + 40);
            *(_DWORD *)(v63 + v60 + 12) = *(_DWORD *)(v61 + v62 + 4) + *(_DWORD *)(v59 + 36);
            *(_DWORD *)(v63 + v60 + 16) = 2 * *(unsigned __int16 *)(v61 + v62 + 8);
          }
          HIWORD(v42) = HIWORD(v74);
          LOWORD(v42) = v74 + 1;
          v41 = (unsigned __int16)(v74 + 1) < *(_WORD *)(v11 + 4 * v29 + 10);
        }
      }
LABEL_61:
      v9 = v67 + 1;
      v8 = v67 + 1 < *(unsigned __int16 *)(a1 + 18);
    }
  }
  v72 = 0LL;
  v6 = *(unsigned int *)(a1 + 8);
  v70 = 0LL;
  WORD4(v70) = v3;
  v71 = 0LL;
  WORD1(v71) = v3;
  v7 = *(_QWORD *)(a2 + 32);
  *(_QWORD *)&v70 = a1 + v6;
  BYTE10(v70) = 0;
  if ( (unsigned __int16)ApiSetpSearchForSectionIndex_V7(
                           v7,
                           (unsigned int *)(v7 + 80),
                           (__int64)&v70,
                           (*(_BYTE *)(v7 + 89) & 2) != 0) == 0xFFFF )
  {
    inserted = ApiSetSchemaExpander_InsertExtensionNameEntry(a2, (__int64)&v70);
    if ( inserted < 0 )
    {
      return (unsigned int)inserted;
    }
    goto LABEL_5;
  }
  return (unsigned int)-1073741771;
}
