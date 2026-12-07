/*
 * XREFs of MiTrimWorkingSetTailHelper
 * Callers:
 *     MiFastTrimWorkingSet
 *     MiTrimWorkingSetTail
 * Callees:
 *     MiFlushDeferredAgingBucket
 *     MiFreeWsleList
 */

char __fastcall MiTrimWorkingSetTailHelper(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  __int64 v4; // rbx
  int i; // edi
  unsigned __int64 v6; // rax
  __int64 v7; // rcx
  ULONG_PTR v8; // r8
  int v9; // r9d

  v2 = *(_QWORD *)(a1 + 32);
  v4 = *(_QWORD *)(a1 + 184);
  for ( i = 0; i != 2; ++i )
  {
    LOBYTE(v6) = i;
    v7 = 80LL * i;
    if ( *(_BYTE *)(v4 + v7 + 168) )
    {
      LOBYTE(v6) = MiFlushDeferredAgingBucket(v4 + v7 + 96, v2, i != 0 ? 6 : 0);
    }
  }
  v8 = *(_QWORD *)(v4 + 80);
  if ( v8 && *(_DWORD *)(v8 + 28) )
  {
    v9 = (*(_DWORD *)v4 & 0x1000) != 0;
    if ( (*(_DWORD *)a1 & 4) == 0 )
    {
      v9 = ((*(_DWORD *)v4 & 0x1000) != 0) + 16;
    }
    v6 = MiFreeWsleList(v2, a2, v8, v9);
    *(_QWORD *)(v4 + 16) -= v6;
  }
  if ( (*(_DWORD *)v4 & 0x800) != 0 )
  {
    _InterlockedAdd64(
      (volatile signed __int64 *)(*(_QWORD *)(v2 + 16) + 48LL),
      *(_QWORD *)(v4 + 16) - *(_QWORD *)(v4 + 24));
    v6 = *(_QWORD *)(v4 + 16);
    *(_QWORD *)(v4 + 24) = v6;
  }
  return v6;
}
