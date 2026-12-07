/*
 * XREFs of ?RelaunchWithDelay@AccessibilityExperienceManager@@AEAAJXZ
 * Callers:
 *     ?_OnViewEvent@AccessibilityExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 *     ?SubscribeToServices@AccessibilityExperienceManager@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z
 *     ?Provider@GazeUITraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_40fabd92b32ab55e1c38d575774a633a___
 */

__int64 __fastcall AccessibilityExperienceManager::RelaunchWithDelay(AccessibilityExperienceManager *this)
{
  const struct _tlgProvider_t *v2; // rax
  __int64 v3; // r8
  __int64 v4; // r9
  int v5; // eax
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rcx
  volatile signed __int32 *v10; // r8
  int v11; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  const wchar_t *v14; // [rsp+40h] [rbp+10h] BYREF
  const wchar_t *v15; // [rsp+48h] [rbp+18h] BYREF
  __int64 v16; // [rsp+50h] [rbp+20h] BYREF

  v2 = GazeUITraceLogging::Provider((__int64)this);
  if ( *(_DWORD *)v2 > 5u )
  {
    v16 = 0x1000000LL;
    v14 = (const wchar_t *)"AccessibilityExperienceManager::RelaunchWithDelay - queued";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>>(
      (__int64)v2,
      byte_18085DB64,
      v3,
      v4,
      (__int64)&v16,
      &v14);
  }
  v15 = 0LL;
  v5 = CMarshaledInterface::Marshal(
         (__int64 *)&v15,
         &GUID_326a2a2b_1237_4b24_8d66_3a12716d64fa,
         (IUnknown *)(((unsigned __int64)this + 136) & -(__int64)(this != 0LL)),
         1);
  if ( v5 < 0 )
  {
    v6 = (unsigned int)v5;
    v7 = 642LL;
LABEL_7:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v7,
      (__int64)"pcshell\\twinui\\accessibilityexperiencemanager\\lib\\accessibilityexperiencemanager.cpp",
      (const char *)v6);
    goto LABEL_8;
  }
  v14 = v15;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v14);
  v11 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_40fabd92b32ab55e1c38d575774a633a___(
          v9,
          v8,
          v10,
          (volatile signed __int32 *)&v14);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  if ( v11 < 0 )
  {
    v6 = (unsigned int)v11;
    v7 = 663LL;
    goto LABEL_7;
  }
LABEL_8:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  return 0LL;
}
