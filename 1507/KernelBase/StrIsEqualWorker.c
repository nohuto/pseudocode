/*
 * XREFs of StrIsEqualWorker @ 0x180013CC0
 * Callers:
 *     PathCchRenameExtension @ 0x180004880 (PathCchRenameExtension.c)
 *     PathCchSkipRoot @ 0x180010EF0 (PathCchSkipRoot.c)
 *     PathIsVolumeGUIDWorker @ 0x18001149C (PathIsVolumeGUIDWorker.c)
 *     PathCchAppendEx @ 0x1800130D0 (PathCchAppendEx.c)
 *     PathCchIsRoot @ 0x1800137E0 (PathCchIsRoot.c)
 *     PathCchCanonicalizeEx @ 0x1800138C0 (PathCchCanonicalizeEx.c)
 *     PathIsUNCEx @ 0x180013F60 (PathIsUNCEx.c)
 *     PathCchAddExtension @ 0x1800542E0 (PathCchAddExtension.c)
 *     PathCchRemoveExtension @ 0x180054420 (PathCchRemoveExtension.c)
 *     PathCchStripPrefix @ 0x180099710 (PathCchStripPrefix.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StrIsEqualWorker(unsigned __int16 *a1, unsigned __int16 *a2, int a3)
{
  unsigned int v4; // r10d
  int v5; // r9d
  int v6; // ecx

  v4 = 0;
  do
  {
    v5 = *a1++;
    if ( (unsigned int)(v5 - 65) <= 0x19 )
      v5 += 32;
    v6 = *a2++;
    if ( (unsigned int)(v6 - 65) <= 0x19 )
      v6 += 32;
    --a3;
  }
  while ( a3 && v5 && v5 == v6 );
  LOBYTE(v4) = v5 == v6;
  return v4;
}
