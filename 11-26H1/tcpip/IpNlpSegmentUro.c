/*
 * XREFs of IpNlpSegmentUro @ 0x1400750A0
 * Callers:
 *     RawSegmentUro @ 0x1400750D0 (RawSegmentUro.c)
 * Callees:
 *     IppSegmentUroNbl @ 0x140074C8C (IppSegmentUroNbl.c)
 */

__int64 __fastcall IpNlpSegmentUro(_QWORD *a1, __int64 a2)
{
  return IppSegmentUroNbl(a2, *a1 == (_QWORD)&Ipv4Global, 0, 0);
}
