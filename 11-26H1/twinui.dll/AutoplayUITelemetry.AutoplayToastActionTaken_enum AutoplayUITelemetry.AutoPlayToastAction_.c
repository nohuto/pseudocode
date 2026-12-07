/*
 * XREFs of ??$AutoplayToastActionTaken@W4AutoPlayToastAction@AutoplayUITelemetry@@@AutoplayUITelemetry@@SAX$$QEAW4AutoPlayToastAction@0@@Z
 * Callers:
 *     ?_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z
 *     ?HandleToastActivated@CAutoplayDialog@@UEAAJXZ
 *     ?HandleToastDismissed@CAutoplayDialog@@UEAAJ_N@Z
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?Provider@AutoplayUILogging@@SAPEBU_tlgProvider_t@@XZ
 *     _tlgKeywordOn
 */

char __fastcall AutoplayUITelemetry::AutoplayToastActionTaken<enum AutoplayUITelemetry::AutoPlayToastAction>(int *a1)
{
  const struct _tlgProvider_t *v2; // rax
  __int64 v3; // r8
  __int64 v4; // r9
  int v6; // [rsp+48h] [rbp+10h] BYREF

  v2 = AutoplayUILogging::Provider((__int64)a1);
  if ( *(_DWORD *)v2 > 5u )
  {
    LOBYTE(v2) = tlgKeywordOn((__int64)v2, 0x200000000000LL, v3, v2);
    if ( (_BYTE)v2 )
    {
      v6 = *a1;
      LOBYTE(v2) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
                     v4,
                     byte_18046C762,
                     0LL,
                     v4,
                     (__int64)&v6);
    }
  }
  return (char)v2;
}
