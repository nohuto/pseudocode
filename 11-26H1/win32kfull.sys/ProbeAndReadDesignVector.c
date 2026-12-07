/*
 * XREFs of ?ProbeAndReadDesignVector@@YAKPEAUtagDESIGNVECTOR@@0@Z
 * Callers:
 *     NtGdiAddFontResourceW
 *     NtGdiRemoveFontResourceW
 * Callees:
 *     <none>
 */

__int64 __fastcall ProbeAndReadDesignVector(struct tagDESIGNVECTOR *a1, struct tagDESIGNVECTOR *a2)
{
  DWORD dvNumAxes; // eax
  unsigned int v6; // ebx

  GreProbeAndReadFromUntrustedVa((__int64)a1, 8LL, (__int64)a2, 8LL, 1LL);
  dvNumAxes = a1->dvNumAxes;
  if ( dvNumAxes > 0x10 )
  {
    return 0LL;
  }
  v6 = 4 * dvNumAxes + 8;
  if ( dvNumAxes )
  {
    GreProbeAndReadFromUntrustedVa((__int64)a1->dvValues, 4 * dvNumAxes, (__int64)a2->dvValues, 4 * dvNumAxes, 1LL);
  }
  return v6;
}
