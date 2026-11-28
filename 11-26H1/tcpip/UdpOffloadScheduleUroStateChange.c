/*
 * XREFs of UdpOffloadScheduleUroStateChange @ 0x140141650
 * Callers:
 *     UdpOffloadUpdateInterface @ 0x140122674 (UdpOffloadUpdateInterface.c)
 *     UdpOffloadEventInterface @ 0x14012D73C (UdpOffloadEventInterface.c)
 *     UdpOffloadScheduleUroStateChangeAllInterfacesUnderLock @ 0x14012E960 (UdpOffloadScheduleUroStateChangeAllInterfacesUnderLock.c)
 * Callees:
 *     UdpReferenceOffloadAfInfo @ 0x14012EA80 (UdpReferenceOffloadAfInfo.c)
 *     UdpOffloadIsUroAllowed @ 0x140134F94 (UdpOffloadIsUroAllowed.c)
 *     McTemplateK0xqqqqq_EtwWriteTransfer @ 0x14016B73C (McTemplateK0xqqqqq_EtwWriteTransfer.c)
 */

char __fastcall UdpOffloadScheduleUroStateChange(__int64 a1, int a2)
{
  int v4; // eax
  _BYTE *v5; // rcx
  int v6; // r8d
  char v7; // di
  bool v8; // zf

  LOBYTE(v4) = UdpOffloadIsUroAllowed((_BYTE *)a1, (int *)(a1 + 80));
  v7 = v4;
  if ( !v5[90] )
  {
    v4 = (unsigned __int8)v5[85];
    if ( v7 != (_BYTE)v4 || v7 != v5[88] )
    {
      if ( (byte_140236823 & 0x10) != 0 )
        LOBYTE(v4) = McTemplateK0xqqqqq_EtwWriteTransfer(
                       (unsigned __int8)v5[88],
                       v4,
                       v6,
                       *(_QWORD *)(*(_QWORD *)(a1 + 32) + 16LL),
                       a2,
                       v7,
                       v4,
                       v5[88],
                       *(_DWORD *)(a1 + 80));
      v8 = *(_BYTE *)(a1 + 87) == 0;
      *(_BYTE *)(a1 + 88) = v7;
      *(_DWORD *)(a1 + 76) = a2;
      if ( v8 )
      {
        *(_BYTE *)(a1 + 87) = 1;
        if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 24)) <= 1 )
          __fastfail(0xEu);
        UdpReferenceOffloadAfInfo(a1);
        LOBYTE(v4) = NetioInsertWorkQueue(&unk_140230828, a1 + 16);
      }
    }
  }
  return v4;
}
