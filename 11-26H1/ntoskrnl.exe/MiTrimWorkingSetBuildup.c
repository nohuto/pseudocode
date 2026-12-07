/*
 * XREFs of MiTrimWorkingSetBuildup
 * Callers:
 *     MiFastTrimWorkingSet
 * Callees:
 *     MiFlushDeferredAgingBucket
 *     MiFreeWsleList
 */

char __fastcall MiTrimWorkingSetBuildup(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  int i; // ebx
  unsigned __int64 v6; // rax
  __int64 v7; // rdx
  ULONG_PTR v8; // r8
  int v9; // r9d

  v2 = *(_QWORD *)(a1 + 32);
  for ( i = 0; i != 2; ++i )
  {
    LOBYTE(v6) = i;
    v7 = 80LL * i;
    if ( *(_BYTE *)(a2 + v7 + 168) )
    {
      LOBYTE(v6) = MiFlushDeferredAgingBucket(v7 + a2 + 96, v2, i != 0 ? 6 : 0);
    }
  }
  v8 = *(_QWORD *)(a2 + 80);
  if ( v8 && *(_DWORD *)(v8 + 28) )
  {
    v9 = (*(_DWORD *)a2 & 0x1000) != 0;
    if ( (*(_DWORD *)a1 & 4) == 0 )
    {
      v9 = ((*(_DWORD *)a2 & 0x1000) != 0) + 16;
    }
    v6 = MiFreeWsleList(v2, v7, v8, v9);
    *(_QWORD *)(a2 + 16) -= v6;
  }
  return v6;
}
