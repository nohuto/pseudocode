/*
 * XREFs of ApiSetCompose_V7_ProcessV6Extension_Phase0
 * Callers:
 *     ApiSetComposeSchema_V7
 * Callees:
 *     ApiSetpGetContractKeyInfo
 *     ApiSetpSearchForSectionIndex_V7
 */

__int64 __fastcall ApiSetCompose_V7_ProcessV6Extension_Phase0(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // r12
  __int64 v6; // rdi
  unsigned int v7; // esi
  __int64 v8; // rcx
  __int64 v9; // rax
  unsigned int v10; // esi
  bool v11; // zf
  __int64 v12; // r13
  __int64 v13; // rcx
  __int64 v14; // rsi
  unsigned __int16 v15; // ax
  unsigned __int16 v16; // ax
  __int128 v17; // [rsp+28h] [rbp-28h] BYREF
  __int128 v18; // [rsp+38h] [rbp-18h]
  __int64 v19; // [rsp+48h] [rbp-8h]
  char v20; // [rsp+90h] [rbp+40h]
  __int64 v21; // [rsp+A8h] [rbp+58h]

  result = 0LL;
  v3 = 0LL;
  if ( *(_DWORD *)(a1 + 12) )
  {
    while ( 1 )
    {
      v6 = a1 + *(unsigned int *)(a1 + 16);
      if ( (*(_DWORD *)(v6 + 24 * v3) & 4) == 0 )
      {
        break;
      }
      ++*(_WORD *)(a2 + 212);
      *(_DWORD *)(a2 + 216) += 12;
LABEL_20:
      v3 = (unsigned int)(v3 + 1);
      if ( (unsigned int)v3 >= *(_DWORD *)(a1 + 12) )
      {
        return 0LL;
      }
    }
    v7 = *(_DWORD *)(v6 + 24 * v3 + 8);
    if ( v7 )
    {
      v8 = *(_QWORD *)(a2 + 8);
      v19 = 0LL;
      v9 = *(unsigned int *)(v6 + 24 * v3 + 4);
      v17 = 0LL;
      v10 = v7 >> 1;
      v11 = (*(_BYTE *)(v8 + 101) & 2) == 0;
      BYTE10(v17) = 1;
      v18 = 0LL;
      v20 = 0;
      *(_QWORD *)&v17 = a1 + v9;
      WORD4(v17) = v10;
      WORD1(v18) = v10;
      if ( (unsigned __int16)ApiSetpSearchForSectionIndex_V7(v8, (unsigned int *)(v8 + 92), (__int64)&v17, !v11) == 0xFFFF )
      {
        ++*(_WORD *)(a2 + 200);
        *(_DWORD *)(a2 + 204) += 20;
        *(_DWORD *)(a2 + 232) += 2 * (unsigned __int16)v10;
      }
    }
    else
    {
      v20 = 1;
    }
    v12 = 0LL;
    if ( !*(_DWORD *)(v6 + 24 * v3 + 20) )
    {
      goto LABEL_20;
    }
    while ( 1 )
    {
      v13 = a1 + *(unsigned int *)(v6 + 24 * v3 + 16);
      v19 = 0LL;
      v21 = v13;
      v17 = 0LL;
      v18 = 0LL;
      if ( !ApiSetpGetContractKeyInfo(
              (_QWORD *)(a1 + *(unsigned int *)(v13 + 20 * v12 + 12)),
              *(_DWORD *)(v13 + 20 * v12 + 16) >> 1,
              1,
              (__int64)&v17) )
      {
        return 3221225523LL;
      }
      v14 = *(_QWORD *)(a2 + 8);
      v15 = ApiSetpSearchForSectionIndex_V7(v14, (unsigned int *)(v14 + 68), (__int64)&v17, 0);
      if ( v15 == 0xFFFF )
      {
        if ( !v20
          || (v16 = ApiSetpSearchForSectionIndex_V7(v14, (unsigned int *)(v14 + 44), (__int64)&v17, 1), v16 == 0xFFFF)
          || (*(_BYTE *)(v14
                       + *(unsigned int *)(v14 + 44)
                       + v16 * (unsigned __int64)*(unsigned __int8 *)(v14 + 52)
                       - *(unsigned __int16 *)(v14 + 18)
                       + 10) & 1) == 0 )
        {
          ++*(_WORD *)(a2 + 188);
          *(_DWORD *)(a2 + 192) += 20;
          ++*(_WORD *)(a2 + 164);
          *(_DWORD *)(a2 + 168) += 20;
LABEL_16:
          if ( !v20 )
          {
            if ( *(_DWORD *)(v21 + 20 * v12 + 4) )
            {
              ++*(_WORD *)(a2 + 224);
              *(_DWORD *)(a2 + 228) += 16;
            }
          }
        }
      }
      else if ( (*(_BYTE *)(v14
                          + *(unsigned int *)(v14 + 68)
                          + v15 * (unsigned __int64)*(unsigned __int8 *)(v14 + 76)
                          - *(unsigned __int16 *)(v14 + 18)
                          + 10) & 1) == 0 )
      {
        goto LABEL_16;
      }
      v12 = (unsigned int)(v12 + 1);
      if ( (unsigned int)v12 >= *(_DWORD *)(v6 + 24 * v3 + 20) )
      {
        goto LABEL_20;
      }
    }
  }
  return result;
}
