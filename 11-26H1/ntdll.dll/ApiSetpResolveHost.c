/*
 * XREFs of ApiSetpResolveHost
 * Callers:
 *     ApiSetResolveToHost
 *     ApiSetResolveToHostA_V7
 *     LdrpLoadDll
 *     LdrpPreprocessDllName
 *     LdrpSnapKernelBaseExtensions
 * Callees:
 *     ApiSetpGetContractKeyInfo
 *     ApiSetpIsFeatureEnabled
 *     ApiSetpSearchForHostOverrideIndex_V7
 *     ApiSetpSearchForSectionIndex_V7
 */

__int64 __fastcall ApiSetpResolveHost(
        __int64 a1,
        _QWORD *a2,
        unsigned __int16 a3,
        char a4,
        __int64 a5,
        char *a6,
        __int64 a7)
{
  char v8; // bp
  unsigned __int16 v9; // ax
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rcx
  unsigned __int16 v13; // r9
  unsigned __int16 v14; // r11
  unsigned __int16 v15; // si
  bool v16; // zf
  unsigned __int16 v17; // ax
  __int64 v18; // rsi
  unsigned __int64 v19; // r14
  char v20; // al
  int v21; // ecx
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rdx
  unsigned __int64 v25; // rdx
  __int16 v26; // ax
  unsigned int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // r8
  __int128 v31; // [rsp+30h] [rbp-68h] BYREF
  __int128 v32; // [rsp+40h] [rbp-58h]
  __int64 v33; // [rsp+50h] [rbp-48h]

  v33 = 0LL;
  v8 = 0;
  *(_OWORD *)a7 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  if ( !ApiSetpGetContractKeyInfo(a2, a3, a4, (__int64)&v31) )
  {
    goto LABEL_24;
  }
  switch ( HIDWORD(v31) )
  {
    case 1:
      LOWORD(v23) = ApiSetpSearchForSectionIndex_V7(a1, (unsigned int *)(a1 + 44), (__int64)&v31, 1);
      if ( (_WORD)v23 == 0xFFFF )
      {
        goto LABEL_24;
      }
      v22 = *(unsigned __int8 *)(a1 + 52);
      v23 = (unsigned __int16)v23;
      break;
    case 2:
      v8 = 1;
      v17 = ApiSetpSearchForSectionIndex_V7(a1, (unsigned int *)(a1 + 56), (__int64)&v31, 0);
      if ( v17 == 0xFFFF )
      {
        goto LABEL_24;
      }
      v18 = *(unsigned int *)(a1 + 56);
      v19 = a1 + v17 * (unsigned __int64)*(unsigned __int8 *)(a1 + 64) - *(unsigned __int16 *)(a1 + 18);
      v20 = *(_BYTE *)(v18 + v19 + 6);
      if ( (v20 & 4) != 0 )
      {
        if ( (v20 & 2) != 0 )
        {
          goto LABEL_24;
        }
        v21 = *(_DWORD *)(v18 + v19 + 8);
        if ( v21 )
        {
          if ( !ApiSetpIsFeatureEnabled(v21) )
          {
            goto LABEL_24;
          }
        }
      }
      v22 = *(unsigned __int16 *)(v18 + v19 + 4);
      v23 = *(unsigned __int8 *)(a1 + 52);
      break;
    case 3:
      v9 = ApiSetpSearchForSectionIndex_V7(a1, (unsigned int *)(a1 + 68), (__int64)&v31, 0);
      if ( v9 == 0xFFFF )
      {
        goto LABEL_24;
      }
      v10 = *(unsigned __int16 *)(a1 + 18);
      v11 = *(unsigned int *)(a1 + 68) + v9 * (unsigned __int64)*(unsigned __int8 *)(a1 + 76) - v10;
      if ( (*(_BYTE *)(v11 + a1 + 10) & 4) != 0 && (unsigned int)WORD4(v32) > *(unsigned __int8 *)(v11 + a1 + 9) )
      {
        goto LABEL_24;
      }
      v12 = *(unsigned int *)(a1 + 44)
          + *(unsigned __int8 *)(a1 + 52) * (unsigned __int64)*(unsigned __int16 *)(v11 + a1 + 4)
          - v10;
      v13 = *(_WORD *)(v12 + a1 + 8);
      v14 = *(_WORD *)(v12 + a1 + 4);
      v15 = *(_WORD *)(v12 + a1 + 6);
      v16 = (*(_BYTE *)(v12 + a1 + 10) & 2) == 0;
      goto LABEL_18;
    default:
      goto LABEL_24;
  }
  LOWORD(v10) = *(_WORD *)(a1 + 18);
  v24 = *(unsigned int *)(a1 + 44) + v23 * v22 - (unsigned __int16)v10;
  v16 = (*(_BYTE *)(v24 + a1 + 10) & 2) == 0;
  v15 = *(_WORD *)(v24 + a1 + 6);
  v14 = *(_WORD *)(v24 + a1 + 4);
  v13 = *(_WORD *)(v24 + a1 + 8);
LABEL_18:
  v8 = 1;
  if ( !v16 )
  {
    v25 = *(unsigned int *)(a1 + 92) + v14 * (unsigned __int64)*(unsigned __int8 *)(a1 + 100) - (unsigned __int16)v10;
    if ( *(_BYTE *)(v25 + a1 + 10) <= *(_BYTE *)(a1 + 3) )
    {
      *(_QWORD *)(a7 + 8) = a1
                          + *(unsigned int *)(a1 + 36)
                          + (unsigned __int64)*(unsigned int *)(v25 + a1 + 4)
                          - (unsigned __int16)v10;
      v26 = 2 * *(_WORD *)(v25 + a1 + 8);
      *(_WORD *)a7 = v26;
      *(_WORD *)(a7 + 2) = v26;
      if ( a5 )
      {
        if ( v13 )
        {
          v27 = ApiSetpSearchForHostOverrideIndex_V7(a1, v15, v13, *(const WCHAR **)(a5 + 8), *(_WORD *)a5 >> 1);
          if ( v27 != 0xFFFF )
          {
            v28 = *(unsigned __int16 *)(a1 + 18);
            v29 = *(unsigned int *)(a1 + 104) + v27 * (unsigned __int64)*(unsigned __int16 *)(a1 + 114) - v28;
            *(_QWORD *)(a7 + 8) = a1
                                + *(unsigned int *)(a1 + 36)
                                + (unsigned __int64)*(unsigned int *)(v29 + a1 + 8)
                                - v28;
            *(_WORD *)(a7 + 2) = 2 * *(_WORD *)(v29 + a1 + 14);
            *(_WORD *)a7 = 2 * *(_WORD *)(v29 + a1 + 14);
          }
        }
      }
    }
  }
LABEL_24:
  *a6 = v8;
  return 0LL;
}
