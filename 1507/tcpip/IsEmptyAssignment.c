/*
 * XREFs of IsEmptyAssignment @ 0x1C005DB44
 * Callers:
 *     InetReleasePort @ 0x1C005D9D4 (InetReleasePort.c)
 *     DeleteExclusion @ 0x1C0077E98 (DeleteExclusion.c)
 *     InetAcquirePortFromReservation @ 0x1C007B6DC (InetAcquirePortFromReservation.c)
 * Callees:
 *     IsEnumerationPlaceHolder @ 0x1C00A1730 (IsEnumerationPlaceHolder.c)
 */

char __fastcall IsEmptyAssignment(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 i; // rcx
  char result; // al
  __int64 v5; // rcx

  for ( i = *(_QWORD *)(a2 + 8); i; i = *(_QWORD *)(v5 & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    result = IsEnumerationPlaceHolder(i, a2, a3);
    if ( !result )
      return result;
  }
  return 1;
}
