/*
 * XREFs of ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180014F0C
 * Callers:
 *     ?InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z @ 0x180014690 (-InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z.c)
 *     ?Append@TemporarilyAppendFileNameToPath@?A0x3f6af734@@QEAAJPEBG@Z @ 0x180553568 (-Append@TemporarilyAppendFileNameToPath@-A0x3f6af734@@QEAAJPEBG@Z.c)
 * Callees:
 *     sub_180014F9C @ 0x180014F9C (sub_180014F9C.c)
 */

__int64 __fastcall RtlStringCchCopyW(unsigned __int16 *a1, __int64 a2, const unsigned __int16 *a3)
{
  int v3; // r9d

  v3 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v3 = -1073741811;
  if ( v3 < 0 )
  {
    if ( a2 )
      *a1 = 0;
  }
  else
  {
    return (unsigned int)sub_180014F9C(a1, a2, a3, a3);
  }
  return (unsigned int)v3;
}
