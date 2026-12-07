/*
 * XREFs of ApiSetCompose_ProcessV7Extension_Phase0
 * Callers:
 *     ApiSetComposeSchema_V7
 * Callees:
 *     ApiSetpGetContractKeyInfo
 *     ApiSetpSearchForSectionIndex_V7
 */

__int64 __fastcall ApiSetCompose_ProcessV7Extension_Phase0(__int64 a1, __int64 a2)
{
  char v2; // r15
  unsigned int v5; // r14d
  unsigned int v6; // ecx
  __int64 v7; // rax
  __int64 v8; // r13
  unsigned __int16 v9; // dx
  _QWORD *v10; // rcx
  __int64 v11; // rdi
  unsigned __int16 v12; // ax
  char v13; // dl
  __int64 v14; // rcx
  unsigned __int16 v15; // ax
  unsigned __int16 v16; // ax
  bool v17; // zf
  unsigned __int16 v18; // ax
  unsigned __int16 v19; // ax
  unsigned int v20; // r12d
  __int64 v21; // rax
  __int64 v22; // r15
  __int64 v23; // rax
  __int128 v25; // [rsp+20h] [rbp-30h] BYREF
  __int128 v26; // [rsp+30h] [rbp-20h]
  __int64 v27; // [rsp+40h] [rbp-10h]
  unsigned int v28; // [rsp+90h] [rbp+40h]

  v2 = 0;
  v5 = 0;
  if ( *(_WORD *)(a1 + 16) )
  {
    ++*(_WORD *)(a2 + 212);
    *(_DWORD *)(a2 + 216) += 12;
  }
  if ( *(_WORD *)(a1 + 18) )
  {
    v6 = 0;
    v28 = 0;
    do
    {
      v25 = 0LL;
      v7 = *(unsigned int *)(a1 + 12);
      v26 = 0LL;
      v8 = v7 + 20LL * v6;
      v9 = *(_WORD *)(a1 + v8 + 8);
      v10 = (_QWORD *)(a1 + *(unsigned int *)(a1 + v8));
      v27 = 0LL;
      if ( !ApiSetpGetContractKeyInfo(v10, v9, 0, (__int64)&v25) || (unsigned int)(HIDWORD(v25) - 1) > 2 )
      {
        return (unsigned int)-1073741773;
      }
      if ( (*(_BYTE *)(a1 + v8 + 17) & 8) != 0 )
      {
        if ( *(_WORD *)(a1 + v8 + 10) )
        {
          return (unsigned int)-1073741811;
        }
        v2 = 1;
      }
      v11 = *(_QWORD *)(a2 + 8);
      if ( HIDWORD(v25) == 1 )
      {
        v12 = ApiSetpSearchForSectionIndex_V7(*(_QWORD *)(a2 + 8), (unsigned int *)(v11 + 44), (__int64)&v25, 1);
        if ( v12 != 0xFFFF )
        {
          v13 = *(_BYTE *)(v11
                         + *(unsigned int *)(v11 + 44)
                         + v12 * (unsigned __int64)*(unsigned __int8 *)(v11 + 52)
                         - *(unsigned __int16 *)(v11 + 18)
                         + 10);
LABEL_21:
          v17 = (v13 & 1) == 0;
          goto LABEL_28;
        }
      }
      else
      {
        v14 = *(_QWORD *)(a2 + 8);
        if ( HIDWORD(v25) == 2 )
        {
          v15 = ApiSetpSearchForSectionIndex_V7(v14, (unsigned int *)(v11 + 56), (__int64)&v25, 0);
          if ( v15 != 0xFFFF )
          {
            v13 = *(_BYTE *)(v11
                           + *(unsigned int *)(v11 + 56)
                           + v15 * (unsigned __int64)*(unsigned __int8 *)(v11 + 64)
                           - *(unsigned __int16 *)(v11 + 18)
                           + 6);
            goto LABEL_21;
          }
          if ( v2 )
          {
            v16 = ApiSetpSearchForSectionIndex_V7(v11, (unsigned int *)(v11 + 44), (__int64)&v25, 1);
            if ( v16 != 0xFFFF
              && (*(_BYTE *)(v11
                           + *(unsigned int *)(v11 + 44)
                           + v16 * (unsigned __int64)*(unsigned __int8 *)(v11 + 52)
                           - *(unsigned __int16 *)(v11 + 18)
                           + 10) & 1) != 0 )
            {
              goto LABEL_37;
            }
          }
          ++*(_WORD *)(a2 + 176);
          *(_DWORD *)(a2 + 180) += 20;
        }
        else
        {
          v18 = ApiSetpSearchForSectionIndex_V7(v14, (unsigned int *)(v11 + 68), (__int64)&v25, 0);
          if ( v18 != 0xFFFF )
          {
            v17 = (*(_BYTE *)(v11
                            + *(unsigned int *)(v11 + 68)
                            + v18 * (unsigned __int64)*(unsigned __int8 *)(v11 + 76)
                            - *(unsigned __int16 *)(v11 + 18)
                            + 10) & 1) == 0;
LABEL_28:
            if ( !v17 )
            {
              goto LABEL_37;
            }
            goto LABEL_29;
          }
          if ( v2 )
          {
            v19 = ApiSetpSearchForSectionIndex_V7(v11, (unsigned int *)(v11 + 44), (__int64)&v25, 1);
            if ( v19 != 0xFFFF
              && (*(_BYTE *)(v11
                           + *(unsigned int *)(v11 + 44)
                           + v19 * (unsigned __int64)*(unsigned __int8 *)(v11 + 52)
                           - *(unsigned __int16 *)(v11 + 18)
                           + 10) & 1) != 0 )
            {
              goto LABEL_37;
            }
          }
          ++*(_WORD *)(a2 + 188);
          *(_DWORD *)(a2 + 192) += 20;
        }
      }
      ++*(_WORD *)(a2 + 164);
      *(_DWORD *)(a2 + 168) += 20;
LABEL_29:
      v2 = 0;
      v20 = 0;
      if ( !*(_WORD *)(a1 + v8 + 10) )
      {
        goto LABEL_38;
      }
      do
      {
        v21 = *(unsigned int *)(a1 + v8 + 4);
        v25 = 0LL;
        v22 = v21 + 16LL * v20;
        BYTE10(v25) = 1;
        v27 = 0LL;
        v26 = 0LL;
        v23 = a1 + *(unsigned int *)(a1 + v22);
        WORD4(v25) = *(_WORD *)(a1 + v22 + 8);
        v17 = (*(_BYTE *)(v11 + 101) & 2) == 0;
        WORD1(v26) = WORD4(v25);
        *(_QWORD *)&v25 = v23;
        if ( (unsigned __int16)ApiSetpSearchForSectionIndex_V7(v11, (unsigned int *)(v11 + 92), (__int64)&v25, !v17) == 0xFFFF
          && (*(_BYTE *)(a1 + v22 + 12) & 1) == 0 )
        {
          ++*(_WORD *)(a2 + 200);
          *(_DWORD *)(a2 + 204) += 20;
          *(_DWORD *)(a2 + 232) += 2 * *(unsigned __int16 *)(a1 + v22 + 8);
          *(_WORD *)(a1 + v22 + 12) |= 1u;
          v11 = *(_QWORD *)(a2 + 8);
        }
        if ( *(_WORD *)(a1 + v22 + 10) )
        {
          ++*(_WORD *)(a2 + 224);
          *(_DWORD *)(a2 + 228) += 16;
        }
        ++v20;
      }
      while ( v20 < *(unsigned __int16 *)(a1 + v8 + 10) );
      v5 = 0;
LABEL_37:
      v2 = 0;
LABEL_38:
      v6 = v28 + 1;
      v28 = v6;
    }
    while ( v6 < *(unsigned __int16 *)(a1 + 18) );
  }
  return v5;
}
