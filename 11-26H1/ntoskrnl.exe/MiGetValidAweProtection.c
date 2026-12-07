/*
 * XREFs of MiGetValidAweProtection
 * Callers:
 *     MiGetPageProtection
 *     MiQueryPteAddResidentAttributes
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetValidAweProtection(__int64 a1, __int16 a2)
{
  unsigned int v2; // r8d
  int v4; // ecx
  __int64 v5; // rdx

  if ( (a2 & 1) != 0 )
  {
    v4 = *(_DWORD *)(a1 + 48);
    v5 = a2 & 0x800;
    v2 = (unsigned int)v5 != 0LL ? 4 : 1;
    if ( (v4 & 0x300) == 0x300 )
    {
      if ( (v4 & 0xE0) != 0 )
      {
        return v5 != 0 ? 28 : 25;
      }
    }
    else if ( (v4 & 0x300) == 0x100 )
    {
      return v5 != 0 ? 12 : 9;
    }
  }
  else
  {
    return 24;
  }
  return v2;
}
