/*
 * XREFs of ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180195170
 * Callers:
 *     ?AppendNameToDirPath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z @ 0x1805788C8 (-AppendNameToDirPath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z.c)
 *     ?InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z @ 0x180578A1C (-InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z.c)
 * Callees:
 *     RtlStringCopyWorkerW @ 0x1801D4FE0 (RtlStringCopyWorkerW.c)
 */

__int64 __fastcall RtlStringCchCatW(unsigned __int16 *a1, __int64 a2, const unsigned __int16 *a3)
{
  unsigned __int16 *v3; // rax
  __int64 v4; // rdx
  __int64 result; // rax

  v3 = a1;
  v4 = 0x8000LL;
  do
  {
    if ( !*v3 )
      break;
    ++v3;
    --v4;
  }
  while ( v4 );
  result = v4 == 0 ? 0xC000000D : 0;
  if ( v4 )
    return RtlStringCopyWorkerW(&a1[0x8000 - v4], v4, a3, a3);
  return result;
}
