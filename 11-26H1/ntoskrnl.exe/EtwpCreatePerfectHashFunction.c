/*
 * XREFs of EtwpCreatePerfectHashFunction
 * Callers:
 *     EtwpAllocateFilter
 * Callees:
 *     __security_check_cookie
 *     EtwpFillPerfectHashTable
 *     ExAllocatePool2
 */

__int64 __fastcall EtwpCreatePerfectHashFunction(char a1, __int64 a2, unsigned __int16 a3, _QWORD *a4)
{
  int v8; // ecx
  unsigned __int16 v9; // dx
  unsigned __int16 v10; // r10
  char v11; // di
  unsigned __int16 v12; // si
  char i; // cl
  unsigned __int16 v14; // r8
  __int64 j; // rax
  unsigned __int16 v16; // r9
  __int64 v17; // rax
  unsigned __int16 v18; // bx
  _BYTE *Pool2; // rax
  unsigned __int8 v20; // r8
  __int64 v21; // rcx
  unsigned __int16 v23[8]; // [rsp+30h] [rbp-258h] BYREF
  _DWORD v24[128]; // [rsp+40h] [rbp-248h] BYREF

  v23[0] = 0;
  v8 = a3 - 1;
  v9 = 1;
  if ( v8 > 1 )
  {
    do
    {
      v9 = (2 * v9) | 1;
    }
    while ( v9 < v8 );
    if ( v9 > 0x40u )
    {
      return 3221225473LL;
    }
  }
  v10 = 0;
  v11 = 0;
  v12 = 63;
  do
  {
    for ( i = 0; (unsigned __int8)i < 0x10u; ++i )
    {
      v14 = 0;
      for ( j = 0LL; j != 128; ++j )
      {
        HIWORD(v24[j]) = -1;
      }
      v16 = 0;
      if ( a3 )
      {
        do
        {
          v17 = (unsigned __int16)(v9 & __ROR2__(*(_WORD *)(a2 + 2LL * v16), i));
          if ( HIWORD(v24[v17]) == 0xFFFF )
          {
            ++v14;
            HIWORD(v24[v17]) = *(_WORD *)(a2 + 2LL * v16);
          }
          ++v16;
        }
        while ( v16 < a3 );
        if ( v14 > v10 )
        {
          v10 = v14;
          v11 = i;
          v12 = v9;
        }
      }
      if ( v14 == a3 )
      {
        goto LABEL_15;
      }
    }
    v9 = (2 * v9) | 1;
  }
  while ( v9 <= 0x40u );
LABEL_15:
  if ( !v10 )
  {
    return 3221225473LL;
  }
  v18 = EtwpFillPerfectHashTable(a2, a3, v11, v12, (__int64)v24, v23);
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned __int16)(4 * v18 + 10), 'FwtE');
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  Pool2[1] = v11;
  *((_WORD *)Pool2 + 1) = v12;
  v20 = 0;
  *((_WORD *)Pool2 + 2) = v18;
  for ( *Pool2 = a1 != 0; v20 < v18; *(_DWORD *)&Pool2[4 * v21 + 6] = v24[v21] )
  {
    v21 = v20++;
  }
  *a4 = Pool2;
  return 0LL;
}
