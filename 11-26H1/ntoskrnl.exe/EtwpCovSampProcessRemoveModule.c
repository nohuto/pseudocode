/*
 * XREFs of EtwpCovSampProcessRemoveModule
 * Callers:
 *     EtwpCoverageSamplerUnloadImage
 *     EtwpCovSampProcessAddModule
 * Callees:
 *     EtwpCovSampModuleDereference
 *     EtwpCovSampProcessUpperBoundModule
 *     memmove
 */

__int64 __fastcall EtwpCovSampProcessRemoveModule(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  unsigned int v6; // edi
  __int64 v7; // rsi
  unsigned __int64 v8; // rbp
  _QWORD *v9; // r9
  __int64 v10; // rdx
  void *v12; // r9
  __int64 v13; // r10
  unsigned int v14; // edx

  v6 = EtwpCovSampProcessUpperBoundModule(a1, a2);
  if ( v6 < *(_DWORD *)(a1 + 32) )
  {
    v7 = 16LL * v6;
    v8 = a2 + a3;
    do
    {
      v9 = (_QWORD *)(v7 + *(_QWORD *)(a1 + 24));
      v10 = v9[1];
      if ( *v9 - *(_QWORD *)(v10 + 40) >= v8 )
      {
        break;
      }
      EtwpCovSampModuleDereference(*(_QWORD *)a1, v10);
      v14 = *(_DWORD *)(a1 + 32);
      if ( v14 > v6 + 1 )
      {
        memmove(v12, (const void *)(v7 + v13 + 16), 16LL * (v14 - v6 - 1));
      }
      --*(_DWORD *)(a1 + 32);
    }
    while ( v6 < *(_DWORD *)(a1 + 32) );
  }
  return v6;
}
