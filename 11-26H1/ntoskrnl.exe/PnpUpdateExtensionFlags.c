/*
 * XREFs of PnpUpdateExtensionFlags
 * Callers:
 *     PnpIsChainDereferenced
 * Callees:
 *     <none>
 */

void __fastcall PnpUpdateExtensionFlags(__int64 *a1, __int64 a2, __int64 a3, int a4)
{
  __int64 i; // r8
  __int64 v5; // rdx
  unsigned int v6; // ecx

  _mm_lfence();
  for ( i = *a1; i; i = *(_QWORD *)(i + 24) )
  {
    v5 = *(_QWORD *)(i + 312);
    v6 = *(_DWORD *)(v5 + 32) | 4;
    if ( !a4 )
    {
      v6 = *(_DWORD *)(v5 + 32) & 0xFFFFFFFB;
    }
    *(_DWORD *)(v5 + 32) = v6;
  }
}
