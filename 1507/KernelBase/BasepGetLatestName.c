/*
 * XREFs of BasepGetLatestName @ 0x18002BC64
 * Callers:
 *     BaseValidateDns @ 0x18002BD9C (BaseValidateDns.c)
 * Callees:
 *     BasepGetNameNonVolatile @ 0x18002BC9C (BasepGetNameNonVolatile.c)
 */

_WORD *__fastcall BasepGetLatestName(COMPUTER_NAME_FORMAT NameType)
{
  _WORD *result; // rax

  result = (_WORD *)BasepGetNameNonVolatile();
  if ( !result )
    return (_WORD *)BasepGetComputerNameExWRtlAlloc(NameType);
  if ( !*result )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, result);
    return (_WORD *)BasepGetComputerNameExWRtlAlloc(NameType);
  }
  return result;
}
