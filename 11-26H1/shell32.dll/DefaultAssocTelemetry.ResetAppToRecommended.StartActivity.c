/*
 * XREFs of ?StartActivity@ResetAppToRecommended@DefaultAssocTelemetry@@QEAAXPEBG_N100@Z
 * Callers:
 *     ??$Start@AEAPEBGAEA_NAEB_NAEAPEBGAEAPEBG@ResetAppToRecommended@DefaultAssocTelemetry@@SA?AV01@AEAPEBGAEA_NAEB_N00@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$00@@U4@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$00@@655@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_tlgGuidIsZero@@YA_NAEBU_GUID@@@Z
 *     ?LockExclusive@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?Provider@DefaultAssocLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=1
void __fastcall DefaultAssocTelemetry::ResetAppToRecommended::StartActivity(
        DefaultAssocTelemetry::ResetAppToRecommended *this,
        const unsigned __int16 *a2,
        char a3,
        char a4,
        const unsigned __int16 *a5,
        const unsigned __int16 *a6)
{
  __int64 v10; // rdi
  __int64 v11; // rcx
  const struct _tlgProvider_t *v12; // rax
  __int64 v13; // rcx
  const struct _tlgProvider_t *v14; // rax
  __int64 v15; // rdi
  __int64 v16; // r8
  const GUID *v17; // rcx
  _BYTE v18[4]; // [rsp+60h] [rbp-19h] BYREF
  DWORD CurrentThreadId; // [rsp+64h] [rbp-15h] BYREF
  const WCHAR *v20; // [rsp+68h] [rbp-11h] BYREF
  const WCHAR *v21; // [rsp+70h] [rbp-9h] BYREF
  const WCHAR *v22; // [rsp+78h] [rbp-1h] BYREF
  __int64 v23[8]; // [rsp+80h] [rbp+7h] BYREF
  RTL_SRWLOCK *v24; // [rsp+D0h] [rbp+57h] BYREF

  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    &v24);
  v10 = *((_QWORD *)this + 34);
  v12 = DefaultAssocLogging::Provider(v11);
  if ( *(_DWORD *)v12 > 5u && tlgKeywordOn((__int64)v12, 0x400000000000LL) )
  {
    EventActivityIdControl(3u, (LPGUID)(v10 + 8));
  }
  else
  {
    *(_OWORD *)(v10 + 8) = 0LL;
  }
  *(_DWORD *)v10 = 1;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v24);
  v14 = DefaultAssocLogging::Provider(v13);
  v15 = (__int64)v14;
  if ( *(_DWORD *)v14 > 5u && tlgKeywordOn((__int64)v14, 0x400000000000LL) )
  {
    v20 = a6;
    v21 = a5;
    LOBYTE(v24) = a4;
    v18[0] = a3;
    v22 = a2;
    CurrentThreadId = GetCurrentThreadId();
    v23[0] = 0x1000000LL;
    v16 = *((_QWORD *)this + 34);
    if ( !*(_BYTE *)(v16 + 4) || _tlgGuidIsZero((const struct _GUID *)(v16 + 24)) )
    {
      v17 = 0LL;
    }
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
      v15,
      byte_1806AFF4E,
      (const GUID *)(v16 + 8),
      v17,
      (__int64)v23,
      (__int64)&CurrentThreadId,
      &v22,
      (__int64)v18,
      (__int64)&v24,
      &v21,
      &v20);
  }
  if ( !*((_DWORD *)this + 78) )
  {
    wil::details::ThreadFailureCallbackHolder::StartWatching((DefaultAssocTelemetry::ResetAppToRecommended *)((char *)this + 288));
  }
}
