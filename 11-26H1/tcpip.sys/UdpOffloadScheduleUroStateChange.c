/*
 * XREFs of UdpOffloadScheduleUroStateChange
 * Callers:
 *     UdpOffloadEventInterface
 *     UdpOffloadScheduleUroStateChangeAllInterfacesUnderLock
 *     UdpOffloadUpdateInterface
 * Callees:
 *     McTemplateK0xqqqqq_EtwWriteTransfer
 *     UdpOffloadIsUroAllowed
 *     UdpReferenceOffloadAfInfo
 */

char __fastcall UdpOffloadScheduleUroStateChange(__int64 a1, int a2)
{
  unsigned int v4; // eax
  unsigned __int8 *v5; // rcx
  __int64 v6; // r8
  int v7; // edi
  __int64 v8; // rcx
  bool v9; // zf
  int v11; // [rsp+20h] [rbp-38h]
  int v12; // [rsp+28h] [rbp-30h]
  int v13; // [rsp+30h] [rbp-28h]
  int v14; // [rsp+38h] [rbp-20h]
  int v15; // [rsp+40h] [rbp-18h]

  LOBYTE(v4) = UdpOffloadIsUroAllowed((_BYTE *)a1, (int *)(a1 + 80));
  v7 = (unsigned __int8)v4;
  if ( !v5[90] )
  {
    v4 = v5[85];
    if ( (_BYTE)v7 != (_BYTE)v4 || (_BYTE)v7 != v5[88] )
    {
      if ( (unk_140236823 & 0x10) != 0 )
      {
        v8 = v5[88];
        v15 = *(_DWORD *)(a1 + 80);
        v14 = v8;
        v13 = v4;
        v12 = v7;
        v11 = a2;
        LOBYTE(v4) = McTemplateK0xqqqqq_EtwWriteTransfer(
                       v8,
                       v4,
                       v6,
                       *(_QWORD *)(*(_QWORD *)(a1 + 32) + 16LL),
                       v11,
                       v12,
                       v13,
                       v14,
                       v15);
      }
      v9 = *(_BYTE *)(a1 + 87) == 0;
      *(_BYTE *)(a1 + 88) = v7;
      *(_DWORD *)(a1 + 76) = a2;
      if ( v9 )
      {
        *(_BYTE *)(a1 + 87) = 1;
        if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 24)) <= 1 )
        {
          __fastfail(0xEu);
        }
        UdpReferenceOffloadAfInfo(a1);
        LOBYTE(v4) = NetioInsertWorkQueue((__int64)&unk_140230828, a1 + 16);
      }
    }
  }
  return v4;
}
