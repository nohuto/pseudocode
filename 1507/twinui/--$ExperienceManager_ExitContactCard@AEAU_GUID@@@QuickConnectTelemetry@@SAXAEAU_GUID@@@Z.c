/*
 * XREFs of ??$ExperienceManager_ExitContactCard@AEAU_GUID@@@QuickConnectTelemetry@@SAXAEAU_GUID@@@Z @ 0x18025C7A8
 * Callers:
 *     ?ExitContactCard@CQuickConnectExperienceManager@@UEAAJXZ @ 0x18025E820 (-ExitContactCard@CQuickConnectExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Instance@QuickConnectLoggingProvider@@KAPEAV1@XZ @ 0x18025F49C (-Instance@QuickConnectLoggingProvider@@KAPEAV1@XZ.c)
 */

BOOLEAN __fastcall QuickConnectTelemetry::ExperienceManager_ExitContactCard<_GUID &>(__int128 *a1)
{
  BOOLEAN result; // al
  const struct _TlgProvider_t *v3; // rcx
  const struct _TlgProvider_t *v4; // rcx
  __int128 v5; // xmm0
  BOOL fPending; // [rsp+30h] [rbp-68h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-60h] BYREF
  __int128 v8; // [rsp+40h] [rbp-58h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-48h] BYREF
  __int128 *v10; // [rsp+70h] [rbp-28h]
  int v11; // [rsp+78h] [rbp-20h]
  int v12; // [rsp+7Ch] [rbp-1Ch]

  if ( (`QuickConnectTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `QuickConnectTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`QuickConnectTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`QuickConnectTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    qword_180730B90 = (__int64)&BackTelemetry::`vftable';
    Context = &qword_180730B90;
    qword_180730B98 = *((_QWORD *)QuickConnectLoggingProvider::Instance() + 1);
    byte_180730BA0 = 0;
    dword_180730BA4 = 1;
    (*(void (__fastcall **)(__int64 *))(qword_180730B90 + 8))(&qword_180730B90);
    InitOnceComplete(&`QuickConnectTelemetry::Instance'::`2'::wrapper, 0, &qword_180730B90);
  }
  result = (unsigned __int8)Context;
  v3 = (const struct _TlgProvider_t *)*((_QWORD *)Context + 1);
  if ( *(_DWORD *)v3 > 5u )
  {
    result = TlgKeywordOn(v3, 0x200000000000uLL);
    if ( result )
    {
      v5 = *a1;
      v12 = 0;
      v10 = &v8;
      v8 = v5;
      v11 = 16;
      return TlgWrite(v4, &unk_180620528, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return result;
}
