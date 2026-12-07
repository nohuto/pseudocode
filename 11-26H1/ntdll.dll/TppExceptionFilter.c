/*
 * XREFs of TppExceptionFilter
 * Callers:
 *     TppWorkerpInnerExceptionFilter
 *     TppWorkerpOuterExceptionFilter
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlDecodePointer
 *     RtlUnhandledExceptionFilter2
 */

LONG __fastcall TppExceptionFilter(_EXCEPTION_POINTERS *a1)
{
  __int64 (__fastcall *v2)(_EXCEPTION_POINTERS *); // rax

  v2 = (__int64 (__fastcall *)(_EXCEPTION_POINTERS *))RtlDecodePointer(RtlpUnhandledExceptionFilter);
  if ( v2 )
  {
    return v2(a1);
  }
  else
  {
    return RtlUnhandledExceptionFilter2(a1, (ULONG)&Flags);
  }
}
