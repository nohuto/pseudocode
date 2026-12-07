/*
 * XREFs of SdbpCreateSearchPathPartsFromPath
 * Callers:
 *     SdbpInitializeSearchDBContext
 * Callees:
 *     AslAlloc
 *     AslLogCallPrintf
 *     wcschr
 */

__int64 __fastcall SdbpCreateSearchPathPartsFromPath(const wchar_t *a1, _QWORD *a2)
{
  const wchar_t *v3; // rdi
  int i; // ebx
  wchar_t *v5; // rax
  __int64 v6; // rcx
  _DWORD *v7; // rax
  _DWORD *v8; // r9
  unsigned int v10; // r10d
  __int64 v11; // rax
  const wchar_t *v12; // r8
  const wchar_t *j; // rdx
  wchar_t v14; // ax
  __int64 v15; // rcx

  v3 = a1;
  if ( !a1 )
  {
    AslLogCallPrintf(1LL, (__int64)"SdbpCreateSearchPathPartsFromPath", 3231LL, (__int64)"Invalid argument");
    return 0LL;
  }
  for ( i = *a1 != 0; ; ++i )
  {
    v5 = wcschr(a1, 0x3Bu);
    if ( !v5 )
    {
      break;
    }
    a1 = v5 + 1;
  }
  v7 = AslAlloc(v6, 48LL * (unsigned int)(i - 1) + 56);
  v8 = v7;
  if ( !v7 )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpCreateSearchPathPartsFromPath",
      3260LL,
      (__int64)"Failed to allocate search path parts");
    return 0LL;
  }
  *v7 = i;
  v10 = 0;
  v11 = -1LL;
  v12 = 0LL;
  do
  {
    ++v11;
  }
  while ( v3[v11] );
  for ( j = &v3[v11]; j >= v3; --j )
  {
    v14 = *j;
    if ( *j == 92 )
    {
      if ( !v12 )
      {
        v12 = j;
      }
LABEL_16:
      if ( v3 != j )
      {
        continue;
      }
      goto LABEL_17;
    }
    if ( v14 != 59 )
    {
      goto LABEL_16;
    }
LABEL_17:
    if ( v12 )
    {
      if ( v14 == 59 )
      {
        ++j;
      }
      v15 = 6LL * v10++;
      v8[2 * v15 + 4] = v12 - j + 1;
      v12 = 0LL;
      *(_QWORD *)&v8[2 * v15 + 2] = j;
    }
  }
  *a2 = v8;
  return 1LL;
}
