/*
 * XREFs of EQoSQueryPolicyQuotaHistory
 * Callers:
 *     UQoSQueryPolicyQuotaHistory
 * Callees:
 *     EQoSDereferenceQoSFlow
 *     EQoSGetQoSProfileFlowHandle
 *     EQoSpLookupNetPolicyByCookie
 *     EQoSQueryQoSFlowQuotaHistory
 *     RtlAcquireReadLock
 */

__int64 __fastcall EQoSQueryPolicyQuotaHistory(_QWORD *a1, __int64 a2, _QWORD *a3, _DWORD *a4, _DWORD *a5)
{
  __int64 v10; // rdi
  PVOID *i; // rsi
  _QWORD *v12; // rax
  __int64 v13; // r8
  unsigned int v14; // ebx
  __int64 v15; // rdx
  KIRQL NewIrql; // [rsp+50h] [rbp+8h] BYREF

  NewIrql = 0;
  if ( !a1 )
  {
    return 3221225485LL;
  }
  v10 = 0LL;
  RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, &NewIrql);
  for ( i = (PVOID *)EQoSPolicyTableList; i != &EQoSPolicyTableList; i = (PVOID *)*i )
  {
    v12 = EQoSpLookupNetPolicyByCookie((__int64)i, a2, a1);
    if ( v12 )
    {
      v10 = EQoSGetQoSProfileFlowHandle(v12[17], 0LL, v13, 1);
      break;
    }
  }
  _InterlockedDecrement(&dword_140233098);
  v14 = -1073741275;
  if ( i != &EQoSPolicyTableList && v10 )
  {
    if ( v10 == -1 )
    {
      v14 = -1073741267;
    }
    else
    {
      v14 = EQoSQueryQoSFlowQuotaHistory(v10, a3, a4, a5);
      EQoSDereferenceQoSFlow(v10, v15);
    }
  }
  KeLowerIrql(NewIrql);
  return v14;
}
