/*
 * XREFs of ?OnViewDestroyed@TouchKeyboardExperienceManager2@@EEAAJPEAUTextUIViewInfo@KeyboardHosting@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TKEMLogging@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?OnUWPViewDestroyed@TextUIController@KeyboardHosting@@QEAAJPEAUTextUIViewInfo@2@@Z
 *     ?OnViewDestroyed@TabTipAdapter@KeyboardHosting@@QEAAXI@Z
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall TouchKeyboardExperienceManager2::OnViewDestroyed(
        TouchKeyboardExperienceManager2 *this,
        struct KeyboardHosting::TextUIViewInfo *a2)
{
  __int64 result; // rax
  const char *v5; // r9
  const struct _tlgProvider_t *v6; // rax
  __int64 v7; // r8
  KeyboardHosting::TextUIController *v8; // rcx
  int v9; // eax
  KeyboardHosting::TabTipAdapter *v10; // rcx
  int v11[2]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v13; // [rsp+68h] [rbp+10h] BYREF
  int v14; // [rsp+70h] [rbp+18h] BYREF
  int v15; // [rsp+78h] [rbp+20h] BYREF

  if ( a2 )
  {
    try
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
      {
        v6 = TouchKeyboardExperienceTraceLogging::Provider();
        if ( *(_DWORD *)v6 > 5u )
        {
          LOBYTE(v13) = *((_BYTE *)a2 + 8);
          v14 = *((_DWORD *)a2 + 1);
          v15 = *(_DWORD *)a2;
          *(_QWORD *)v11 = "TKEM2::OnViewDestroyed";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
            (__int64)v6,
            byte_18085228E,
            v7,
            (__int64)v5,
            (const wchar_t **)v11,
            (__int64)&v15,
            (__int64)&v14,
            (__int64)&v13);
        }
      }
      v8 = (KeyboardHosting::TextUIController *)*((_QWORD *)this + 27);
      if ( v8 )
      {
        v9 = KeyboardHosting::TextUIController::OnUWPViewDestroyed(v8, a2);
        if ( v9 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1395LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
            (const char *)(unsigned int)v9);
        }
      }
      v10 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 9);
      if ( v10 )
      {
        KeyboardHosting::TabTipAdapter::OnViewDestroyed(v10, *(_DWORD *)a2);
      }
      result = 0LL;
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x580,
                             (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
                             v5);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1382LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
  return result;
}
