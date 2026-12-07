/*
 * XREFs of PiDevCfgGetMigrationDeviceIdScore
 * Callers:
 *     PiDevCfgFindDeviceMigrationNode
 * Callees:
 *     _wcsicmp
 */

__int64 __fastcall PiDevCfgGetMigrationDeviceIdScore(wchar_t *Str1, wchar_t *Str2)
{
  const wchar_t *v2; // rdi
  const wchar_t *v3; // rsi
  unsigned __int16 v4; // bx
  unsigned __int16 v6; // r13
  char v7; // r12
  unsigned __int16 v8; // r15
  const wchar_t *v9; // rbp
  const wchar_t *i; // rbx
  __int64 v11; // rax
  unsigned __int16 v12; // r14
  unsigned __int16 v13; // cx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  const wchar_t *v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  const wchar_t *v21; // rcx
  __int64 v22; // rax

  v2 = Str2;
  v3 = Str1;
  if ( !Str1 )
  {
    return (unsigned __int16)-1;
  }
  if ( !Str2 )
  {
    return (unsigned __int16)-1;
  }
  v6 = 0;
  v7 = 0;
  v8 = 0x4000;
  v9 = Str2;
  if ( !*Str2 )
  {
    return (unsigned __int16)-1;
  }
  do
  {
    for ( i = v3; *i; i += v11 + 1 )
    {
      if ( !wcsicmp(i, v9) )
      {
        v7 = 1;
        break;
      }
      v11 = -1LL;
      do
      {
        ++v11;
      }
      while ( i[v11] );
    }
    v12 = v6 | v8;
    if ( *i )
    {
      v12 = v6;
    }
    v13 = v8 >> 1;
    if ( v8 <= 2u )
    {
      v13 = v8;
    }
    v14 = -1LL;
    do
    {
      ++v14;
    }
    while ( v9[v14] );
    v6 = v12;
    v9 += v14 + 1;
    v8 = v13;
  }
  while ( *v9 );
  if ( v7 )
  {
    v4 = v12 | 0x8000;
    if ( !wcsicmp(v3, v2) )
    {
      v4 = v12;
    }
    v15 = -1LL;
    do
    {
      ++v15;
    }
    while ( v3[v15] );
    if ( v3[v15 + 1] )
    {
      do
      {
        v16 = -1LL;
        do
        {
          ++v16;
        }
        while ( v3[v16] );
        v17 = &v3[v16];
        v18 = -1LL;
        v3 = v17 + 1;
        do
        {
          ++v18;
        }
        while ( v3[v18] );
      }
      while ( v17[v18 + 2] );
    }
    v19 = -1LL;
    do
    {
      ++v19;
    }
    while ( v2[v19] );
    if ( v2[v19 + 1] )
    {
      do
      {
        v20 = -1LL;
        do
        {
          ++v20;
        }
        while ( v2[v20] );
        v21 = &v2[v20];
        v22 = -1LL;
        v2 = v21 + 1;
        do
        {
          ++v22;
        }
        while ( v2[v22] );
      }
      while ( v21[v22 + 2] );
    }
    if ( wcsicmp(v3, v2) )
    {
      v4 |= 1u;
    }
  }
  else
  {
    return (unsigned __int16)-1;
  }
  return v4;
}
