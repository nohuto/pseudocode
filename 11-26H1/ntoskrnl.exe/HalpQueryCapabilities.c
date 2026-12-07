/*
 * XREFs of HalpQueryCapabilities
 * Callers:
 *     HalpDispatchPnp
 * Callees:
 *     <none>
 */

__int64 __fastcall HalpQueryCapabilities(__int64 a1, __int64 a2)
{
  unsigned int v3; // eax

  if ( *(_WORD *)(a2 + 2) != 1 )
  {
    return 3221225659LL;
  }
  v3 = *(_DWORD *)(a2 + 4) & 0xFFFFFFC3;
  *(_DWORD *)(a2 + 20) = 1;
  *(_DWORD *)(a2 + 4) = v3 & 0xFFFFFE3F | 0xC0;
  *(_DWORD *)(a2 + 8) = -1;
  *(_DWORD *)(a2 + 12) = -1;
  *(_QWORD *)(a2 + 52) = 0LL;
  *(_DWORD *)(a2 + 60) = 0;
  *(_DWORD *)(a2 + 36) = 4;
  *(_DWORD *)(a2 + 40) = 4;
  return 0LL;
}
