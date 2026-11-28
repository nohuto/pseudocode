/*
 * XREFs of PathIsVolumeGUIDWorker @ 0x18001149C
 * Callers:
 *     PathCchSkipRoot @ 0x180010EF0 (PathCchSkipRoot.c)
 *     PathCchIsRoot @ 0x1800137E0 (PathCchIsRoot.c)
 *     PathIsUNCEx @ 0x180013F60 (PathIsUNCEx.c)
 * Callees:
 *     StrIsEqualWorker @ 0x180013CC0 (StrIsEqualWorker.c)
 *     StringIsGUIDWorker @ 0x180069594 (StringIsGUIDWorker.c)
 */

__int64 __fastcall PathIsVolumeGUIDWorker(__int64 a1)
{
  int IsEqualWorker; // eax
  unsigned int v3; // r10d

  IsEqualWorker = StrIsEqualWorker(a1, L"\\\\?\\Volume", 10LL);
  v3 = 0;
  if ( IsEqualWorker )
    return (unsigned int)StringIsGUIDWorker(a1 + 20) != 0;
  return v3;
}
