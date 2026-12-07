/*
 * XREFs of RtlpIsAttributeAceInSacl
 * Callers:
 *     RtlpMergeSecurityAttributeInformation
 * Callees:
 *     memcmp
 */

char __fastcall RtlpIsAttributeAceInSacl(__int64 a1, __int64 a2, char a3, _BYTE *a4)
{
  char v5; // r9
  unsigned int v7; // eax
  unsigned int v8; // ebp
  unsigned int v9; // r15d
  __int64 v10; // rsi
  _DWORD *v11; // rcx
  unsigned int v12; // eax
  _WORD *v13; // rdx
  unsigned __int64 v14; // rcx
  __int64 v15; // rdx
  unsigned int v16; // ecx
  unsigned int v17; // r11d
  __int64 v18; // rbx
  unsigned int i; // r12d
  char result; // al
  unsigned int v21; // eax
  unsigned int v22; // r14d
  unsigned int v23; // ecx
  __int64 v24; // rdi
  _DWORD *v25; // r13
  unsigned int v26; // ecx
  const void *v27; // r9
  _WORD *v28; // rax
  unsigned __int64 v29; // rdx
  int v30; // ebx
  int v31; // ebp
  __int64 v32; // [rsp+20h] [rbp-48h]
  unsigned int v33; // [rsp+28h] [rbp-40h]
  unsigned int v34; // [rsp+78h] [rbp+10h]

  v5 = a3;
  *a4 = 0;
  if ( !a2 )
  {
    return 0;
  }
  v7 = 4 * *(unsigned __int8 *)(a1 + 9) + 8;
  v8 = *(unsigned __int16 *)(a1 + 2) - v7;
  v9 = v8 - 8;
  if ( (int)(v8 - 8) <= 20 )
  {
    return 1;
  }
  v10 = a1 + v7;
  v11 = (_DWORD *)(v10 + 8);
  if ( v9 < *(_DWORD *)(v10 + 8) )
  {
    return 1;
  }
  v12 = v9 - *v11;
  if ( v12 < 4 )
  {
    return 1;
  }
  v32 = (unsigned int)*v11;
  v13 = (_WORD *)(v32 + v10 + 8);
  if ( !v13 )
  {
    return 1;
  }
  v14 = (unsigned __int64)v12 >> 1;
  do
  {
    if ( !*v13 )
    {
      break;
    }
    ++v13;
    --v14;
  }
  while ( v14 );
  v15 = (((unsigned __int64)v12 >> 1) - v14) & ((unsigned __int128)-(__int128)v14 >> 64);
  if ( !v14 )
  {
    return 1;
  }
  v16 = *(unsigned __int16 *)(a2 + 4);
  v17 = 2 * v15;
  v33 = 2 * v15;
  v18 = a2 + 8;
  v34 = v16;
  for ( i = 0; ; ++i )
  {
    result = 0;
    if ( i >= v16 )
    {
      break;
    }
    if ( *(_BYTE *)v18 == 18 && (!v5 || (*(_BYTE *)(v18 + 1) & 0x10) != 0) )
    {
      v21 = 4 * *(unsigned __int8 *)(v18 + 9) + 8;
      v22 = *(unsigned __int16 *)(v18 + 2) - v21;
      v23 = v22 - 8;
      if ( (int)(v22 - 8) > 20 )
      {
        v24 = v18 + v21;
        v25 = (_DWORD *)(v24 + 8);
        if ( v23 >= *(_DWORD *)(v24 + 8) )
        {
          v26 = v23 - *v25;
          if ( v26 >= 4 )
          {
            v27 = (const void *)(v24 + (unsigned int)*v25 + 8LL);
            if ( v27 )
            {
              v28 = (_WORD *)(v24 + (unsigned int)*v25 + 8LL);
              v29 = (unsigned __int64)v26 >> 1;
              do
              {
                if ( !*v28 )
                {
                  break;
                }
                ++v28;
                --v29;
              }
              while ( v29 );
              if ( v29 && 2 * (v29 != 0 ? (v26 >> 1) - (_DWORD)v29 : 0) == v17 )
              {
                if ( !memcmp(v27, (const void *)(v10 + v32 + 8), v17) )
                {
                  result = 1;
                  if ( !a3 || v8 != v22 )
                  {
                    return result;
                  }
                  v30 = *(_DWORD *)(v10 + 16);
                  v31 = *(_DWORD *)(v24 + 16);
                  *(_BYTE *)(v10 + 18) = 0;
                  *(_BYTE *)(v24 + 18) = 0;
                  if ( !memcmp((const void *)(v24 + 8), (const void *)(v10 + 8), v9) )
                  {
                    *a4 = 1;
                  }
                  *(_DWORD *)(v10 + 16) = v30;
                  *(_DWORD *)(v24 + 16) = v31;
                  return 1;
                }
                v17 = v33;
              }
            }
            v5 = a3;
          }
        }
      }
      v16 = v34;
    }
    v18 += *(unsigned __int16 *)(v18 + 2);
  }
  return result;
}
