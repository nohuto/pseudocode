/*
 * XREFs of MiResidentPageDangleFree
 * Callers:
 *     MiFreeMdlPageRun
 * Callees:
 *     <none>
 */

__int64 __fastcall MiResidentPageDangleFree(__int64 a1, int a2, int a3)
{
  unsigned __int64 v3; // r9
  unsigned __int64 i; // rdx

  v3 = 48 * (a1 + MiPageSizes[a2]) - 0x220000000000LL;
  for ( i = 48 * a1 - 0x220000000000LL; i < v3; i += 48LL )
  {
    if ( (unsigned __int16)*(_DWORD *)(i + 32) != 2 || a3 && (*(_QWORD *)(i + 40) & 0x10000000000LL) != 0 )
    {
      return 0LL;
    }
  }
  return 1LL;
}
