/*
 * XREFs of _lambda_c5cfc79ba3595fd84397ecfb6e3bb3cd_::operator()
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_c22e6a9329038f1b5b169ee548ba5454___::Invoke
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?Provider@GazeUITraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall lambda_c5cfc79ba3595fd84397ecfb6e3bb3cd_::operator()(unsigned int *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdi
  const struct _tlgProvider_t *v4; // rax
  __int64 v5; // r8
  __int64 v6; // r9
  bool v8; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v9; // [rsp+68h] [rbp+10h] BYREF
  const wchar_t *v10; // [rsp+70h] [rbp+18h] BYREF
  __int64 v11; // [rsp+78h] [rbp+20h] BYREF

  v2 = *(_QWORD *)(*(_QWORD *)a1 + 408LL);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 48LL))(v2, a1[2]);
  }
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 408LL);
  v4 = GazeUITraceLogging::Provider(v2);
  if ( *(_DWORD *)v4 > 5u )
  {
    v9 = a1[2];
    v11 = 0x1000000LL;
    v10 = (const wchar_t *)"AccessibilityExperienceManager::SetTransparent - Handled";
    v8 = v3 != 0;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
      (__int64)v4,
      byte_18085D9CB,
      v5,
      v6,
      (__int64)&v11,
      &v10,
      (__int64)&v8,
      (__int64)&v9);
  }
  return 0LL;
}
