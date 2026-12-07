/*
 * XREFs of PostPointerDeviceOutOfRangeMessage
 * Callers:
 *     <none>
 * Callees:
 *     PostPointerEventMessage
 */

__int64 __fastcall PostPointerDeviceOutOfRangeMessage(__int64 a1, __int64 a2, unsigned int a3)
{
  return PostPointerEventMessage(a1, 0x23Au, a2, a3);
}
