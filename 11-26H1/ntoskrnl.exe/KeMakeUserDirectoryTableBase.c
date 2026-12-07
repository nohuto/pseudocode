/*
 * XREFs of KeMakeUserDirectoryTableBase
 * Callers:
 *     MiAllocateProcessShadow
 * Callees:
 *     <none>
 */

__int64 __fastcall KeMakeUserDirectoryTableBase(__int64 a1)
{
  __int64 result; // rax

  result = a1 | 1;
  if ( !KiFlushPcid )
  {
    return a1;
  }
  return result;
}
