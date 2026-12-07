/*
 * XREFs of ?StartActivity@ShowJumpViewActivity@JumpViewProvider@@QEAAXPEBG0W4JumpViewInvocationSurfaceType@JumpView@Shell@Internal@Windows@@W4JumpViewInvocationMethod@4567@@Z
 * Callers:
 *     ?BeginTelemetryActivity@CJumpViewExperienceManager@@AEAA?AVShowJumpViewActivity@JumpViewProvider@@PEAUIJumpViewParams@JumpView@Shell@Internal@Windows@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U3@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@544@Z
 *     ?_tlgGuidIsZero@@YA_NAEBU_GUID@@@Z
 *     ?CensorPath@JumpViewTelemetryHelper@@YAPEBGPEBG@Z
 *     ?IsEdgePinnedWebsiteAumid@Details@JumpViewTelemetryHelper@@YA_NPEBG@Z
 *     ?Provider@JumpViewProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?zInternalStart@?$ActivityBase@VJumpViewProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     _tlgKeywordOn
 */

void __fastcall JumpViewProvider::ShowJumpViewActivity::StartActivity(
        __int64 a1,
        const WCHAR *a2,
        const WCHAR *a3,
        int a4,
        int a5)
{
  const unsigned __int16 *v9; // rdx
  const WCHAR *v10; // rsi
  const WCHAR *v11; // r14
  const unsigned __int16 *v12; // rdx
  __int64 v13; // rcx
  const struct _tlgProvider_t *v14; // rax
  __int64 v15; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v17; // r8
  const GUID *v18; // rcx
  int v19; // [rsp+50h] [rbp-20h] BYREF
  DWORD v20; // [rsp+54h] [rbp-1Ch] BYREF
  const WCHAR *v21; // [rsp+58h] [rbp-18h] BYREF
  const WCHAR *v22; // [rsp+60h] [rbp-10h] BYREF
  __int64 v23; // [rsp+68h] [rbp-8h] BYREF
  int v24; // [rsp+90h] [rbp+20h] BYREF

  if ( JumpViewTelemetryHelper::Details::IsEdgePinnedWebsiteAumid(a2, a2) )
  {
    v10 = L"Microsoft.Edge.?";
    v11 = &pvData;
  }
  else
  {
    v10 = JumpViewTelemetryHelper::CensorPath(a2, v9);
    v11 = JumpViewTelemetryHelper::CensorPath(a3, v12);
  }
  wil::ActivityBase<JumpViewProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(a1);
  v14 = JumpViewProvider::Provider(v13);
  v15 = (__int64)v14;
  if ( *(_DWORD *)v14 > 5u && tlgKeywordOn((__int64)v14, 0x400000000000LL) )
  {
    v24 = a5;
    v19 = a4;
    v21 = v11;
    v22 = v10;
    CurrentThreadId = GetCurrentThreadId();
    v17 = *(_QWORD *)(a1 + 272);
    v20 = CurrentThreadId;
    v23 = 0LL;
    if ( !*(_BYTE *)(v17 + 4) || _tlgGuidIsZero((const struct _GUID *)(v17 + 24)) )
    {
      v18 = 0LL;
    }
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v15,
      byte_180840378,
      (const GUID *)(v17 + 8),
      v18,
      (__int64)&v23,
      (__int64)&v20,
      &v22,
      &v21,
      (__int64)&v19,
      (__int64)&v24);
  }
  if ( !*(_DWORD *)(a1 + 312) )
  {
    wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 288));
  }
}
