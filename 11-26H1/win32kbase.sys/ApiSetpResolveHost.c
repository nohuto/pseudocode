/*
 * XREFs of ApiSetpResolveHost
 * Callers:
 *     ApiSetResolveToHost
 * Callees:
 *     ApiSetpGetContractKeyInfo
 *     ApiSetpGetSearchKeyHash
 *     ApiSetpIsFeatureEnabled
 *     ApiSetpSearchForSectionIndex_V7
 */

__int64 __fastcall ApiSetpResolveHost(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, char *a6, __int64 a7)
{
  char v8; // si
  unsigned __int16 v9; // ax
  __int64 v10; // r14
  char v11; // cl
  unsigned __int64 v12; // rdi
  char v13; // dl
  char v14; // cl
  int v15; // eax
  __int64 v16; // rcx
  unsigned __int16 v17; // r8
  char v18; // al
  unsigned __int16 v19; // ax
  unsigned __int64 v20; // rdi
  char v21; // dl
  char v22; // cl
  int SearchKeyHash; // eax
  char v24; // al
  int v25; // ecx
  unsigned __int64 v26; // rcx
  bool v27; // al
  unsigned __int16 v28; // ax
  char v29; // cl
  unsigned __int64 v30; // rdi
  char v31; // dl
  char v32; // cl
  int v33; // eax
  unsigned __int64 v34; // rdx
  __int16 v35; // ax
  unsigned __int8 v37; // [rsp+20h] [rbp-40h]
  unsigned __int8 v38; // [rsp+20h] [rbp-40h]
  unsigned __int8 v39; // [rsp+20h] [rbp-40h]
  __int128 v40; // [rsp+30h] [rbp-30h] BYREF
  __int128 v41; // [rsp+40h] [rbp-20h]
  __int64 v42; // [rsp+50h] [rbp-10h]

  v42 = 0LL;
  v8 = 0;
  *(_OWORD *)a7 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  if ( !ApiSetpGetContractKeyInfo(a2, a3, a3, (__int64)&v40) )
  {
    goto LABEL_34;
  }
  switch ( HIDWORD(v40) )
  {
    case 1:
      v28 = ApiSetpSearchForSectionIndex_V7(a1, a1 + 44, (__int64)&v40, 1);
      if ( v28 != 0xFFFF )
      {
        v10 = *(unsigned __int16 *)(a1 + 18);
        v29 = *(_BYTE *)(a1 + 2);
        v39 = *(_BYTE *)(a1 + 55);
        v30 = a1 + *(unsigned __int8 *)(a1 + 52) * (unsigned __int64)v28 - v10 + *(unsigned int *)(a1 + 44);
        v31 = v29 & 0x10;
        v32 = v29 & 8;
        v33 = (*(_BYTE *)(a1 + 53) & 4) != 0
            ? (unsigned __int8)ApiSetpGetSearchKeyHash((__int64)&v40, 1, v32 != 0, v31 != 0, v39)
            : ApiSetpGetSearchKeyHash((__int64)&v40, 1, v32 != 0, v31 != 0, v39);
        if ( *(_DWORD *)v30 == v33 )
        {
          v17 = *(_WORD *)(v30 + 4);
          v18 = *(_BYTE *)(v30 + 10);
          goto LABEL_30;
        }
      }
      break;
    case 2:
      v8 = 1;
      v19 = ApiSetpSearchForSectionIndex_V7(a1, a1 + 56, (__int64)&v40, 0);
      if ( v19 != 0xFFFF )
      {
        v38 = *(_BYTE *)(a1 + 67);
        v20 = a1
            + v19 * (unsigned __int64)*(unsigned __int8 *)(a1 + 64)
            - *(unsigned __int16 *)(a1 + 18)
            + *(unsigned int *)(a1 + 56);
        v21 = *(_BYTE *)(a1 + 2) & 0x10;
        v22 = *(_BYTE *)(a1 + 2) & 8;
        if ( (*(_BYTE *)(a1 + 65) & 4) != 0 )
        {
          SearchKeyHash = (unsigned __int8)ApiSetpGetSearchKeyHash((__int64)&v40, 0, v22 != 0, v21 != 0, v38);
        }
        else
        {
          SearchKeyHash = ApiSetpGetSearchKeyHash((__int64)&v40, 0, v22 != 0, v21 != 0, v38);
        }
        if ( *(_DWORD *)v20 != SearchKeyHash )
        {
          v8 = 0;
          break;
        }
        v24 = *(_BYTE *)(v20 + 6);
        if ( (v24 & 4) == 0 || (v24 & 2) == 0 && ((v25 = *(_DWORD *)(v20 + 8)) == 0 || ApiSetpIsFeatureEnabled(v25)) )
        {
          LOWORD(v10) = *(_WORD *)(a1 + 18);
          v26 = *(unsigned int *)(a1 + 44)
              + *(unsigned __int8 *)(a1 + 52) * (unsigned __int64)*(unsigned __int16 *)(v20 + 4)
              - (unsigned __int16)v10;
          v17 = *(_WORD *)(v26 + a1 + 4);
          v27 = (*(_BYTE *)(v26 + a1 + 10) & 2) != 0;
LABEL_31:
          v8 = 1;
          if ( v27 )
          {
            v34 = *(unsigned int *)(a1 + 92)
                + v17 * (unsigned __int64)*(unsigned __int8 *)(a1 + 100)
                - (unsigned __int16)v10;
            if ( *(_BYTE *)(v34 + a1 + 10) <= *(_BYTE *)(a1 + 3) )
            {
              *(_QWORD *)(a7 + 8) = a1
                                  + *(unsigned int *)(a1 + 36)
                                  + (unsigned __int64)*(unsigned int *)(v34 + a1 + 4)
                                  - (unsigned __int16)v10;
              v35 = 2 * *(_WORD *)(v34 + a1 + 8);
              *(_WORD *)a7 = v35;
              *(_WORD *)(a7 + 2) = v35;
            }
          }
        }
      }
      break;
    case 3:
      v9 = ApiSetpSearchForSectionIndex_V7(a1, a1 + 68, (__int64)&v40, 0);
      if ( v9 != 0xFFFF )
      {
        v10 = *(unsigned __int16 *)(a1 + 18);
        v11 = *(_BYTE *)(a1 + 2);
        v37 = *(_BYTE *)(a1 + 79);
        v12 = a1 + *(unsigned __int8 *)(a1 + 76) * (unsigned __int64)v9 - v10 + *(unsigned int *)(a1 + 68);
        v13 = v11 & 0x10;
        v14 = v11 & 8;
        v15 = (*(_BYTE *)(a1 + 77) & 4) != 0
            ? (unsigned __int8)ApiSetpGetSearchKeyHash((__int64)&v40, 0, v14 != 0, v13 != 0, v37)
            : ApiSetpGetSearchKeyHash((__int64)&v40, 0, v14 != 0, v13 != 0, v37);
        if ( *(_DWORD *)v12 == v15
          && ((*(_BYTE *)(v12 + 10) & 4) == 0 || (unsigned int)WORD4(v41) <= *(unsigned __int8 *)(v12 + 9)) )
        {
          v16 = *(unsigned int *)(a1 + 44)
              + *(unsigned __int8 *)(a1 + 52) * (unsigned __int64)*(unsigned __int16 *)(v12 + 4)
              - v10;
          v17 = *(_WORD *)(v16 + a1 + 4);
          v18 = *(_BYTE *)(v16 + a1 + 10);
LABEL_30:
          v27 = (v18 & 2) != 0;
          goto LABEL_31;
        }
      }
      break;
  }
LABEL_34:
  *a6 = v8;
  return 0LL;
}
