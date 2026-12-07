/*
 * XREFs of AuthzBasepProbeAndInsertTailList
 * Callers:
 *     AuthzBasepCopyoutInternalSecurityAttributes
 *     AuthzBasepCopyoutInternalSecurityAttributeValues
 * Callees:
 *     MmIsUserAddress
 *     ProbeForWrite
 */

__int64 __fastcall AuthzBasepProbeAndInsertTailList(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v4; // rsi

  v4 = (_QWORD *)a1[1];
  if ( MmIsUserAddress(a1) )
  {
    ProbeForWrite(v4, 0x10uLL, 4u);
  }
  *a2 = a1;
  a2[1] = v4;
  *v4 = a2;
  a1[1] = a2;
  return 0LL;
}
