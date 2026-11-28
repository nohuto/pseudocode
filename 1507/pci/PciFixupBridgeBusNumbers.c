/*
 * XREFs of PciFixupBridgeBusNumbers @ 0x1C00349E4
 * Callers:
 *     PciScanBus @ 0x1C0033E10 (PciScanBus.c)
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x1C0001508 (WPP_RECORDER_SF_DD.c)
 *     PciReadSlotConfig @ 0x1C0004F70 (PciReadSlotConfig.c)
 *     PciWriteSlotConfig @ 0x1C00051B0 (PciWriteSlotConfig.c)
 */

__int64 __fastcall PciFixupBridgeBusNumbers(__int64 a1)
{
  __int64 result; // rax
  unsigned int *v3; // rax
  unsigned __int8 v4; // [rsp+50h] [rbp+8h] BYREF
  char v5; // [rsp+58h] [rbp+10h] BYREF
  char v6; // [rsp+60h] [rbp+18h] BYREF

  result = *(_QWORD *)(a1 + 96);
  if ( result )
  {
    PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)result + 56LL), *(_DWORD *)(result + 8), &v4, 0x19u, 1u);
    result = (unsigned __int8)*(_DWORD *)(a1 + 244);
    if ( v4 != (_DWORD)result )
    {
      WPP_RECORDER_SF_DD(
        *(_QWORD *)(a1 + 720),
        3u,
        2u,
        0x1Du,
        (__int64)&WPP_ee8ac9e567e395e7ff9a2bac43cb938e_Traceguids,
        v4,
        (unsigned __int8)*(_DWORD *)(a1 + 244));
      v3 = *(unsigned int **)(a1 + 96);
      v5 = *(_BYTE *)(*(_QWORD *)(a1 + 56) + 244LL);
      PciWriteSlotConfig(*(_QWORD *)(*(_QWORD *)v3 + 56LL), v3[2], (__int64)&v5, 0x18u, 1);
      v4 = *(_BYTE *)(a1 + 244);
      PciWriteSlotConfig(
        *(_QWORD *)(**(_QWORD **)(a1 + 96) + 56LL),
        *(_DWORD *)(*(_QWORD *)(a1 + 96) + 8LL),
        (__int64)&v4,
        0x19u,
        1);
      v6 = *(_BYTE *)(a1 + 248);
      return PciWriteSlotConfig(
               *(_QWORD *)(**(_QWORD **)(a1 + 96) + 56LL),
               *(_DWORD *)(*(_QWORD *)(a1 + 96) + 8LL),
               (__int64)&v6,
               0x1Au,
               1);
    }
  }
  return result;
}
