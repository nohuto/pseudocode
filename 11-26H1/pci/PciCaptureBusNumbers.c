/*
 * XREFs of PciCaptureBusNumbers @ 0x1400746F0
 * Callers:
 *     PciConfigureBusNumbers @ 0x14009E640 (PciConfigureBusNumbers.c)
 * Callees:
 *     PciFindLargestBusNumberGap @ 0x140074890 (PciFindLargestBusNumberGap.c)
 *     PciUpdateAncestorSubordinateBuses @ 0x1400749D0 (PciUpdateAncestorSubordinateBuses.c)
 */

void __fastcall PciCaptureBusNumbers(__int64 a1, unsigned __int8 a2)
{
  int v2; // r15d
  unsigned __int8 v3; // bl
  unsigned int v4; // r14d
  int v6; // esi
  ULONG v7; // edi
  unsigned __int8 LargestBusNumberGap; // r8
  int v9; // r12d
  unsigned __int8 v10; // [rsp+58h] [rbp+10h] BYREF

  v2 = *(unsigned __int8 *)(a1 + 324);
  v3 = 0;
  v4 = *(unsigned __int8 *)(a1 + 328);
  v6 = a2;
  v10 = 0;
  v7 = v2 + 1;
  LargestBusNumberGap = PciFindLargestBusNumberGap(a1, &v10);
  v9 = v6;
  if ( v10 == v2 + 1 )
    v3 = LargestBusNumberGap;
  if ( v3 < (unsigned __int8)v6 )
    v9 = v3;
  RtlSetBits((PRTL_BITMAP)(*(_QWORD *)(a1 + 168) + 96LL), v7, (unsigned __int8)v9);
  RtlSetBits((PRTL_BITMAP)(a1 + 336), v7, (unsigned __int8)v9);
  if ( (unsigned int)(unsigned __int8)v9 + v2 > v4 )
    PciUpdateAncestorSubordinateBuses(a1, (unsigned int)(v9 + v2));
  *(_BYTE *)(a1 + 384) = v9;
}
