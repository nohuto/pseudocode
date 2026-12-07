/*
 * XREFs of PpmHeteroIsAmdCpuSupportedForContainment
 * Callers:
 *     PpmHeteroHgsCpuSupportedForContainment
 * Callees:
 *     <none>
 */

char __fastcall PpmHeteroIsAmdCpuSupportedForContainment(_BYTE *a1, int a2)
{
  char v2; // r8
  int v3; // ecx

  v2 = 1;
  if ( a1[141] != 1 || a1[66] || a1[64] != 26 )
  {
    return 0;
  }
  LOBYTE(a2) = a1[67];
  if ( (_BYTE)a2 != 36 )
  {
    if ( (unsigned __int8)(a2 + 0x80) > 5u || (v3 = 51, !_bittest(&v3, a2 - 128)) )
    {
      if ( (_BYTE)a2 != 0xE0 && (_BYTE)a2 != 0xE4 )
      {
        return 0;
      }
    }
  }
  return v2;
}
