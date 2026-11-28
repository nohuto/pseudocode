/*
 * XREFs of HidpFdoWaitWakeComplete @ 0x18001B7F0
 * Callers:
 *     HidpFdoSendWaitWakeIrp @ 0x18001554C (HidpFdoSendWaitWakeIrp.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qqd @ 0x180001E2C (WPP_RECORDER_AND_TRACE_SF_qqd.c)
 *     HIDSM_AddHidsmEvent @ 0x180011484 (HIDSM_AddHidsmEvent.c)
 *     CompleteAllCollectionWaitWakeIrps @ 0x1800149D8 (CompleteAllCollectionWaitWakeIrps.c)
 *     TraceLoggingWaitWakeCompletedInSuppressInput @ 0x180025DB4 (TraceLoggingWaitWakeCompletedInSuppressInput.c)
 *     __security_check_cookie @ 0x180028010 (__security_check_cookie.c)
 */

void __fastcall HidpFdoWaitWakeComplete(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        _QWORD *Context,
        PIO_STATUS_BLOCK IoStatus)
{
  char v6; // dl
  unsigned __int16 v7; // r9
  int v8; // r8d
  signed __int32 v9; // eax
  _WORD *v10; // r10
  int v11; // r8d
  unsigned int v12; // r11d
  __int64 v13; // rdx
  _WORD v14[16]; // [rsp+60h] [rbp-58h] BYREF
  _WORD v15[16]; // [rsp+80h] [rbp-38h] BYREF

  if ( IoStatus )
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
      || (v6 = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 4u) )
    {
      v6 = 0;
    }
    if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_AND_TRACE_SF_qqd(
        (__int64)WPP_GLOBAL_Control->AttachedDevice,
        v6,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        Context[84],
        4u,
        9u,
        0x2Bu,
        (__int64)&WPP_b1b21b1a69623f29751a3b91745bb538_Traceguids,
        *Context,
        Context[46],
        IoStatus->Status);
    if ( IoStatus->Status >= 0 )
    {
      if ( *((_DWORD *)Context + 444) )
      {
        v7 = 0;
        v8 = MEMORY[0xFFFFF78000000014];
        v9 = _InterlockedCompareExchange((volatile signed __int32 *)Context + 454, 0, 0);
        v10 = (_WORD *)Context[19];
        v11 = v8 - v9;
        if ( v10 )
        {
          if ( v10 != MmBadPointer )
          {
            v12 = *((_DWORD *)Context + 42);
            if ( v12 )
            {
              do
              {
                if ( v7 >= 0x10u )
                  break;
                v13 = v7++;
                v15[v13] = v10[212 * v13 + 5];
                v14[v13] = v10[212 * v13 + 4];
              }
              while ( v7 < v12 );
              if ( v7 )
                TraceLoggingWaitWakeCompletedInSuppressInput(
                  (_DWORD)Context,
                  _InterlockedCompareExchange((volatile signed __int32 *)Context + 452, 0, 0),
                  v11,
                  (unsigned int)v15,
                  (__int64)v14,
                  v7,
                  v12,
                  *((_BYTE *)Context + 2056));
            }
          }
        }
      }
    }
  }
  Context[46] = MmBadPointer;
  *((_DWORD *)Context + 94) = 1;
  HIDSM_AddHidsmEvent((__int64)Context);
  CompleteAllCollectionWaitWakeIrps((__int64)Context, 0);
}
