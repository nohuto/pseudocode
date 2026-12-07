/*
 * XREFs of PciCaptureBusNumbers
 * Callers:
 *     PciConfigureBusNumbers
 * Callees:
 *     PciFindLargestBusNumberGap
 *     PciUpdateAncestorSubordinateBuses
 */

void __fastcall PciCaptureBusNumbers(__int64 a1, unsigned __int8 a2)
{
  int v2; // r15d
  unsigned __int8 v3; // bl
  unsigned int v4; // r14d
  unsigned __int8 LargestBusNumberGap; // r8
  unsigned __int8 v8; // r12
  unsigned __int8 v9; // [rsp+58h] [rbp+10h] BYREF

  v2 = *(unsigned __int8 *)(a1 + 324);
  v3 = 0;
  v4 = *(unsigned __int8 *)(a1 + 328);
  v9 = 0;
  LargestBusNumberGap = PciFindLargestBusNumberGap(a1, &v9);
  v8 = a2;
  if ( v9 == v2 + 1 )
  {
    v3 = LargestBusNumberGap;
  }
  if ( v3 < a2 )
  {
    v8 = v3;
  }
  RtlSetBits((PRTL_BITMAP)(*(_QWORD *)(a1 + 168) + 96LL), v2 + 1, v8);
  RtlSetBits((PRTL_BITMAP)(a1 + 336), v2 + 1, v8);
  if ( (unsigned int)v8 + v2 > v4 )
  {
    PciUpdateAncestorSubordinateBuses(a1, v8 + v2);
  }
  *(_BYTE *)(a1 + 384) = v8;
}
