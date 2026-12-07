/*
 * XREFs of ProcLibDeviceCreate
 * Callers:
 *     EvtDriverDeviceAdd
 * Callees:
 *     _guard_dispatch_icall
 *     memset
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall ProcLibDeviceCreate(char *DeferredContext)
{
  __int64 v2; // rsi
  int v3; // eax
  unsigned int v4; // edi
  USHORT v5; // r9
  __int128 v7; // [rsp+30h] [rbp-69h] BYREF
  __int128 v8; // [rsp+40h] [rbp-59h]
  __int128 v9; // [rsp+50h] [rbp-49h]
  __int64 v10; // [rsp+60h] [rbp-39h]
  _QWORD v11[16]; // [rsp+70h] [rbp-29h] BYREF
  __int64 v12; // [rsp+100h] [rbp+67h] BYREF

  LODWORD(v10) = 0;
  v12 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  memset(v11, 0, 0x60uLL);
  DeferredContext[77] = 0;
  *((_DWORD *)DeferredContext + 184) = 100;
  *((_DWORD *)DeferredContext + 185) = 100;
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, char *))(WdfFunctions_01015 + 1632))(
         WdfDriverGlobals,
         DeferredContext);
  *(_QWORD *)&v8 = 0LL;
  v10 = 0LL;
  v7 = 0LL;
  LODWORD(v7) = 56;
  *((_QWORD *)&v8 + 1) = 0x100000001LL;
  v9 = (unsigned __int64)v2;
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, char *))(WdfFunctions_01015 + 2496))(
         WdfDriverGlobals,
         &v7,
         DeferredContext + 208);
  v4 = v3;
  if ( v3 >= 0 )
  {
    KeInitializeTimerEx((PKTIMER)(DeferredContext + 776), NotificationTimer);
    KeInitializeDpc((PRKDPC)(DeferredContext + 840), (PKDEFERRED_ROUTINE)QuickCapTraceDpc, DeferredContext);
    KeInitializeTimerEx((PKTIMER)(DeferredContext + 928), NotificationTimer);
    KeInitializeDpc((PRKDPC)(DeferredContext + 992), (PKDEFERRED_ROUTINE)LongCapTraceDpc, DeferredContext);
    if ( _bittest64(Globals, 0x2Fu) )
    {
      memset(v11, 0, 0x60uLL);
      v11[0] = 0x100000060LL;
      v11[5] = EmiProcessIoctl;
      LODWORD(v11[1]) = 2;
      BYTE5(v11[1]) = 1;
      v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _QWORD, __int64 *))(WdfFunctions_01015
                                                                                                + 1216))(
             WdfDriverGlobals,
             v2,
             v11,
             0LL,
             &v12);
      v4 = v3;
      if ( v3 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v5 = 31;
        goto LABEL_8;
      }
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v5 = 30;
LABEL_8:
    WPP_RECORDER_SF_D(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)4,
      v5,
      (LPGUID)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids,
      v3);
  }
  return v4;
}
