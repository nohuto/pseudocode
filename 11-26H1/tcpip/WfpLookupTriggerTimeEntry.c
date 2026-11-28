/*
 * XREFs of WfpLookupTriggerTimeEntry @ 0x140156B00
 * Callers:
 *     WfpLookupSidTableAndUpdateCount @ 0x1400ADB3C (WfpLookupSidTableAndUpdateCount.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall WfpLookupTriggerTimeEntry(_QWORD *a1, _QWORD *a2)
{
  _QWORD *i; // r8

  for ( i = (_QWORD *)*a2; i != a2; i = (_QWORD *)*i )
  {
    if ( i[2] == *a1 )
      return i;
  }
  return 0LL;
}
