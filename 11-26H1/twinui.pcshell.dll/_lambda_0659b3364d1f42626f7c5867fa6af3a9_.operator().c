/*
 * XREFs of _lambda_0659b3364d1f42626f7c5867fa6af3a9_::operator()
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_c65464debd1de4e1c8bcb2ff779d8b49___::Invoke
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@U4@U4@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@666@Z
 *     ?Provider@GazeUITraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall lambda_0659b3364d1f42626f7c5867fa6af3a9_::operator()(unsigned int *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdi
  const struct _tlgProvider_t *v4; // rax
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned int v8; // [rsp+60h] [rbp-20h] BYREF
  const wchar_t *v9; // [rsp+68h] [rbp-18h] BYREF
  __int64 v10; // [rsp+70h] [rbp-10h] BYREF
  bool v11; // [rsp+A0h] [rbp+20h] BYREF
  unsigned int v12; // [rsp+A8h] [rbp+28h] BYREF
  unsigned int v13; // [rsp+B0h] [rbp+30h] BYREF
  unsigned int v14; // [rsp+B8h] [rbp+38h] BYREF

  v2 = *(_QWORD *)(*(_QWORD *)a1 + 408LL);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, unsigned int))(*(_QWORD *)v2 + 56LL))(
      v2,
      a1[2],
      a1[3],
      a1[4],
      a1[5]);
  }
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 408LL);
  v4 = GazeUITraceLogging::Provider(v2);
  if ( *(_DWORD *)v4 > 5u )
  {
    v12 = a1[5];
    v13 = a1[3];
    v11 = v3 != 0;
    v14 = a1[4];
    v8 = a1[2];
    v9 = (const wchar_t *)"AccessibilityExperienceManager::SetWindowPosition - Handled";
    v10 = 0x1000000LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)v4,
      byte_18085DA11,
      v5,
      v6,
      (__int64)&v10,
      &v9,
      (__int64)&v11,
      (__int64)&v8,
      (__int64)&v14,
      (__int64)&v13,
      (__int64)&v12);
  }
  return 0LL;
}
