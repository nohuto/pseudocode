/*
 * XREFs of ?WorkAreaChanged_ForceToFitRectInMonitor_@TouchKeyboardExperienceTelemetryLogger@@QEBAXPEBGAEBUtagRECT@@1@Z
 * Callers:
 *     ??$WorkAreaChanged_ForceToFitRectInMonitor@PEBGAEAUtagRECT@@AEBU1@@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAPEBGAEAUtagRECT@@AEBU1@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U3@U3@U3@U3@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@5555555@Z
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     _tlgKeywordOn
 */

void __fastcall TouchKeyboardExperienceTelemetryLogger::WorkAreaChanged_ForceToFitRectInMonitor_(
        TouchKeyboardExperienceTelemetryLogger *this,
        const unsigned __int16 *a2,
        const struct tagRECT *a3,
        const struct tagRECT *a4)
{
  const struct _tlgProvider_t *v7; // rax
  __int64 v8; // r9
  __int64 v9; // r10
  LONG bottom; // ecx
  LONG v11; // [rsp+78h] [rbp+27h] BYREF
  LONG top; // [rsp+7Ch] [rbp+2Bh] BYREF
  LONG left; // [rsp+80h] [rbp+2Fh] BYREF
  LONG v14; // [rsp+84h] [rbp+33h] BYREF
  LONG right; // [rsp+88h] [rbp+37h] BYREF
  LONG v16; // [rsp+8Ch] [rbp+3Bh] BYREF
  LONG v17; // [rsp+90h] [rbp+3Fh] BYREF
  const WCHAR *v18; // [rsp+98h] [rbp+47h] BYREF
  __int64 v19; // [rsp+A0h] [rbp+4Fh] BYREF
  TouchKeyboardExperienceTelemetryLogger *v20; // [rsp+B8h] [rbp+67h] BYREF

  v20 = this;
  v7 = TouchKeyboardExperienceTraceLogging::Provider();
  if ( *(_DWORD *)v7 > 5u )
  {
    if ( tlgKeywordOn((__int64)v7, 16LL) )
    {
      bottom = a4->bottom;
      top = a4->top;
      left = a4->left;
      v14 = a3->bottom;
      right = a3->right;
      v16 = a3->top;
      v17 = a3->left;
      LODWORD(v20) = bottom;
      v11 = a4->right;
      v18 = a2;
      v19 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v9,
        byte_180854004,
        0LL,
        v8,
        (__int64)&v19,
        &v18,
        (__int64)&v17,
        (__int64)&v16,
        (__int64)&right,
        (__int64)&v14,
        (__int64)&left,
        (__int64)&top,
        (__int64)&v11,
        (__int64)&v20);
    }
  }
}
