/*
 * XREFs of MiGetProtectionFromPte
 * Callers:
 *     MiGetPageProtection
 *     MiQueryPteAddResidentAttributes
 *     MiQueryVaLargePage
 * Callees:
 *     <none>
 */

ULONG_PTR __fastcall MiGetProtectionFromPte(ULONG_PTR BugCheckParameter2, signed __int64 BugCheckParameter3)
{
  unsigned int v2; // r8d
  int v3; // ecx

  if ( (BugCheckParameter3 & 1) != 0 )
  {
    v2 = (BugCheckParameter3 & 0x800) != 0 ? 4 : 1;
    if ( BugCheckParameter3 >= 0 )
    {
      v2 = (BugCheckParameter3 & 0x800) != 0 ? 6 : 3;
    }
    v3 = *(_DWORD *)(BugCheckParameter2 + 48);
    if ( (v3 & 0x300) == 0x300 )
    {
      if ( (v3 & 0xE0) != 0 )
      {
        v2 |= 0x18u;
      }
    }
    else if ( (v3 & 0x300) == 0x100 )
    {
      v2 |= 8u;
    }
  }
  else
  {
    if ( (BugCheckParameter3 & 0x400) != 0 )
    {
      KeBugCheckEx(0x1Au, 0x412uLL, BugCheckParameter2, BugCheckParameter3, 0LL);
    }
    return ((unsigned __int64)BugCheckParameter3 >> 8) & 8 | 0x10;
  }
  return v2;
}
