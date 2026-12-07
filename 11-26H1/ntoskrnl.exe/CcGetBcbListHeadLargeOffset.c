/*
 * XREFs of CcGetBcbListHeadLargeOffset
 * Callers:
 *     CcSetVacbLargeOffset
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall CcGetBcbListHeadLargeOffset(__int64 a1, __int64 a2, char a3)
{
  int v5; // r9d
  __int64 v6; // r10
  char v7; // cl
  char v8; // bl
  __int64 v9; // rdi
  __int64 v10; // rsi
  char v11; // cl
  __int64 v12; // r8
  __int64 v13; // r10
  _OWORD v15[3]; // [rsp+0h] [rbp-68h] BYREF
  __int64 v16; // [rsp+30h] [rbp-38h]
  _DWORD v17[8]; // [rsp+38h] [rbp-30h]

  memset(v15, 0, sizeof(v15));
  v16 = 0LL;
  v5 = 0;
  v6 = *(_QWORD *)(a1 + 32);
  v7 = 25;
  do
  {
    v8 = v7;
    v7 += 7;
    ++v5;
  }
  while ( v6 > 1LL << v7 );
  if ( a2 >= 1LL << v7 )
  {
    return a1 + 16;
  }
  v9 = *(_QWORD *)(a1 + 88);
  v10 = 0LL;
  while ( 2 )
  {
    v11 = v8;
    v12 = a2 >> v8;
    --v5;
    v13 = *(_QWORD *)(v9 + 8LL * (unsigned int)(a2 >> v8));
    if ( v13 )
    {
      goto LABEL_6;
    }
    while ( a3 )
    {
      if ( (_DWORD)v12 != 127 )
      {
        do
        {
          if ( (_DWORD)v12 == 127 )
          {
            break;
          }
          v12 = (unsigned int)(v12 + 1);
        }
        while ( !*(_QWORD *)(v9 + 8 * v12) );
        v13 = *(_QWORD *)(v9 + 8LL * (unsigned int)v12);
        if ( v13 )
        {
          a2 = 0LL;
          goto LABEL_6;
        }
      }
LABEL_10:
      if ( !(_DWORD)v10 )
      {
        return a1 + 16;
      }
      if ( (unsigned int)v10 >= 7 )
      {
        return 0LL;
      }
      ++v5;
      v10 = (unsigned int)(v10 - 1);
      LODWORD(v12) = v17[(unsigned int)v10];
      v9 = *((_QWORD *)v15 + (unsigned int)v10);
    }
    if ( !(_DWORD)v12 )
    {
      goto LABEL_10;
    }
    do
    {
      if ( !(_DWORD)v12 )
      {
        break;
      }
      v12 = (unsigned int)(v12 - 1);
    }
    while ( !*(_QWORD *)(v9 + 8 * v12) );
    v13 = *(_QWORD *)(v9 + 8LL * (unsigned int)v12);
    if ( !v13 )
    {
      goto LABEL_10;
    }
    a2 = 0x7FFFFFFFFFFFFFFFLL;
LABEL_6:
    v17[v10] = v12;
    v8 -= 7;
    *((_QWORD *)v15 + v10) = v9;
    a2 &= (1LL << v11) - 1;
    if ( v5 )
    {
      v10 = (unsigned int)(v10 + 1);
      v9 = v13;
      continue;
    }
    return v13 + 8 * (((a2 >> v8) & 0xFFFFFFFELL) + 128);
  }
}
