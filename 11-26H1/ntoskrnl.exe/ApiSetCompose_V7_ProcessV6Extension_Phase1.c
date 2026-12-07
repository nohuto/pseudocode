/*
 * XREFs of ApiSetCompose_V7_ProcessV6Extension_Phase1
 * Callers:
 *     ApiSetComposeSchema_V7
 * Callees:
 *     ApiSetpGetContractKeyInfo
 *     ApiSetpGetExtensionNameKeyInfo
 *     ApiSetpSearchForApiSet
 *     ApiSetpSearchForSectionIndex_V7
 *     ApiSetSchemaExpander_InsertContractEntry
 *     ApiSetSchemaExpander_InsertExtensionNameEntry
 *     ApiSetSchemaExpander_InsertHostEntry
 *     ApiSetSchemaExpander_InsertSemverContractEntry
 */

__int64 __fastcall ApiSetCompose_V7_ProcessV6Extension_Phase1(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  int inserted; // ebx
  __int64 v6; // r12
  __int64 v7; // r14
  unsigned int v8; // r13d
  wchar_t *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  unsigned int v14; // edx
  _QWORD *v15; // rcx
  __int64 v16; // rdi
  unsigned __int16 v17; // ax
  unsigned __int64 v18; // rdi
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r13
  __int64 v23; // rax
  __int64 v24; // r8
  unsigned int v25; // ecx
  __int64 v26; // r10
  __int64 v27; // r11
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // r9
  __int64 v31; // rdx
  __int64 v32; // rcx
  unsigned __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // rdx
  __int64 v36; // r10
  unsigned __int64 v37; // r8
  __int64 v38; // rcx
  __int64 v40; // [rsp+20h] [rbp-50h]
  int v41; // [rsp+28h] [rbp-48h]
  __int128 v42; // [rsp+30h] [rbp-40h] BYREF
  __int128 v43; // [rsp+40h] [rbp-30h]
  __int64 v44; // [rsp+50h] [rbp-20h]
  __int64 v45; // [rsp+58h] [rbp-18h]
  __int64 v46; // [rsp+60h] [rbp-10h]
  __int64 v47; // [rsp+68h] [rbp-8h]
  unsigned __int16 v48; // [rsp+B0h] [rbp+40h]
  unsigned __int16 v49; // [rsp+C0h] [rbp+50h] BYREF
  unsigned __int16 v50; // [rsp+C8h] [rbp+58h] BYREF

  v2 = 0LL;
  inserted = 0;
  v41 = 0;
  if ( *(_DWORD *)(a1 + 12) )
  {
    while ( 1 )
    {
      v6 = 3 * v2;
      v7 = a1 + *(unsigned int *)(a1 + 16);
      v8 = *(_DWORD *)(v7 + 24 * v2 + 8);
      LODWORD(v40) = v8;
      if ( (*(_DWORD *)(v7 + 24 * v2) & 4) == 0 )
      {
        break;
      }
      v9 = (wchar_t *)(a1 + *(unsigned int *)(v7 + 24 * v2 + 4));
      v44 = 0LL;
      v42 = 0LL;
      v43 = 0LL;
      if ( !ApiSetpGetExtensionNameKeyInfo(v9, v8 >> 1, 1, (__int64)&v42, v40) )
      {
        return (unsigned int)-1073741773;
      }
      if ( (unsigned __int16)ApiSetpSearchForSectionIndex_V7(
                               *(_QWORD *)(a2 + 32),
                               (unsigned int *)(*(_QWORD *)(a2 + 32) + 80LL),
                               (__int64)&v42,
                               (*(_BYTE *)(*(_QWORD *)(a2 + 32) + 89LL) & 2) != 0) != 0xFFFF )
      {
        return (unsigned int)-1073741771;
      }
      inserted = ApiSetSchemaExpander_InsertExtensionNameEntry(a2, (__int64)&v42);
      if ( inserted < 0 )
      {
        return (unsigned int)inserted;
      }
LABEL_38:
      v2 = (unsigned int)(v41 + 1);
      v41 = v2;
      if ( (unsigned int)v2 >= *(_DWORD *)(a1 + 12) )
      {
        return (unsigned int)inserted;
      }
    }
    v48 = -1;
    if ( v8 )
    {
      v42 = 0LL;
      v44 = 0LL;
      v10 = a1 + *(unsigned int *)(v7 + 24 * v2 + 4);
      WORD4(v42) = v8 >> 1;
      v43 = 0LL;
      WORD1(v43) = WORD4(v42);
      v11 = *(_QWORD *)(a2 + 32);
      BYTE10(v42) = 1;
      *(_QWORD *)&v42 = v10;
      v48 = ApiSetpSearchForSectionIndex_V7(
              v11,
              (unsigned int *)(v11 + 92),
              (__int64)&v42,
              (*(_BYTE *)(v11 + 101) & 2) != 0);
      v49 = v48;
      if ( v48 == 0xFFFF )
      {
        inserted = ApiSetSchemaExpander_InsertHostEntry(a2, (__int64)&v42, &v49);
        if ( inserted < 0 )
        {
          return (unsigned int)inserted;
        }
        v48 = v49;
      }
    }
    v12 = 0LL;
    HIDWORD(v40) = 0;
    if ( !*(_DWORD *)(v7 + 8 * v6 + 20) )
    {
      goto LABEL_38;
    }
    while ( 1 )
    {
      v44 = 0LL;
      v13 = a1 + *(unsigned int *)(v7 + 8 * v6 + 16);
      v47 = 5 * v12;
      v46 = v13;
      v42 = 0LL;
      v14 = *(_DWORD *)(v13 + 20 * v12 + 16);
      v15 = (_QWORD *)(a1 + *(unsigned int *)(v13 + 20 * v12 + 12));
      v43 = 0LL;
      if ( !ApiSetpGetContractKeyInfo(v15, v14 >> 1, 1, (__int64)&v42) || HIDWORD(v42) != 3 )
      {
        return (unsigned int)-1073741773;
      }
      v16 = *(_QWORD *)(a2 + 32);
      v17 = ApiSetpSearchForSectionIndex_V7(v16, (unsigned int *)(v16 + 44), (__int64)&v42, 1);
      v49 = v17;
      if ( v17 == 0xFFFF )
      {
        inserted = ApiSetSchemaExpander_InsertContractEntry(a2, (__int64)&v42, &v49);
        if ( inserted < 0 )
        {
          return (unsigned int)inserted;
        }
        v18 = *(_QWORD *)(a2 + 32)
            + v49 * (unsigned __int64)*(unsigned __int8 *)(*(_QWORD *)(a2 + 32) + 52LL)
            - *(unsigned __int16 *)(*(_QWORD *)(a2 + 32) + 18LL)
            + *(unsigned int *)(*(_QWORD *)(a2 + 32) + 44LL);
      }
      else
      {
        v18 = v17 * (unsigned __int64)*(unsigned __int8 *)(v16 + 52)
            - *(unsigned __int16 *)(v16 + 18)
            + *(_QWORD *)(a2 + 32)
            + *(unsigned int *)(v16 + 44);
      }
      v45 = *(_QWORD *)(a2 + 32);
      LOWORD(v19) = ApiSetpSearchForSectionIndex_V7(v45, (unsigned int *)(v45 + 68), (__int64)&v42, 0);
      v50 = v19;
      if ( (_WORD)v19 == 0xFFFF )
      {
        if ( !v8 && v18 && (*(_BYTE *)(v18 + 10) & 1) != 0 )
        {
          goto LABEL_37;
        }
        inserted = ApiSetSchemaExpander_InsertSemverContractEntry(a2, (__int64 *)&v42, &v50);
        if ( inserted < 0 )
        {
          return (unsigned int)inserted;
        }
        v20 = *(_QWORD *)(a2 + 32);
        v19 = v50;
      }
      else
      {
        v20 = v45;
        v19 = (unsigned __int16)v19;
      }
      v21 = v20 + v19 * *(unsigned __int8 *)(v20 + 76) - *(unsigned __int16 *)(v20 + 18) + *(unsigned int *)(v20 + 68);
      *(_WORD *)(v21 + 4) = v49;
      if ( (*(_BYTE *)(v21 + 10) & 1) == 0 )
      {
        v22 = 0LL;
        if ( *(_BYTE *)(a2 + 16) )
        {
          v22 = ApiSetpSearchForApiSet(*(_DWORD **)(a2 + 40), (const WCHAR *)v42, WORD1(v43));
        }
        if ( (_DWORD)v40 )
        {
          if ( *(_DWORD *)(v46 + 4 * v47 + 4) )
          {
            v24 = *(unsigned __int16 *)(v18 + 4);
            if ( (_WORD)v24 == 0xFFFF )
            {
              return (unsigned int)-1073741271;
            }
            v25 = *(_DWORD *)(a2 + 156);
            *(_DWORD *)(a2 + 156) = v25 + 16;
            v26 = *(_QWORD *)(a2 + 32);
            v27 = (unsigned __int16)(v25 >> 4);
            v28 = *(unsigned __int16 *)(v26 + 18);
            v29 = *(unsigned int *)(v26 + 92) + v24 * *(unsigned __int8 *)(v26 + 100) - v28;
            v30 = *(unsigned int *)(v26 + 104) + v27 * *(unsigned __int16 *)(v26 + 114) - v28;
            *(_DWORD *)(v26 + v30 + 8) = *(_DWORD *)(v26 + v29 + 4);
            *(_WORD *)(v26 + v30 + 14) = *(_WORD *)(v26 + v29 + 8);
            v31 = *(_QWORD *)(a2 + 32);
            v32 = v31 + *(unsigned int *)(v31 + 92);
            v33 = v48 * (unsigned __int64)*(unsigned __int8 *)(v31 + 100) - *(unsigned __int16 *)(v31 + 18);
            *(_DWORD *)(v26 + v30 + 4) = *(_DWORD *)(v32 + v33 + 4);
            *(_WORD *)(v26 + v30 + 12) = *(_WORD *)(v32 + v33 + 8);
            *(_WORD *)(v26 + v30) = *(_WORD *)(v18 + 6);
            ++*(_WORD *)(v18 + 8);
            *(_WORD *)(v18 + 6) = v27;
          }
          *(_BYTE *)(v18 + 10) |= 2u;
          *(_WORD *)(v18 + 4) = v48;
          if ( v22 )
          {
            v34 = *(_QWORD *)(a2 + 32);
            v35 = *(unsigned int *)(v22 + 16);
            v36 = v34 + *(unsigned int *)(v34 + 92);
            v37 = v48 * (unsigned __int64)*(unsigned __int8 *)(v34 + 100) - *(unsigned __int16 *)(v34 + 18);
            v38 = *(_QWORD *)(a2 + 40);
            *(_DWORD *)(v38 + v35 + 12) = *(_DWORD *)(v36 + v37 + 4) + *(_DWORD *)(v34 + 36);
            *(_DWORD *)(v38 + v35 + 16) = 2 * *(unsigned __int16 *)(v36 + v37 + 8);
          }
        }
        else
        {
          *(_BYTE *)(v18 + 10) &= ~2u;
          *(_DWORD *)(v18 + 4) = -1;
          *(_WORD *)(v18 + 8) = 0;
          if ( v22 )
          {
            v23 = *(_QWORD *)(a2 + 40) + *(unsigned int *)(v22 + 16);
            *(_OWORD *)v23 = 0LL;
            *(_DWORD *)(v23 + 16) = 0;
            *(_DWORD *)(v22 + 20) = 1;
          }
        }
        v8 = v40;
      }
LABEL_37:
      v12 = (unsigned int)(HIDWORD(v40) + 1);
      HIDWORD(v40) = v12;
      if ( (unsigned int)v12 >= *(_DWORD *)(v7 + 8 * v6 + 20) )
      {
        goto LABEL_38;
      }
    }
  }
  return (unsigned int)inserted;
}
