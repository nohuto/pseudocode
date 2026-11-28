/*
 * XREFs of EQoSQueryPolicyQuotaHistory @ 0x1C014ED8C
 * Callers:
 *     UQoSQueryPolicyQuotaHistory @ 0x1C01515D0 (UQoSQueryPolicyQuotaHistory.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C006F054 (RtlAcquireReadLock.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x1C00AADB8 (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSDereferenceQoSFlow @ 0x1C00AB4F0 (EQoSDereferenceQoSFlow.c)
 *     EQoSpLookupNetPolicyByCookie @ 0x1C014F364 (EQoSpLookupNetPolicyByCookie.c)
 *     EQoSQueryQoSFlowQuotaHistory @ 0x1C0152380 (EQoSQueryQoSFlowQuotaHistory.c)
 */

__int64 __fastcall EQoSQueryPolicyQuotaHistory(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rdi
  __int64 *i; // rsi
  __int64 v12; // rax
  __int64 v13; // r8
  unsigned int v14; // ebx
  KIRQL NewIrql; // [rsp+50h] [rbp+8h] BYREF

  v5 = 0LL;
  if ( !a1 )
    return 3221225485LL;
  RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, &NewIrql);
  for ( i = (__int64 *)EQoSPolicyTableList; i != &EQoSPolicyTableList; i = (__int64 *)*i )
  {
    v12 = EQoSpLookupNetPolicyByCookie(i, a2, a1);
    if ( v12 )
    {
      v5 = EQoSGetQoSProfileFlowHandle(*(_QWORD *)(v12 + 136), 0LL, v13, 1);
      break;
    }
  }
  _InterlockedDecrement(&dword_1C01C32A8);
  v14 = -1073741275;
  if ( i != &EQoSPolicyTableList && v5 )
  {
    if ( v5 == -1 )
    {
      v14 = -1073741267;
    }
    else
    {
      v14 = EQoSQueryQoSFlowQuotaHistory(v5, a3, a4, a5);
      EQoSDereferenceQoSFlow(v5);
    }
  }
  KeLowerIrql(NewIrql);
  return v14;
}
