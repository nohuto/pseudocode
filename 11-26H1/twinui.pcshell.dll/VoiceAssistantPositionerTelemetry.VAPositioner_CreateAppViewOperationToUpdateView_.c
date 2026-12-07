/*
 * XREFs of ?VAPositioner_CreateAppViewOperationToUpdateView_@VoiceAssistantPositionerTelemetry@@QEBAXPEAUIApplicationView@@_NUtagRECT@@HHUtagSIZE@@@Z
 * Callers:
 *     ??$VAPositioner_CreateAppViewOperationToUpdateView@AEAPEAUIApplicationView@@AEA_NAEAUtagRECT@@AEAHAEAHAEAUtagSIZE@@@VoiceAssistantPositionerTelemetry@@SAXAEAPEAUIApplicationView@@AEA_NAEAUtagRECT@@AEAH3AEAUtagSIZE@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@U4@U4@U4@U4@U4@U4@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@6666666@Z
 *     ?GetCensoredAumidFromView@VoiceAssistantPositionerTelemetry@@CAPEBGPEAUIApplicationView@@@Z
 *     ?Provider@WindowManagementLogging@@SAPEBU_tlgProvider_t@@XZ
 */

void __fastcall VoiceAssistantPositionerTelemetry::VAPositioner_CreateAppViewOperationToUpdateView_(
        VoiceAssistantPositionerTelemetry *this,
        struct IApplicationView *a2,
        char a3,
        struct tagRECT *a4,
        int a5,
        int a6,
        struct tagSIZE a7)
{
  const struct _tlgProvider_t *v10; // rbx
  LONG right; // eax
  LONG bottom; // ecx
  LONG top; // eax
  __int64 v14; // r8
  __int64 v15; // r9
  LONG cy; // [rsp+88h] [rbp-1h] BYREF
  LONG cx; // [rsp+8Ch] [rbp+3h] BYREF
  int v18; // [rsp+90h] [rbp+7h] BYREF
  int v19; // [rsp+94h] [rbp+Bh] BYREF
  LONG v20; // [rsp+98h] [rbp+Fh] BYREF
  LONG v21; // [rsp+9Ch] [rbp+13h] BYREF
  LONG v22; // [rsp+A0h] [rbp+17h] BYREF
  LONG left; // [rsp+A4h] [rbp+1Bh] BYREF
  const WCHAR *CensoredAumidFromView; // [rsp+A8h] [rbp+1Fh] BYREF
  __int64 v25; // [rsp+B0h] [rbp+27h] BYREF
  VoiceAssistantPositionerTelemetry *v26; // [rsp+D8h] [rbp+4Fh] BYREF

  v26 = this;
  v10 = WindowManagementLogging::Provider((__int64)this);
  if ( *(_DWORD *)v10 > 4u )
  {
    right = a4->right;
    cy = a7.cy;
    cx = a7.cx;
    v18 = a6;
    v19 = a5;
    bottom = a4->bottom;
    v21 = right;
    top = a4->top;
    v20 = bottom;
    v22 = top;
    left = a4->left;
    LOBYTE(v26) = a3;
    CensoredAumidFromView = VoiceAssistantPositionerTelemetry::GetCensoredAumidFromView(a2);
    v25 = 50331648LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)v10,
      byte_180864E53,
      v14,
      v15,
      (__int64)&v25,
      &CensoredAumidFromView,
      (__int64)&v26,
      (__int64)&left,
      (__int64)&v22,
      (__int64)&v21,
      (__int64)&v20,
      (__int64)&v19,
      (__int64)&v18,
      (__int64)&cx,
      (__int64)&cy);
  }
}
