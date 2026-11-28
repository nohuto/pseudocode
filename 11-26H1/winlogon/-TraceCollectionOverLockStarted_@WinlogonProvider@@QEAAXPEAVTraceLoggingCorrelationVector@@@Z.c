/*
 * XREFs of ?TraceCollectionOverLockStarted_@WinlogonProvider@@QEAAXPEAVTraceLoggingCorrelationVector@@@Z @ 0x14008BCF0
 * Callers:
 *     ?EscalateScenario@CTraceCollector@@QEAAJK_N@Z @ 0x14008B0C8 (-EscalateScenario@CTraceCollector@@QEAAJK_N@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@@Z @ 0x140003030 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 *     _tlgKeywordOn @ 0x140032080 (_tlgKeywordOn.c)
 *     ?Provider@WinlogonProvider@@SAPEBU_tlgProvider_t@@XZ @ 0x1400362D0 (-Provider@WinlogonProvider@@SAPEBU_tlgProvider_t@@XZ.c)
 *     WLGetTSActivityId @ 0x140052B34 (WLGetTSActivityId.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     ??0_TlgCVGetter@@QEAA@PEAVTraceLoggingCorrelationVector@@@Z @ 0x14008B000 (--0_TlgCVGetter@@QEAA@PEAVTraceLoggingCorrelationVector@@@Z.c)
 */

void __fastcall WinlogonProvider::TraceCollectionOverLockStarted_(
        WinlogonProvider *this,
        struct TraceLoggingCorrelationVector *a2)
{
  const struct _tlgProvider_t *v3; // rax
  int v4; // ebx
  __int64 v5; // r9
  __int64 v6; // [rsp+30h] [rbp-C8h] BYREF
  __int64 v7; // [rsp+38h] [rbp-C0h] BYREF
  __int128 v8; // [rsp+40h] [rbp-B8h] BYREF
  _BYTE v9[144]; // [rsp+50h] [rbp-A8h] BYREF

  v8 = 0LL;
  WLGetTSActivityId(&v8);
  v3 = WinlogonProvider::Provider();
  v4 = (int)v3;
  if ( *(_DWORD *)v3 > 5u && tlgKeywordOn((__int64)v3, 0x800000000000LL) )
  {
    v6 = (__int64)_TlgCVGetter::_TlgCVGetter((_TlgCVGetter *)v9, a2);
    v7 = 0x1000000LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>>(
      v4,
      (int)&unk_1400CAC6A,
      (int)&v8,
      v5,
      (__int64)&v7,
      (const unsigned __int16 **)&v6);
  }
}
