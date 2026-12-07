/*
 * XREFs of MiProtectFlushPayload
 * Callers:
 *     MiProtectPrivateMemory
 *     MiProtectValidPte
 * Callees:
 *     MiFlushTbList
 *     MiReleaseProcessorFlushList
 */

__int64 __fastcall MiProtectFlushPayload(_QWORD *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  if ( a1[7] )
  {
    v2 = a1[9];
    if ( v2 )
    {
      MiFlushTbList(v2);
      result = MiReleaseProcessorFlushList();
      a1[9] = 0LL;
      a1[10] = 0LL;
    }
  }
  return result;
}
