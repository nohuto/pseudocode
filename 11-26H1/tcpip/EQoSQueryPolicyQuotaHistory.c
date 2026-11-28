/*
 * XREFs of EQoSQueryPolicyQuotaHistory @ 0x140180A3C
 * Callers:
 *     UQoSQueryPolicyQuotaHistory @ 0x140182FF0 (UQoSQueryPolicyQuotaHistory.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     EQoSDereferenceQoSFlow @ 0x1400B5204 (EQoSDereferenceQoSFlow.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x1400DE6D0 (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSpLookupNetPolicyByCookie @ 0x1401810C8 (EQoSpLookupNetPolicyByCookie.c)
 *     EQoSQueryQoSFlowQuotaHistory @ 0x140184CE0 (EQoSQueryQoSFlowQuotaHistory.c)
 */

__int64 __fastcall EQoSQueryPolicyQuotaHistory(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v10; // rdi
  PVOID *i; // rsi
  __int64 v12; // rax
  __int64 v13; // r8
  unsigned int v14; // ebx
  KIRQL NewIrql; // [rsp+50h] [rbp+8h] BYREF

  NewIrql = 0;
  if ( !a1 )
    return 3221225485LL;
  v10 = 0LL;
  RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, &NewIrql);
  for ( i = (PVOID *)EQoSPolicyTableList; i != &EQoSPolicyTableList; i = (PVOID *)*i )
  {
    v12 = EQoSpLookupNetPolicyByCookie(i, a2, a1);
    if ( v12 )
    {
      v10 = EQoSGetQoSProfileFlowHandle(*(_QWORD *)(v12 + 136), 0LL, v13, 1);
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
      EQoSDereferenceQoSFlow(v10);
    }
  }
  KeLowerIrql(NewIrql);
  return v14;
}
