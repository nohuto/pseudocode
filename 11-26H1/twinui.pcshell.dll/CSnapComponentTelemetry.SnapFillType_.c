/*
 * XREFs of ?SnapFillType_@CSnapComponentTelemetry@@QEBAXW4SnapRegion@@PEBGPEAUHWND__@@W4SnapFillType@SnapComponentTelemetry@@W4FillRule@SnapLayoutHelpers@@4W4Edge@7@5@Z
 * Callers:
 *     ?SendSnapFillTypeEvent@CSnapComponentTelemetry@@SAJAEBUSMART_FILL_OUTPUT@SnapLayoutHelpers@@W4SnapRegion@@PEAUISnappedWindow@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U1@U1@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@333333@Z
 *     ?CensorAppID@SQM@@YAPEBGPEBG@Z
 *     ?GetTelemetrySnapRegion@CSnapComponentTelemetry@@SA?AW4SnapRegion@SnapComponentTelemetry@@W42@@Z
 *     ?Provider@WindowManagementLogging@@SAPEBU_tlgProvider_t@@XZ
 *     _tlgKeywordOn
 */

char __fastcall CSnapComponentTelemetry::SnapFillType_(
        __int64 a1,
        int a2,
        const WCHAR *a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9)
{
  const struct _tlgProvider_t *v12; // rax
  __int64 v13; // rbx
  const unsigned __int16 *v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  int v18; // [rsp+60h] [rbp-20h] BYREF
  int v19; // [rsp+64h] [rbp-1Ch] BYREF
  int v20; // [rsp+68h] [rbp-18h] BYREF
  int v21; // [rsp+6Ch] [rbp-14h] BYREF
  int v22; // [rsp+70h] [rbp-10h] BYREF
  int TelemetrySnapRegion; // [rsp+74h] [rbp-Ch] BYREF
  const WCHAR *v24; // [rsp+78h] [rbp-8h] BYREF
  __int64 v25; // [rsp+A0h] [rbp+20h] BYREF

  v25 = a1;
  v12 = WindowManagementLogging::Provider(a1);
  v13 = (__int64)v12;
  if ( *(_DWORD *)v12 > 5u )
  {
    LOBYTE(v12) = tlgKeywordOn((__int64)v12, 0x200000000000LL);
    if ( (_BYTE)v12 )
    {
      LODWORD(v25) = a9;
      v19 = a7;
      v18 = a8;
      v20 = a6;
      v21 = a5;
      v22 = a4;
      v24 = SQM::CensorAppID(a3, v14);
      TelemetrySnapRegion = CSnapComponentTelemetry::GetTelemetrySnapRegion(a2);
      LOBYTE(v12) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                      v13,
                      byte_180870E66,
                      v15,
                      v16,
                      (__int64)&TelemetrySnapRegion,
                      &v24,
                      (__int64)&v22,
                      (__int64)&v21,
                      (__int64)&v20,
                      (__int64)&v19,
                      (__int64)&v18,
                      (__int64)&v25);
    }
  }
  return (char)v12;
}
