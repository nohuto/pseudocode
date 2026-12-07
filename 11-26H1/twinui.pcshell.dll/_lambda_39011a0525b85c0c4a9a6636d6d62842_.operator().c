/*
 * XREFs of _lambda_39011a0525b85c0c4a9a6636d6d62842_::operator()
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_1d89bdd88550bfa5c0080c3c49b49b7c___::Invoke
 * Callees:
 *     ?CortanaStoreAppExperienceManager_WNFReentrancyGuard@CortanaProactiveTelemetry@@SAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WriteCortanaAvailabilityToRegistry@CortanaAvailability@@YAJXZ
 */

__int64 __fastcall lambda_39011a0525b85c0c4a9a6636d6d62842_::operator()(
        CortanaAvailability *a1,
        unsigned __int8 *a2,
        unsigned int *a3)
{
  __int64 result; // rax
  __int64 v5; // rbx
  __int64 v6; // rax
  int v7; // eax
  unsigned int v8; // esi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *(_BYTE *)(*(_QWORD *)a1 + 340LL) )
  {
    CortanaProactiveTelemetry::CortanaStoreAppExperienceManager_WNFReentrancyGuard((__int64)a1);
    *(_BYTE *)(*(_QWORD *)a1 + 341LL) = 1;
    return 0LL;
  }
  else
  {
    *(_BYTE *)(*(_QWORD *)a1 + 340LL) = 1;
    v5 = *(_QWORD *)a1;
    v6 = *(_QWORD *)a1;
    while ( 1 )
    {
      *(_BYTE *)(v6 + 341) = 0;
      v7 = CortanaAvailability::WriteCortanaAvailabilityToRegistry(a1, a2, a3);
      v8 = v7;
      if ( v7 < 0 )
      {
        break;
      }
      v6 = *(_QWORD *)a1;
      if ( !*(_BYTE *)(*(_QWORD *)a1 + 341LL) )
      {
        result = 0LL;
        goto LABEL_8;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      354LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanastoreappexperiencemanager.cpp",
      (const char *)(unsigned int)v7);
    result = v8;
LABEL_8:
    *(_BYTE *)(v5 + 340) = 0;
  }
  return result;
}
