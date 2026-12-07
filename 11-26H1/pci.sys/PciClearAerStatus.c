/*
 * XREFs of PciClearAerStatus
 * Callers:
 *     ExpressPcProcessWorkQueueItem
 *     PciRpRcecReportAerEventsToWhea
 * Callees:
 *     PciWriteDeviceConfig
 */

int __fastcall PciClearAerStatus(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  _DWORD *v5; // rbx
  __int16 v7; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 )
  {
    if ( a1 )
    {
      v4 = *(_QWORD *)(a1 + 216);
      if ( *(_WORD *)(v4 + 112) )
      {
        v5 = (_DWORD *)(a2 + 4);
        *(_DWORD *)(a2 + 4) = -1;
        PciWriteDeviceConfig(
          *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL),
          (unsigned __int8 *)(a2 + 4),
          *(unsigned __int16 *)(*(_QWORD *)(a1 + 216) + 112LL) + 4,
          4u);
        *v5 = 0;
        *(_DWORD *)(a2 + 16) = -1;
        PciWriteDeviceConfig(
          *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL),
          (unsigned __int8 *)(a2 + 16),
          *(unsigned __int16 *)(*(_QWORD *)(a1 + 216) + 112LL) + 16,
          4u);
        *(_DWORD *)(a2 + 16) = 0;
        v7 = 15;
        LODWORD(v4) = PciWriteDeviceConfig(
                        *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL),
                        (unsigned __int8 *)&v7,
                        *(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL) + 64LL) + 10,
                        2u);
      }
    }
  }
  return v4;
}
