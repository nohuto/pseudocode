/*
 * XREFs of TcpipEvaluateTlFilter
 * Callers:
 *     TcpConnectionRundown
 *     TcpContinueCreateAndConnect
 *     TcpCreateAndAcceptTcb
 *     TcpCreateSynTcb
 * Callees:
 *     memset
 *     RtlAcquireReadLock
 *     RtlAcquireReadLockAtDpcLevel
 *     TraceFilterEngineEvaluateFilterExpressionInternal
 */

__int64 __fastcall TcpipEvaluateTlFilter(
        __int16 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        PEPROCESS Process)
{
  _KPROCESS *v7; // r15
  unsigned __int8 v11; // bl
  KIRQL v12; // di
  unsigned int v14; // edi
  unsigned int ProcessId; // eax
  int v16; // r9d
  int v17; // eax
  KIRQL v18; // [rsp+30h] [rbp-D0h] BYREF
  char v19[3]; // [rsp+31h] [rbp-CFh] BYREF
  unsigned int v20; // [rsp+34h] [rbp-CCh] BYREF
  _QWORD v21[32]; // [rsp+40h] [rbp-C0h] BYREF
  int v22; // [rsp+178h] [rbp+78h] BYREF

  v22 = a2;
  v7 = Process;
  memset(v21, 0, sizeof(v21));
  v11 = 1;
  v20 = 0;
  v19[0] = 1;
  v18 = KfRaiseIrql(2u);
  v12 = v18;
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)&FilterLock);
  if ( StoredRules )
  {
    _InterlockedDecrement(&dword_140236708);
    KeLowerIrql(v18);
    LOBYTE(v21[0]) = 24;
    v21[1] = &v22;
    HIDWORD(v21[0]) = 4;
    v21[5] = a3;
    v21[9] = a4;
    v21[13] = a3;
    v21[15] = a4;
    if ( a1 == 2 )
    {
      LOBYTE(v21[4]) = 10;
      HIDWORD(v21[4]) = 4;
      LOBYTE(v21[8]) = 11;
      HIDWORD(v21[8]) = 4;
      LOBYTE(v21[12]) = 12;
      HIDWORD(v21[12]) = 4;
      LODWORD(v21[14]) = 4;
    }
    else
    {
      LOBYTE(v21[4]) = 13;
      HIDWORD(v21[4]) = 16;
      LOBYTE(v21[8]) = 14;
      HIDWORD(v21[8]) = 16;
      LOBYTE(v21[12]) = 15;
      HIDWORD(v21[12]) = 16;
      LODWORD(v21[14]) = 16;
    }
    v14 = 7;
    v21[17] = a5;
    v21[21] = a6;
    v21[25] = a5;
    v21[27] = a6;
    LOBYTE(v21[16]) = 20;
    HIDWORD(v21[16]) = 2;
    LOBYTE(v21[20]) = 21;
    HIDWORD(v21[20]) = 2;
    LOBYTE(v21[24]) = 22;
    HIDWORD(v21[24]) = 2;
    LODWORD(v21[26]) = 2;
    if ( v7 )
    {
      ProcessId = (unsigned int)PsGetProcessId(v7);
      LOBYTE(v21[28]) = 23;
      v14 = 8;
      v20 = ProcessId;
      v21[29] = &v20;
      HIDWORD(v21[28]) = 4;
    }
    RtlAcquireReadLock((volatile signed __int32 *)&FilterLock, &v18);
    if ( StoredRules )
    {
      v17 = TraceFilterEngineEvaluateFilterExpressionInternal((__int64)v21, v14, (__int64)StoredRules, v16, v19);
      v11 = v19[0];
      if ( v17 )
      {
        v11 = 1;
      }
    }
    v12 = v18;
  }
  _InterlockedDecrement(&dword_140236708);
  KeLowerIrql(v12);
  return v11;
}
