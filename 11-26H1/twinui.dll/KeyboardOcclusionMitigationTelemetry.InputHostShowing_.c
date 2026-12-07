/*
 * XREFs of ?InputHostShowing_@KeyboardOcclusionMitigationTelemetry@@QEBAXPEAUHWND__@@AEBUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z
 * Callers:
 *     ?InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@444444444444@Z
 *     ?Provider@KeyboardOcclusionMitigationLogging@@SAPEBU_tlgProvider_t@@XZ
 */

int __fastcall KeyboardOcclusionMitigationTelemetry::InputHostShowing_(
        __int64 a1,
        __int64 a2,
        int *a3,
        int a4,
        int *a5,
        int *a6)
{
  const struct _tlgProvider_t *v9; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  int v13; // [rsp+98h] [rbp+7h] BYREF
  int v14; // [rsp+9Ch] [rbp+Bh] BYREF
  int v15; // [rsp+A0h] [rbp+Fh] BYREF
  int v16; // [rsp+A4h] [rbp+13h] BYREF
  int v17; // [rsp+A8h] [rbp+17h] BYREF
  int v18; // [rsp+ACh] [rbp+1Bh] BYREF
  int v19; // [rsp+B0h] [rbp+1Fh] BYREF
  int v20; // [rsp+B4h] [rbp+23h] BYREF
  int v21; // [rsp+B8h] [rbp+27h] BYREF
  int v22; // [rsp+BCh] [rbp+2Bh] BYREF
  int v23; // [rsp+C0h] [rbp+2Fh] BYREF
  int v24; // [rsp+C4h] [rbp+33h] BYREF
  __int64 v25; // [rsp+C8h] [rbp+37h] BYREF
  __int64 v26; // [rsp+E8h] [rbp+57h] BYREF

  v26 = a1;
  v9 = KeyboardOcclusionMitigationLogging::Provider(a1);
  if ( *(_DWORD *)v9 > 5u )
  {
    v20 = a4;
    v25 = a2;
    LODWORD(v26) = a6[3];
    v13 = a6[2];
    v14 = a6[1];
    v15 = *a6;
    v16 = a5[3];
    v17 = a5[2];
    v18 = a5[1];
    v19 = *a5;
    v21 = a3[3];
    v22 = a3[2];
    v23 = a3[1];
    v24 = *a3;
    LODWORD(v9) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                    (__int64)v9,
                    byte_180479122,
                    v10,
                    v11,
                    (__int64)&v25,
                    (__int64)&v24,
                    (__int64)&v23,
                    (__int64)&v22,
                    (__int64)&v21,
                    (__int64)&v20,
                    (__int64)&v19,
                    (__int64)&v18,
                    (__int64)&v17,
                    (__int64)&v16,
                    (__int64)&v15,
                    (__int64)&v14,
                    (__int64)&v13,
                    (__int64)&v26);
  }
  return (int)v9;
}
