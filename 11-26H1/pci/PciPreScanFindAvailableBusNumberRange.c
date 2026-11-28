/*
 * XREFs of PciPreScanFindAvailableBusNumberRange @ 0x1400A4304
 * Callers:
 *     PciPreScanBus @ 0x1400A3464 (PciPreScanBus.c)
 * Callees:
 *     PciFpbAddBusNumberRangeToRoot @ 0x1400813E0 (PciFpbAddBusNumberRangeToRoot.c)
 *     PciFpbRequestLongestConsecutiveBusNumberRangeFromRoot @ 0x14008181C (PciFpbRequestLongestConsecutiveBusNumberRangeFromRoot.c)
 *     PciPreScanUpdateAncestorSubordinateBuses @ 0x140087948 (PciPreScanUpdateAncestorSubordinateBuses.c)
 */

char __fastcall PciPreScanFindAvailableBusNumberRange(__int64 a1, _BYTE *a2, _BYTE *a3)
{
  int v5; // eax
  char v7; // al
  ULONG SetBits; // eax
  __int64 v10; // rdx
  unsigned __int8 v11; // bp
  unsigned __int8 v12; // di
  int v13; // ecx
  int v14; // eax
  int v15; // [rsp+40h] [rbp+8h] BYREF
  int v16; // [rsp+58h] [rbp+20h] BYREF

  v16 = 0;
  v15 = 0;
  v5 = *(_DWORD *)(a1 + 1592);
  if ( (v5 & 1) == 0 )
  {
    if ( _bittest64((const signed __int64 *)(a1 + 1112), 0x21u) )
    {
      *a2 = *(_BYTE *)(a1 + 324) + 1;
      v7 = *(_BYTE *)(a1 + 328);
LABEL_21:
      *a3 = v7;
      return 0;
    }
LABEL_9:
    if ( (unsigned __int8)*(_DWORD *)(a1 + 328) == 255 )
    {
      if ( (unsigned __int8)*(_DWORD *)(a1 + 324) != 255 )
      {
        *a2 = *(_BYTE *)(a1 + 324) + 1;
        v7 = *(_BYTE *)(a1 + 328);
        goto LABEL_21;
      }
    }
    else
    {
      SetBits = RtlFindSetBits(
                  (PRTL_BITMAP)(*(_QWORD *)(a1 + 168) + 96LL),
                  1u,
                  (unsigned __int8)*(_DWORD *)(a1 + 328) + 1);
      LOBYTE(v10) = *(_BYTE *)(a1 + 328);
      v11 = v10 + 1;
      if ( SetBits == -1 )
      {
        v12 = 0;
      }
      else
      {
        LOBYTE(v10) = SetBits - 1;
        v12 = SetBits - v11;
      }
      v13 = *(_DWORD *)(a1 + 324);
      if ( (_BYTE)v13 != (_BYTE)v10 )
      {
        *a3 = v10;
        *a2 = v13 + 1;
        PciPreScanUpdateAncestorSubordinateBuses(a1, v10);
        v14 = *(_DWORD *)(a1 + 1592);
        if ( (v14 & 1) != 0 && (v14 & 2) != 0 )
        {
          if ( v12 )
            PciFpbAddBusNumberRangeToRoot(a1 + 1400, v11, v12 + v11 - 1);
        }
        return 0;
      }
    }
    *a2 = 0;
    *a3 = 0;
    return 0;
  }
  if ( (v5 & 2) != 0 )
    goto LABEL_9;
  if ( (int)PciFpbRequestLongestConsecutiveBusNumberRangeFromRoot(a1 + 1400, &v15, &v16) >= 0 )
  {
    *a2 = v15;
    *a3 = v16;
  }
  else
  {
    *a2 = 0;
    *a3 = 0;
  }
  return 1;
}
