/*
 * XREFs of ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z
 * Callers:
 *     ?AppendNameToDirPath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z
 *     ?InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z
 * Callees:
 *     RtlStringCopyWorkerW
 */

__int64 __fastcall RtlStringCchCatW(unsigned __int16 *a1, __int64 a2, unsigned __int16 *a3)
{
  unsigned __int16 *v3; // rax
  __int64 v4; // rdx
  __int64 result; // rax

  v3 = a1;
  v4 = 0x8000LL;
  do
  {
    if ( !*v3 )
    {
      break;
    }
    ++v3;
    --v4;
  }
  while ( v4 );
  result = v4 == 0 ? 0xC000000D : 0;
  if ( v4 )
  {
    return RtlStringCopyWorkerW(&a1[0x8000 - v4], v4, (__int64)a3, a3);
  }
  return result;
}
