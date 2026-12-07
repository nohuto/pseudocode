/*
 * XREFs of _lambda_77fe8ae342166d7845b5ba2ada9e6622_::operator()
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_61c858fb34bcacce36df9c034aecc70a___::Invoke
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ?_CreateModalExperienceAsync@AccessibilityExperienceManager@@AEAAJXZ
 *     ?_DismissView@AccessibilityExperienceManager@@AEAAJPEAUAccessibilityViewInfo@@@Z
 *     ?Provider@GazeUITraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall lambda_77fe8ae342166d7845b5ba2ada9e6622_::operator()(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  int *v4; // rax
  bool v6; // di
  const struct _tlgProvider_t *v7; // rax
  __int64 v8; // r8
  __int64 v9; // r9
  int *v10; // rcx
  int v11; // edx
  int *v12; // rcx
  __int64 v13; // rcx
  int v15; // [rsp+60h] [rbp+8h] BYREF
  int v16; // [rsp+68h] [rbp+10h] BYREF
  const wchar_t *v17; // [rsp+70h] [rbp+18h] BYREF
  __int64 v18; // [rsp+78h] [rbp+20h] BYREF

  v4 = *(int **)a1;
  v15 = 0;
  v6 = 0;
  if ( v4[120] > 0 )
  {
    SHRegGetBOOLWithREGSAM(HKEY_CURRENT_USER, L"Software\\Microsoft\\Input\\EC", L"Enabled", a4, &v15);
    if ( v15 )
    {
      v6 = 1;
    }
  }
  v7 = GazeUITraceLogging::Provider(a1);
  if ( *(_DWORD *)v7 > 5u )
  {
    v10 = *(int **)a1;
    LOBYTE(v15) = v6;
    v11 = v10[120];
    v17 = (const wchar_t *)"AccessibilityExperienceManager::OnNotificationEvent";
    v16 = v11;
    v18 = 0x1000000LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
      (__int64)v7,
      byte_18085DB92,
      v8,
      v9,
      (__int64)&v18,
      &v17,
      (__int64)&v16,
      (__int64)&v15);
  }
  v12 = *(int **)a1;
  if ( v6 )
  {
    if ( !*((_BYTE *)v12 + 473)
      && (int)AccessibilityExperienceManager::_CreateModalExperienceAsync((AccessibilityExperienceManager *)v12) >= 0 )
    {
      *(_BYTE *)(*(_QWORD *)a1 + 473LL) = 1;
      v13 = *(_QWORD *)(*(_QWORD *)a1 + 376LL);
      if ( v13 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 40LL))(v13, 0LL);
      }
    }
  }
  else
  {
    AccessibilityExperienceManager::_DismissView(
      (AccessibilityExperienceManager *)v12,
      (struct AccessibilityViewInfo *)(v12 + 92));
  }
  return 0LL;
}
