/*
 * XREFs of ??$GenericFailure@AEAY0L@$$CBGAEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAY0L@$$CBGAEAJ@Z @ 0x18016E21C
 * Callers:
 *     ?DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ @ 0x180170124 (-DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     atexit @ 0x18000D3DC (atexit.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     _TlgCreateWsz @ 0x180060D78 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180060DB4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180060DDC (_TlgWrite.c)
 *     ?Instance@CorpDeviceManagementSettingsLogging@@KAPEAV1@XZ @ 0x180172714 (-Instance@CorpDeviceManagementSettingsLogging@@KAPEAV1@XZ.c)
 */

BOOLEAN __fastcall CorpDeviceManagementSettingsTelemetry::GenericFailure<unsigned short const (&)[11],long &>(
        __int64 a1,
        __int64 a2)
{
  BOOLEAN result; // al
  TraceLoggingHProvider v4; // r10
  BOOL fPending; // [rsp+30h] [rbp-68h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-60h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v8[16]; // [rsp+60h] [rbp-38h] BYREF
  __int64 v9; // [rsp+70h] [rbp-28h]
  int v10; // [rsp+78h] [rbp-20h]
  int v11; // [rsp+7Ch] [rbp-1Ch]

  if ( (`CorpDeviceManagementSettingsTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `CorpDeviceManagementSettingsTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`CorpDeviceManagementSettingsTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`CorpDeviceManagementSettingsTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    qword_1803767B8 = (__int64)&ImeSettingsTraceLoggingTelemetry::`vftable';
    Context = &qword_1803767B8;
    qword_1803767C0 = *((_QWORD *)CorpDeviceManagementSettingsLogging::Instance() + 1);
    byte_1803767C8 = 0;
    dword_1803767CC = 1;
    (*(void (__fastcall **)(__int64 *))(qword_1803767B8 + 8))(&qword_1803767B8);
    InitOnceComplete(&`CorpDeviceManagementSettingsTelemetry::Instance'::`2'::wrapper, 0, &qword_1803767B8);
  }
  result = (unsigned __int8)Context;
  if ( **((_DWORD **)Context + 1) > 5u )
  {
    result = TlgKeywordOn(*((TraceLoggingHProvider *)Context + 1), 0x200000000000uLL);
    if ( result )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v8, L"Initialize");
      v11 = 0;
      v10 = 4;
      v9 = a2;
      return TlgWrite(v4, &unk_18029EBEA, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return result;
}
