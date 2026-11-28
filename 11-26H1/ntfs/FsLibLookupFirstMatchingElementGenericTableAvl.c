/*
 * XREFs of FsLibLookupFirstMatchingElementGenericTableAvl @ 0x14001DFB0
 * Callers:
 *     NtfsFindPrefix @ 0x1401A9E90 (NtfsFindPrefix.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x14005A2D0 (_guard_dispatch_icall.c)
 */

_QWORD *__fastcall FsLibLookupFirstMatchingElementGenericTableAvl(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  _QWORD *v7; // rbx
  int v8; // eax
  _QWORD *v9; // rax
  _QWORD *j; // rax
  _QWORD *v12; // rbp
  _QWORD *i; // rcx

  *a4 = 0LL;
  if ( !*(_DWORD *)(a1 + 32) )
    return 0LL;
  v7 = *(_QWORD **)(a1 + 16);
  while ( 1 )
  {
    v8 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD *))NtfsLcbTableTypeCaseInsensitive[0])(a1, a3, v7);
    if ( !v8 )
    {
      v9 = (_QWORD *)v7[1];
      goto LABEL_6;
    }
    if ( v8 != 1 )
      break;
    v9 = (_QWORD *)v7[2];
LABEL_6:
    v7 = v9;
    if ( !v9 )
      return 0LL;
  }
  while ( 1 )
  {
    j = (_QWORD *)v7[1];
    v12 = v7;
    if ( !j )
      break;
    for ( i = (_QWORD *)j[2]; i; i = (_QWORD *)i[2] )
      j = i;
LABEL_17:
    v7 = j;
    if ( !j
      || ((unsigned int (__fastcall *)(__int64, __int64, _QWORD *))NtfsLcbTableTypeCaseInsensitive[0])(a1, a3, j) != 2 )
    {
      goto LABEL_19;
    }
  }
  for ( j = (_QWORD *)*v7; (_QWORD *)j[1] == v7; j = (_QWORD *)*j )
    v7 = j;
  if ( (_QWORD *)j[2] == v7 && (_QWORD *)*j != j )
    goto LABEL_17;
LABEL_19:
  *a4 = v12;
  return v12;
}
