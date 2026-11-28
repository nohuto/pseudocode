/*
 * XREFs of ?StartActivityWithCorrelationVector@Execute@RunDialogLoggingTelemetry@@QEAAXPEBD_N111@Z @ 0x18021AB04
 * Callers:
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x180313E00 (-OKPushed@CRunDlg@@AEAAHXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@4444@Z @ 0x180006674 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U2@U2@U2@@-$_tlgW.c)
 *     _tlgKeywordOn @ 0x18016F46C (_tlgKeywordOn.c)
 *     ?_tlgGuidIsZero@@YA_NAEBU_GUID@@@Z @ 0x18021BEE4 (-_tlgGuidIsZero@@YA_NAEBU_GUID@@@Z.c)
 *     ?Provider@RunDialogLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18021BF44 (-Provider@RunDialogLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ?zInternalStart@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18021CBD4 (-zInternalStart@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 */

void __fastcall RunDialogLoggingTelemetry::Execute::StartActivityWithCorrelationVector(
        RunDialogLoggingTelemetry::Execute *this,
        const char *a2,
        unsigned __int8 a3,
        unsigned __int8 a4,
        bool a5,
        bool a6)
{
  int v6; // esi
  int v8; // r14d
  const struct _tlgProvider_t *v10; // rax
  int v11; // edi
  DWORD CurrentThreadId; // eax
  __int64 v13; // r8
  int v14; // ecx
  BOOL v15; // [rsp+60h] [rbp-9h] BYREF
  int v16; // [rsp+64h] [rbp-5h] BYREF
  int v17; // [rsp+68h] [rbp-1h] BYREF
  DWORD v18; // [rsp+6Ch] [rbp+3h] BYREF
  const char *v19; // [rsp+70h] [rbp+7h] BYREF
  __int64 v20[7]; // [rsp+78h] [rbp+Fh] BYREF
  __int64 v21; // [rsp+C0h] [rbp+57h] BYREF

  v6 = a4;
  v8 = a3;
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart();
  v10 = RunDialogLogging::Provider();
  v11 = (int)v10;
  if ( *(_DWORD *)v10 > 5u && tlgKeywordOn((__int64)v10, 0x400000000000LL) )
  {
    LODWORD(v21) = a6;
    v15 = a5;
    v16 = v6;
    v17 = v8;
    v19 = a2;
    CurrentThreadId = GetCurrentThreadId();
    v13 = *((_QWORD *)this + 34);
    v18 = CurrentThreadId;
    v20[0] = 0LL;
    if ( !*(_BYTE *)(v13 + 4) || _tlgGuidIsZero((const struct _GUID *)(v13 + 24)) )
      v14 = 0;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v11,
      (int)&unk_18069B742,
      v13 + 8,
      v14,
      (__int64)v20,
      (__int64)&v18,
      &v19,
      (__int64)&v17,
      (__int64)&v16,
      (__int64)&v15,
      (__int64)&v21);
  }
  wil::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread((__int64)this);
}
