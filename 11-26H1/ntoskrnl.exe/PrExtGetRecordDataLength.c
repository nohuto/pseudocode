/*
 * XREFs of PrExtGetRecordDataLength
 * Callers:
 *     AMDMicrocodeGetRecordData
 *     HalpLoadMicrocode
 *     IntelMicrocodeGetRecordData
 * Callees:
 *     <none>
 */

__int64 __fastcall PrExtGetRecordDataLength(__int64 a1, unsigned __int64 a2, _QWORD *a3)
{
  if ( !a1 || a2 < 0x10 )
  {
    return 3221225485LL;
  }
  *a3 = *(_QWORD *)(a1 + 8);
  return 0LL;
}
