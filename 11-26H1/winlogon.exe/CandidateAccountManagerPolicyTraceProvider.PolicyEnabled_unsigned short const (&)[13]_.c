/*
 * XREFs of ??$PolicyEnabled@AEAY0N@$$CBG@CandidateAccountManagerPolicyTraceProvider@@SAXAEAY0N@$$CBG@Z
 * Callers:
 *     ?IsSharedPCMode@CandidateAccountManagerPolicy@@SAHXZ
 *     ?WLGeneric_SequentialUnlockPrompt_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z
 *     ?Provider@CandidateAccountManagerPolicyTraceProvider@@SAPEBU_tlgProvider_t@@XZ
 *     _tlgKeywordOn
 */

char __fastcall CandidateAccountManagerPolicyTraceProvider::PolicyEnabled<unsigned short const (&)[13]>(const BYTE *a1)
{
  const struct _tlgProvider_t *v1; // rax
  __int64 v2; // r8
  __int64 v3; // r9
  const WCHAR *v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = (const WCHAR *)a1;
  v1 = CandidateAccountManagerPolicyTraceProvider::Provider((__int64)a1);
  if ( *(_DWORD *)v1 > 5u )
  {
    LOBYTE(v1) = tlgKeywordOn((__int64)v1, 0x800000000000LL, v1);
    if ( (_BYTE)v1 )
    {
      v5 = L"SharedPCMode";
      LOBYTE(v1) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
                     v2,
                     byte_1400CBE88,
                     v2,
                     v3,
                     (const BYTE **)&v5);
    }
  }
  return (char)v1;
}
