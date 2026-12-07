/*
 * XREFs of MiGetVadPte
 * Callers:
 *     MiComputeIdealLargePage
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MiGetVadPte(__int64 a1, unsigned __int64 a2)
{
  unsigned int v2; // r8d
  unsigned __int64 v3; // rdx
  unsigned int i; // eax

  v2 = MiVadPageIndices[(*(_DWORD *)(a1 + 48) >> 17) & 3];
  v3 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  for ( i = 2; i > v2; --i )
  {
    v3 = ((v3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  }
  return v3;
}
