/*
 * XREFs of PciRpRcecReportAerEventsToWhea @ 0x1400218E8
 * Callers:
 *     ExpressRootPortAerInterruptRoutine @ 0x14000DE38 (ExpressRootPortAerInterruptRoutine.c)
 *     ExpressAerWorkQueueWorkerRoutine @ 0x1400366B0 (ExpressAerWorkQueueWorkerRoutine.c)
 *     PciRcecInterruptRoutine @ 0x140039D80 (PciRcecInterruptRoutine.c)
 * Callees:
 *     PciClearAerStatus @ 0x14001A174 (PciClearAerStatus.c)
 *     PciWheaReportSpuriousError @ 0x1400204EC (PciWheaReportSpuriousError.c)
 *     PciInitWheaErrorPacket @ 0x1400215D0 (PciInitWheaErrorPacket.c)
 */

__int64 __fastcall PciRpRcecReportAerEventsToWhea(__int64 a1, char a2)
{
  __int64 v2; // rbp
  int v4; // r10d
  __int64 v6; // rdx
  __int64 v8; // rdi
  __int64 v9; // rax
  int v10; // ecx
  __int64 v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // rcx
  __int64 ErrorSource; // rax
  unsigned __int8 i; // si
  __int64 v16; // rcx
  __int64 v17; // rax
  __int16 v18; // [rsp+28h] [rbp-30h]

  v2 = *(_QWORD *)(a1 + 56);
  v4 = *(_DWORD *)(a1 + 20);
  v6 = *(_QWORD *)(a1 + 120);
  if ( !v2 )
    return PciWheaReportSpuriousError(
             v4,
             *(_DWORD *)(a1 + 36),
             *(_DWORD *)(a1 + 52),
             *(_DWORD *)(a1 + 28),
             *(_DWORD *)(a1 + 24),
             (int *)(a1 + 16));
  v8 = *(_QWORD *)(v2 + 216);
  v9 = 148LL;
  v10 = *(_DWORD *)(a1 + 24);
  if ( v4 != 4 )
    v9 = 220LL;
  v11 = v8 + 116;
  if ( *(_DWORD *)(v9 + v6) == 1 )
  {
    *(_DWORD *)(v8 + 160) = v10;
    v12 = v8 + 444;
    v13 = 196LL;
    *(_DWORD *)(v11 + 48) = *(_DWORD *)(a1 + 28);
    *(_DWORD *)(v11 + 52) = *(_DWORD *)(a1 + 32);
    if ( v4 != 4 )
      v13 = 268LL;
    PciInitWheaErrorPacket(
      v2,
      (GUID *)v12,
      v11,
      *(_DWORD *)(a1 + 36),
      *(_DWORD *)(v13 + v6),
      v18,
      *(_BYTE *)(a1 + 41),
      *(_BYTE *)(a1 + 112),
      a1 + 64,
      a1);
    ErrorSource = WheaGetErrorSource(*(unsigned int *)(v12 + 24));
    PshedRetrieveErrorInfo(v12, ErrorSource);
    PciClearAerStatus(*(_QWORD *)(a1 + 56), v11);
    for ( i = 0; i < *(_BYTE *)(a1 + 112); ++i )
    {
      v16 = *(_QWORD *)(a1 + 16LL * i + 72);
      PciClearAerStatus(v16, *(_QWORD *)(v16 + 216) + 116LL);
    }
    if ( a2 )
    {
      v17 = *(_QWORD *)(v2 + 2384);
      if ( v17 )
      {
        if ( *(_QWORD *)(v17 + 8) )
          *(_BYTE *)(v12 + 361) = 1;
      }
      *(_BYTE *)(v12 + 360) = 1;
      *(_QWORD *)(v12 + 48) = *(_QWORD *)(a1 + 56);
    }
    return WheaReportHwError(v12);
  }
  else
  {
    PciWheaReportSpuriousError(
      v4,
      *(_DWORD *)(a1 + 36),
      *(_DWORD *)(a1 + 52),
      *(_DWORD *)(a1 + 28),
      v10,
      (int *)(a1 + 16));
    return PciClearAerStatus(*(_QWORD *)(a1 + 56), v8 + 116);
  }
}
