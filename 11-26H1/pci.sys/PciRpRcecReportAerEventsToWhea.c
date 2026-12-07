/*
 * XREFs of PciRpRcecReportAerEventsToWhea
 * Callers:
 *     ExpressAerWorkQueueWorkerRoutine
 *     ExpressRootPortAerInterruptRoutine
 *     PciRcecInterruptRoutine
 * Callees:
 *     PciClearAerStatus
 *     PciInitWheaErrorPacket
 *     PciWheaReportSpuriousError
 */

void __fastcall PciRpRcecReportAerEventsToWhea(__int64 a1, char a2)
{
  __int64 v2; // rbp
  int v4; // r10d
  __int64 v6; // rdx
  __int64 v7; // rdi
  __int64 v8; // rax
  int v9; // ecx
  __int64 v10; // rsi
  _WHEA_ERROR_PACKET_V2 *v11; // rdi
  __int64 v12; // rcx
  __int64 ErrorSource; // rax
  unsigned __int8 i; // si
  __int64 v15; // rcx
  __int64 v16; // rax
  __int16 v17; // [rsp+28h] [rbp-30h]

  v2 = *(_QWORD *)(a1 + 56);
  v4 = *(_DWORD *)(a1 + 20);
  v6 = *(_QWORD *)(a1 + 120);
  if ( v2 )
  {
    v7 = *(_QWORD *)(v2 + 216);
    v8 = 148LL;
    v9 = *(_DWORD *)(a1 + 24);
    if ( v4 != 4 )
    {
      v8 = 220LL;
    }
    v10 = v7 + 116;
    if ( *(_DWORD *)(v8 + v6) == 1 )
    {
      *(_DWORD *)(v7 + 160) = v9;
      v11 = (_WHEA_ERROR_PACKET_V2 *)(v7 + 444);
      v12 = 196LL;
      *(_DWORD *)(v10 + 48) = *(_DWORD *)(a1 + 28);
      *(_DWORD *)(v10 + 52) = *(_DWORD *)(a1 + 32);
      if ( v4 != 4 )
      {
        v12 = 268LL;
      }
      PciInitWheaErrorPacket(
        v2,
        (GUID *)v11,
        v10,
        *(_DWORD *)(a1 + 36),
        *(_DWORD *)(v12 + v6),
        v17,
        *(_BYTE *)(a1 + 41),
        *(_BYTE *)(a1 + 112),
        a1 + 64,
        a1);
      ErrorSource = WheaGetErrorSource(v11->ErrorSourceId);
      PshedRetrieveErrorInfo((__int64)v11, ErrorSource);
      PciClearAerStatus(*(_QWORD *)(a1 + 56), v10);
      for ( i = 0; i < *(_BYTE *)(a1 + 112); ++i )
      {
        v15 = *(_QWORD *)(a1 + 16LL * i + 72);
        PciClearAerStatus(v15, *(_QWORD *)(v15 + 216) + 116LL);
      }
      if ( a2 )
      {
        v16 = *(_QWORD *)(v2 + 2384);
        if ( v16 )
        {
          if ( *(_QWORD *)(v16 + 8) )
          {
            v11[4].NotifyType.Data4[1] = 1;
          }
        }
        v11[4].NotifyType.Data4[0] = 1;
        v11->Context = *(_QWORD *)(a1 + 56);
      }
      WheaReportHwError(v11);
    }
    else
    {
      PciWheaReportSpuriousError(
        v4,
        *(_DWORD *)(a1 + 36),
        *(_DWORD *)(a1 + 52),
        *(_DWORD *)(a1 + 28),
        v9,
        (int *)(a1 + 16));
      PciClearAerStatus(*(_QWORD *)(a1 + 56), v7 + 116);
    }
  }
  else
  {
    PciWheaReportSpuriousError(
      v4,
      *(_DWORD *)(a1 + 36),
      *(_DWORD *)(a1 + 52),
      *(_DWORD *)(a1 + 28),
      *(_DWORD *)(a1 + 24),
      (int *)(a1 + 16));
  }
}
