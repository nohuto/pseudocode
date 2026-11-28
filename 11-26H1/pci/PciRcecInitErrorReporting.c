/*
 * XREFs of PciRcecInitErrorReporting @ 0x140088594
 * Callers:
 *     PciRcecAddDevice @ 0x14008827C (PciRcecAddDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x14000BFC0 (WPP_RECORDER_SF_q.c)
 *     PciRpRcecInitAerAndWheaSupport @ 0x14008C424 (PciRpRcecInitAerAndWheaSupport.c)
 */

char __fastcall PciRcecInitErrorReporting(__int64 a1)
{
  __int64 v2; // rdx
  _UNKNOWN **v3; // rax
  __int64 v4; // rcx
  int v5; // r9d
  int v6; // r8d
  __int64 v7; // rdx
  int v8; // r9d
  __int64 v9; // rcx
  __int64 v11; // [rsp+20h] [rbp-38h]
  __int64 v12; // [rsp+28h] [rbp-30h]
  __int64 v13; // [rsp+30h] [rbp-28h]
  char v14; // [rsp+60h] [rbp+8h] BYREF
  char v15; // [rsp+68h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 168LL);
  if ( (*(_BYTE *)(v2 + 72) & 0x10) == 0
    && (PciSystemWideHackFlags & 0x80u) == 0LL
    && ((__int64)WPP_MAIN_CB.Dpc.DeferredContext & 0x10) == 0 )
  {
    v3 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v3) = BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink);
      if ( !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      {
        v4 = *(_QWORD *)(a1 + 72);
        v5 = 16;
LABEL_6:
        LOBYTE(v2) = 4;
LABEL_7:
        LOBYTE(v3) = WPP_RECORDER_SF_q(
                       *(_QWORD *)(v4 + 1248),
                       v2,
                       2,
                       v5,
                       (__int64)&WPP_458168322d3533ecaf12d079e8e7dce7_Traceguids,
                       a1);
        return (char)v3;
      }
    }
    return (char)v3;
  }
  _InterlockedOr64((volatile signed __int64 *)(a1 + 88), 2uLL);
  if ( !*(_WORD *)(a1 + 96) )
  {
    v3 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return (char)v3;
    LOBYTE(v3) = BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink);
    if ( BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      return (char)v3;
    v5 = 17;
    goto LABEL_12;
  }
  v6 = *(unsigned __int16 *)(a1 + 152);
  if ( !(_WORD)v6 )
  {
    v3 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return (char)v3;
    LOBYTE(v3) = BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink);
    if ( BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      return (char)v3;
    v5 = 18;
LABEL_12:
    v4 = *(_QWORD *)(a1 + 72);
    LOBYTE(v2) = 3;
    goto LABEL_7;
  }
  v7 = a1 + 216;
  *(_QWORD *)(a1 + 224) = a1;
  v8 = a1 + 240;
  *(_DWORD *)(a1 + 220) = 0;
  *(_QWORD *)(a1 + 232) = a1 + 240;
  *(_DWORD *)(a1 + 216) = 10;
  v14 = 0;
  v13 = a1 + 200;
  v12 = a1 + 204;
  v9 = *(_QWORD *)(a1 + 72);
  v11 = v7;
  LODWORD(v7) = *(_DWORD *)(a1 + 80);
  v15 = 0;
  LOBYTE(v3) = PciRpRcecInitAerAndWheaSupport(v9, v7, v6, v8, v11, v12, v13, (__int64)&v14, (__int64)&v15);
  if ( v14 )
  {
    _InterlockedOr64((volatile signed __int64 *)(a1 + 88), 4uLL);
    if ( v15 )
    {
      v3 = &WPP_RECORDER_INITIALIZED;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v3) = BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink);
        if ( !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
        {
          LOBYTE(v2) = 4;
          LOBYTE(v3) = WPP_RECORDER_SF_q(
                         *(_QWORD *)(*(_QWORD *)(a1 + 72) + 1248LL),
                         v2,
                         2,
                         20,
                         (__int64)&WPP_458168322d3533ecaf12d079e8e7dce7_Traceguids,
                         a1);
        }
      }
      _InterlockedOr64((volatile signed __int64 *)(a1 + 88), 8uLL);
    }
    _InterlockedOr64((volatile signed __int64 *)(a1 + 88), 0x10uLL);
  }
  else
  {
    v3 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v3) = BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink);
      if ( !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      {
        v4 = *(_QWORD *)(a1 + 72);
        v5 = 19;
        goto LABEL_6;
      }
    }
  }
  return (char)v3;
}
