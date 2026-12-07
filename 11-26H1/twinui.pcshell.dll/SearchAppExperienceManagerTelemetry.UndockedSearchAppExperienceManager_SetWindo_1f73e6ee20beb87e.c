/*
 * XREFs of ?StartActivity@UndockedSearchAppExperienceManager_SetWindowRgn@SearchAppExperienceManagerTelemetry@@QEAAXAEBUtagRECT@@0@Z
 * Callers:
 *     ?SetWindowRegionAsync@CUndockedSearchAppExperienceManagerConfig@@AEBAXPEAUHWND__@@AEBUtagRECT@@1@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@44444444@Z
 *     ?_tlgGuidIsZero@@YA_NAEBU_GUID@@@Z
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0IDAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?Provider@SearchAppLauncherLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStart@?$ActivityBase@VSearchAppLauncherLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 */

void __fastcall SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_SetWindowRgn::StartActivity(
        SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_SetWindowRgn *this,
        const struct tagRECT *a2,
        const struct tagRECT *a3)
{
  __int64 v6; // rcx
  const struct _tlgProvider_t *v7; // r14
  LONG right; // eax
  LONG bottom; // r9d
  LONG v10; // r8d
  LONG left; // ecx
  LONG v12; // eax
  LONG v13; // ecx
  LONG v14; // eax
  DWORD CurrentThreadId; // eax
  __int64 v16; // r8
  const GUID *v17; // rcx
  LONG top; // [rsp+70h] [rbp+17h] BYREF
  LONG v19; // [rsp+74h] [rbp+1Bh] BYREF
  LONG v20; // [rsp+78h] [rbp+1Fh] BYREF
  LONG v21; // [rsp+7Ch] [rbp+23h] BYREF
  LONG v22; // [rsp+80h] [rbp+27h] BYREF
  LONG v23; // [rsp+84h] [rbp+2Bh] BYREF
  DWORD v24; // [rsp+88h] [rbp+2Fh] BYREF
  __int64 v25; // [rsp+90h] [rbp+37h] BYREF
  LONG v26; // [rsp+C0h] [rbp+67h] BYREF
  LONG v27; // [rsp+D8h] [rbp+7Fh] BYREF

  wil::ActivityBase<SearchAppLauncherLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  v7 = SearchAppLauncherLogging::Provider(v6);
  if ( *(_DWORD *)v7 > 5u )
  {
    right = a2->right;
    bottom = a3->bottom;
    v10 = a3->right;
    top = a3->top;
    left = a3->left;
    v21 = right;
    v12 = a2->top;
    v19 = left;
    v13 = a2->bottom;
    v22 = v12;
    v14 = a2->left;
    v20 = v13;
    v23 = v14;
    v26 = bottom;
    v27 = v10;
    CurrentThreadId = GetCurrentThreadId();
    v16 = *((_QWORD *)this + 34);
    v24 = CurrentThreadId;
    v25 = 0x1000000LL;
    if ( !*(_BYTE *)(v16 + 4) || _tlgGuidIsZero((const struct _GUID *)(v16 + 24)) )
    {
      v17 = 0LL;
    }
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)v7,
      byte_180845E86,
      (const GUID *)(v16 + 8),
      v17,
      (__int64)&v25,
      (__int64)&v24,
      (__int64)&v23,
      (__int64)&v22,
      (__int64)&v21,
      (__int64)&v20,
      (__int64)&v19,
      (__int64)&top,
      (__int64)&v27,
      (__int64)&v26);
  }
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,2197815296,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread((__int64)this);
}
