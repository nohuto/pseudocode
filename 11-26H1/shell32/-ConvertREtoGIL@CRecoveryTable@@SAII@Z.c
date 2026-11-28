/*
 * XREFs of ?ConvertREtoGIL@CRecoveryTable@@SAII@Z @ 0x180172578
 * Callers:
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x180075518 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRecoveryTable::ConvertREtoGIL(__int16 a1)
{
  int v2; // edx
  int v3; // ecx
  unsigned int v4; // edx

  v2 = (a1 & 0x10) != 0;
  if ( (a1 & 0x20) != 0 )
    v2 = ((a1 & 0x10) != 0) + 512;
  v3 = v2 | 0x400;
  if ( (a1 & 0x40) == 0 )
    v3 = v2;
  v4 = v3 | 0x20;
  if ( (a1 & 0x82) != 0 )
    v4 = v3;
  if ( (a1 & 0x100) != 0 )
    v4 |= 0x800u;
  if ( (a1 & 0x400) != 0 )
    v4 |= 0x2000u;
  if ( (a1 & 0x200) != 0 )
    v4 |= 0x1000u;
  return v4;
}
