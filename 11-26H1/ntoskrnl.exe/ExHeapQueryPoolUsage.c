/*
 * XREFs of ExHeapQueryPoolUsage
 * Callers:
 *     ExQueryPoolUsage
 * Callees:
 *     <none>
 */

_DWORD *__fastcall ExHeapQueryPoolUsage(
        _DWORD *a1,
        _DWORD *a2,
        _DWORD *a3,
        _DWORD *a4,
        _DWORD *a5,
        _DWORD *a6,
        _DWORD *a7,
        _DWORD *a8)
{
  unsigned int v8; // r10d
  __int64 v12; // r8
  char *v13; // r11
  __int64 v14; // r9
  int v15; // edx
  __int64 i; // r8
  __int64 v17; // r9
  int v18; // edx
  _DWORD *result; // rax

  *a1 = 0;
  v8 = 0;
  for ( *a2 = 0; v8 < dword_140E6C3B4; ++v8 )
  {
    v12 = 2LL;
    v13 = (char *)&unk_140E6C3C0 + 8384 * v8;
    do
    {
      v14 = *(_QWORD *)&v13[8 * v12];
      if ( v14 )
      {
        v15 = *a1 + *(_QWORD *)(v14 + 136);
        *a1 = v15;
        *a1 = v15 + *(_QWORD *)(v14 + 96);
      }
      ++v12;
    }
    while ( v12 != 4 );
    for ( i = 0LL; i != 2; ++i )
    {
      v17 = *(_QWORD *)&v13[8 * i];
      if ( v17 )
      {
        v18 = *a2 + *(_QWORD *)(v17 + 136);
        *a2 = v18;
        *a2 = v18 + *(_QWORD *)(v17 + 96);
      }
    }
  }
  *a3 = 0;
  *a4 = 0;
  *a5 = 0;
  *a6 = 0;
  *a7 = 0;
  result = a8;
  *a8 = 0;
  return result;
}
