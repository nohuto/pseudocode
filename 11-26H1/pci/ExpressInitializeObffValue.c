/*
 * XREFs of ExpressInitializeObffValue @ 0x1400A6728
 * Callers:
 *     PciDeviceStartWorker @ 0x1400781F0 (PciDeviceStartWorker.c)
 * Callees:
 *     WPP_RECORDER_SF_DDL @ 0x140010FA0 (WPP_RECORDER_SF_DDL.c)
 *     WPP_RECORDER_SF_ @ 0x1400177D8 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_DDLLL @ 0x140038C1C (WPP_RECORDER_SF_DDLLL.c)
 *     PciEvaluateDsmMethodForObff @ 0x14009D164 (PciEvaluateDsmMethodForObff.c)
 */

char __fastcall ExpressInitializeObffValue(__int64 a1)
{
  _DWORD *v1; // rdi
  __int64 v3; // rax
  int *v4; // rsi
  _DWORD *v5; // r8
  int *v6; // rdx
  int v7; // ecx
  int v8; // eax
  int v9; // edx
  int v11; // [rsp+20h] [rbp-48h]
  __int128 v12; // [rsp+50h] [rbp-18h] BYREF

  v1 = (_DWORD *)(a1 + 52);
  v12 = 0LL;
  if ( (*(_BYTE *)(a1 + 40) & 0xFu) >= 2 && (*v1 & 0xC0000) != 0 )
    LODWORD(v3) = (*(unsigned __int16 *)(a1 + 46) >> 13) & 3;
  else
    LODWORD(v3) = 0;
  v4 = (int *)(a1 + 2552);
  v5 = (_DWORD *)(a1 + 52);
  *(_DWORD *)(a1 + 2552) = v3;
  v6 = (int *)(a1 + 2552);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v3) = BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink);
    if ( !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      LOBYTE(v3) = (_BYTE)WPP_GLOBAL_Control;
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        LOBYTE(v3) = WPP_RECORDER_SF_DDL(
                       *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 144LL) + 1248LL),
                       5u,
                       4u,
                       0xBu,
                       (__int64)&WPP_5b350be830cd3cc334178bf67ee4a7ce_Traceguids,
                       *(_DWORD *)(*(_QWORD *)(a1 + 8) + 36LL) & 0x1F,
                       (unsigned __int8)*(_DWORD *)(*(_QWORD *)(a1 + 8) + 36LL) >> 5,
                       *v4);
        v6 = (int *)(a1 + 2552);
        v5 = (_DWORD *)(a1 + 52);
      }
    }
  }
  switch ( *(_DWORD *)a1 )
  {
    case 0:
LABEL_15:
      v3 = *(_QWORD *)(a1 + 8);
      if ( *(_DWORD *)(v3 + 36) )
        goto LABEL_45;
      LODWORD(v3) = (*v1 >> 18) & 3;
      if ( (_DWORD)v3 )
      {
        LODWORD(v3) = v3 - 1;
        if ( (_DWORD)v3 )
        {
          LODWORD(v3) = v3 - 1;
          if ( (_DWORD)v3 )
          {
            if ( (_DWORD)v3 != 1 || !*v6 )
              goto LABEL_45;
            v3 = *(_QWORD *)(a1 + 32);
            v7 = *(_DWORD *)(v3 + 2252);
          }
          else
          {
            v3 = *(_QWORD *)(a1 + 32);
            v7 = 3;
            if ( *(_DWORD *)(v3 + 2252) != 3 )
              v7 = 0;
          }
          *v6 = v7;
          goto LABEL_45;
        }
        if ( *(_DWORD *)(*(_QWORD *)(a1 + 32) + 2252LL) == 1 )
        {
          *v6 = 1;
          goto LABEL_45;
        }
        if ( *(_DWORD *)(*(_QWORD *)(a1 + 32) + 2252LL) == 2 )
        {
          *v6 = 2;
          goto LABEL_45;
        }
      }
      *v6 = 0;
      goto LABEL_45;
    case 4:
      v4 = v6;
      goto LABEL_23;
    case 5:
      v1 = v5;
      goto LABEL_15;
  }
  if ( *(_DWORD *)a1 != 6 )
    goto LABEL_45;
LABEL_23:
  v8 = *v1 & 0xC0000;
  if ( v8 == 0x80000 )
  {
    if ( *v4 == 3 )
      goto LABEL_29;
  }
  else if ( v8 != 0x40000 || *v4 != 3 )
  {
    goto LABEL_29;
  }
  *v4 = 0;
LABEL_29:
  if ( (int)PciEvaluateDsmMethodForObff(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 128LL), &v12) >= 0 && (BYTE4(v12) & 8) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink)
      && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v9) = 5;
      WPP_RECORDER_SF_(
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 144LL) + 1248LL),
        v9,
        4,
        12,
        (__int64)&WPP_5b350be830cd3cc334178bf67ee4a7ce_Traceguids);
    }
    *(_DWORD *)(a1 + 2552) = 3;
  }
  LOBYTE(v3) = -1;
  *(_WORD *)(a1 + 46) &= 0x9FFFu;
LABEL_45:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v3) = BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink);
    if ( !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      LOBYTE(v3) = (_BYTE)WPP_GLOBAL_Control;
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        LOBYTE(v3) = WPP_RECORDER_SF_DDLLL(
                       *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 144LL) + 1248LL),
                       (unsigned __int8)*(_DWORD *)(*(_QWORD *)(a1 + 8) + 36LL) >> 5,
                       (*(_DWORD *)(a1 + 52) >> 18) & 3,
                       (*(unsigned __int16 *)(a1 + 46) >> 13) & 3,
                       v11);
    }
  }
  return v3;
}
