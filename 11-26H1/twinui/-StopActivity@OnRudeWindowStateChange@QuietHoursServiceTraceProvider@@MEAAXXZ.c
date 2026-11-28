/*
 * XREFs of ?StopActivity@OnRudeWindowStateChange@QuietHoursServiceTraceProvider@@MEAAXXZ @ 0x180025B90
 * Callers:
 *     <none>
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180025DD4 (-zInternalStop@-$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTa.c)
 *     ?Provider@QuietHoursServiceTraceProvider@@SAPEBU_tlgProvider_t@@XZ @ 0x180025F74 (-Provider@QuietHoursServiceTraceProvider@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ?get@?$static_lazy@VQuietHoursServiceTraceProvider@@@details@wil@@QEAAPEAVQuietHoursServiceTraceProvider@@P6AXXZ@Z @ 0x180025F94 (-get@-$static_lazy@VQuietHoursServiceTraceProvider@@@details@wil@@QEAAPEAVQuietHoursServiceTrace.c)
 *     _tlgKeywordOn @ 0x180040BC4 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x180043EA4 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456@Z @ 0x180073ADC (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_180073ADC.c)
 */

void __fastcall QuietHoursServiceTraceProvider::OnRudeWindowStateChange::StopActivity(
        QuietHoursServiceTraceProvider::OnRudeWindowStateChange *this)
{
  __int64 v1; // rdi
  int v3; // eax
  int *v4; // rdi
  const struct _tlgProvider_t *v5; // rax
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v12; // r8
  DWORD v13; // [rsp+120h] [rbp+67h] BYREF
  int v14; // [rsp+128h] [rbp+6Fh] BYREF
  __int64 v15; // [rsp+130h] [rbp+77h] BYREF
  int v16; // [rsp+138h] [rbp+7Fh]

  v1 = *((_QWORD *)this + 34);
  v3 = *(_DWORD *)(v1 + 72);
  if ( v3 < 0 && (v4 = (int *)(v1 + 80), v3 == v4[2]) && v4 )
  {
    wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop();
    v5 = QuietHoursServiceTraceProvider::Provider();
    if ( *(_DWORD *)v5 > 5u && (unsigned __int8)tlgKeywordOn(v5, 0x200000000000LL, v6, v5) )
    {
      v8 = *((_QWORD *)this + 34);
      v13 = v4[26];
      v14 = v4[20];
      LODWORD(v15) = v4[8];
      v16 = *v4;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        v7,
        &unk_18048165D,
        v8 + 8);
    }
  }
  else
  {
    wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop();
    v10 = *(_QWORD *)(wil::details::static_lazy<QuietHoursServiceTraceProvider>::get(
                        v9,
                        _lambda_3e99779ae024b4cc2633b5bd58c680c2_::_lambda_invoker_cdecl_)
                    + 8);
    if ( *(_DWORD *)v10 > 5u
      && (*(_QWORD *)(v10 + 16) & 0x200000000000LL) != 0
      && (*(_QWORD *)(v10 + 24) & 0x200000000000LL) == *(_QWORD *)(v10 + 24) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v12 = *((_QWORD *)this + 34);
      v13 = CurrentThreadId;
      v14 = *(_DWORD *)(v12 + 72);
      v15 = 0LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v10,
        (unsigned int)&unk_18048126A,
        v12 + 8,
        0,
        (__int64)&v15,
        (__int64)&v14,
        (__int64)&v13);
    }
  }
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
