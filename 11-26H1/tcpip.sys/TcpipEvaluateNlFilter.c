/*
 * XREFs of TcpipEvaluateNlFilter
 * Callers:
 *     IppCreateInterface
 *     IppInterfaceRundown
 * Callees:
 *     RtlAcquireReadLock
 *     TraceFilterEngineEvaluateFilterExpressionInternal
 */

char __fastcall TcpipEvaluateNlFilter(int a1)
{
  char v1; // bl
  int v2; // r9d
  int v3; // eax
  char v4; // cl
  _OWORD v6[2]; // [rsp+30h] [rbp-20h] BYREF
  int v7; // [rsp+60h] [rbp+10h] BYREF
  char v8; // [rsp+68h] [rbp+18h] BYREF
  KIRQL NewIrql; // [rsp+70h] [rbp+20h] BYREF

  v7 = a1;
  NewIrql = 0;
  v1 = 1;
  v8 = 1;
  memset(v6, 0, sizeof(v6));
  RtlAcquireReadLock((volatile signed __int32 *)&FilterLock, &NewIrql);
  if ( StoredRules )
  {
    LOBYTE(v6[0]) = 24;
    *((_QWORD *)&v6[0] + 1) = &v7;
    DWORD1(v6[0]) = 4;
    v3 = TraceFilterEngineEvaluateFilterExpressionInternal((__int64)v6, 1u, (__int64)StoredRules, v2, &v8);
    v4 = v8;
    if ( v3 < 0 )
    {
      v4 = 1;
    }
    v1 = v4;
  }
  _InterlockedDecrement(&dword_140236708);
  KeLowerIrql(NewIrql);
  return v1;
}
