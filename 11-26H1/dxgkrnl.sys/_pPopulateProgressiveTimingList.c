/*
 * XREFs of _pPopulateProgressiveTimingList
 * Callers:
 *     _pLoadAdditinalMode
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 */

_DWORD *__fastcall pPopulateProgressiveTimingList(__int64 a1)
{
  unsigned int v1; // r8d
  _DWORD *v2; // rdx
  int v3; // edi
  unsigned int v4; // r9d
  int v6; // eax
  _DWORD *result; // rax
  unsigned int v8; // r10d
  unsigned int v9; // r8d
  __int64 v10; // r9
  __int64 v11; // rcx

  v1 = *(_DWORD *)(a1 + 16);
  v2 = 0LL;
  v3 = 0;
  v4 = 0;
  if ( v1 )
  {
    do
    {
      v6 = v3 + 1;
      if ( (*(_DWORD *)(a1 + 28LL * v4 + 28) & 0x10000000) != 0 )
      {
        v6 = v3;
      }
      ++v4;
      v3 = v6;
    }
    while ( v4 < v1 );
    if ( v6 )
    {
      v2 = operator new[]((unsigned int)(28 * v6 + 20), 0x4D677844u, POOL_FLAG_PAGED);
      if ( !v2 )
      {
        WdLogSingleEntry0(6LL);
        result = 0LL;
        WdLogGlobalForLineNumber = 522;
        return result;
      }
      v8 = 0;
      v9 = 0;
      v2[2] = *(_DWORD *)(a1 + 8);
      *((_BYTE *)v2 + 12) = 1;
      for ( v2[4] = v3; v9 < *(_DWORD *)(a1 + 16); ++v9 )
      {
        v10 = 28LL * v9;
        if ( (*(_DWORD *)(a1 + v10 + 28) & 0x10000000) == 0 )
        {
          v11 = 7LL * v8++;
          *(_OWORD *)&v2[v11 + 5] = *(_OWORD *)(v10 + a1 + 20);
          *(_OWORD *)&v2[v11 + 8] = *(_OWORD *)(v10 + a1 + 32);
        }
      }
    }
  }
  return v2;
}
