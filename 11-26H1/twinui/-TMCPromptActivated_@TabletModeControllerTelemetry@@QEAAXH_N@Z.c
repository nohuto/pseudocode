/*
 * XREFs of ?TMCPromptActivated_@TabletModeControllerTelemetry@@QEAAXH_N@Z @ 0x180363010
 * Callers:
 *     ?Activate@TabletModeToast@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x1803623A0 (-Activate@TabletModeToast@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180001150 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$00@@@-$_tlgWrite.c)
 *     ?Provider@WindowManagementLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x1800150B8 (-Provider@WindowManagementLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     _tlgKeywordOn @ 0x180040BC4 (_tlgKeywordOn.c)
 */

void __fastcall TabletModeControllerTelemetry::TMCPromptActivated_(
        TabletModeControllerTelemetry *this,
        int a2,
        char a3)
{
  const struct _tlgProvider_t *v5; // rcx
  __int64 v6; // rcx
  __int64 v7[3]; // [rsp+40h] [rbp-18h] BYREF
  TabletModeControllerTelemetry *v8; // [rsp+60h] [rbp+8h] BYREF
  int v9; // [rsp+78h] [rbp+20h] BYREF

  v8 = this;
  v5 = WindowManagementLogging::Provider();
  if ( *(_DWORD *)v5 > 5u )
  {
    if ( tlgKeywordOn((__int64)v5, 0x400000000000LL) )
    {
      LOBYTE(v8) = a3;
      v9 = a2;
      v7[0] = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
        v6,
        (__int64)&unk_1804861E3,
        0LL,
        0LL,
        (__int64)v7,
        (__int64)&v9,
        (__int64)&v8);
    }
  }
}
