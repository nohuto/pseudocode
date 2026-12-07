/*
 * XREFs of PerfTargetPTStates
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PerfTargetPTStates(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        char a5,
        _QWORD *a6)
{
  __int64 v8; // r8
  unsigned int v9; // r10d
  __int64 v10; // r11
  unsigned int v11; // ecx
  __int64 v12; // rdx
  unsigned int i; // eax
  int v14; // r8d

  v8 = *(_QWORD *)(a1 + 56);
  if ( (a5 & 1) != 0 )
  {
    v9 = *(_DWORD *)(v8 + 64);
  }
  else
  {
    v9 = *(_DWORD *)(v8 + 68);
    if ( !v9 )
    {
      v9 = 1;
    }
  }
  v10 = *(_QWORD *)(v8 + 56);
  if ( (a5 & 2) != 0 )
  {
    v11 = 0;
    if ( v9 )
    {
      do
      {
        v12 = v10 + 32LL * v11;
        if ( *(unsigned __int8 *)(v12 + 24) <= a2 )
        {
          break;
        }
        ++v11;
      }
      while ( v11 < v9 );
    }
    else
    {
      v12 = *(_QWORD *)(v8 + 56);
    }
    if ( v11 == v9 )
    {
      v11 = v9 - 1;
    }
  }
  else
  {
    v11 = v9;
    do
    {
      v12 = v10 + 32LL * --v11;
    }
    while ( *(unsigned __int8 *)(v12 + 24) < a2 && v11 );
  }
  for ( i = *(unsigned __int8 *)(v12 + 24); i < a3 && v11; i = *(unsigned __int8 *)(v12 + 24) )
  {
    v12 = 32LL * --v11 + v10;
  }
  if ( *(unsigned __int8 *)(v12 + 24) > a4 )
  {
    v14 = *(_DWORD *)(v8 + 64) - 1;
    do
    {
      if ( v11 == v14 )
      {
        break;
      }
      v12 = 32LL * ++v11 + v10;
    }
    while ( *(unsigned __int8 *)(v12 + 24) > a4 );
  }
  if ( a6 )
  {
    *a6 = v11;
  }
  return *(unsigned __int8 *)(v12 + 24);
}
