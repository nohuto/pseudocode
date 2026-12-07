/*
 * XREFs of RtlpHeapFatalExceptionFilter
 * Callers:
 *     RtlAllocateHeapFull
 *     RtlFreeHeapFull
 * Callees:
 *     RtlpHeapExceptionFilter
 */

__int64 __fastcall RtlpHeapFatalExceptionFilter(int a1, __int128 **a2)
{
  __int64 result; // rax

  result = RtlpHeapExceptionFilter(a1, a2);
  if ( (_DWORD)result == 1 )
  {
    __fastfail(0x23u);
  }
  return result;
}
