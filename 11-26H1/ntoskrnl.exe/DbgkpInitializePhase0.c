/*
 * XREFs of DbgkpInitializePhase0
 * Callers:
 *     DbgkInitialize
 * Callees:
 *     CmSiRWLockInitialize
 *     DbgkpGetServerSiloState
 *     DbgkpInitializePhase0SiloState
 *     memset_0
 *     ObCreateObjectType
 */

void DbgkpInitializePhase0()
{
  char *ServerSiloState; // rax
  __int64 i; // rdx
  __int64 v2; // rdx
  UNICODE_STRING v3; // [rsp+20h] [rbp-39h] BYREF
  _DWORD v4[9]; // [rsp+30h] [rbp-29h] BYREF
  __int64 v5; // [rsp+54h] [rbp-5h]
  int v6; // [rsp+5Ch] [rbp+3h]
  void *v7; // [rsp+70h] [rbp+17h]
  void (__stdcall *v8)(POPLOCK); // [rsp+78h] [rbp+1Fh]

  *(_QWORD *)&v3.Length = 1572886LL;
  v3.Buffer = L"DebugObject";
  memset_0(v4, 0, 0x78uLL);
  DbgkpProcessDebugPortMutex.Count = 1;
  DbgkpProcessDebugPortMutex.Event.Header.WaitListHead.Blink = &DbgkpProcessDebugPortMutex.Event.Header.WaitListHead;
  DbgkpProcessDebugPortMutex.Event.Header.WaitListHead.Flink = &DbgkpProcessDebugPortMutex.Event.Header.WaitListHead;
  DbgkpProcessDebugPortMutex.Owner = 0LL;
  DbgkpProcessDebugPortMutex.Contention = 0;
  LOWORD(DbgkpProcessDebugPortMutex.Event.Header.Lock) = 1;
  DbgkpProcessDebugPortMutex.Event.Header.Size = 6;
  DbgkpProcessDebugPortMutex.Event.Header.SignalState = 0;
  ServerSiloState = DbgkpGetServerSiloState(0LL);
  if ( (int)DbgkpInitializePhase0SiloState(ServerSiloState) >= 0 )
  {
    LOWORD(v4[0]) = 120;
    v8 = AlpcMessageDeleteProcedure;
    BYTE2(v4[0]) = 8;
    v7 = &DbgkpCloseObject;
    v4[2] = 0;
    v4[7] = 2031631;
    v4[6] = 2031631;
    v5 = 512LL;
    v4[3] = 131073;
    v4[4] = 131074;
    v4[5] = 1179648;
    v6 = 0;
    if ( (int)ObCreateObjectType(&v3, v4, 0LL, &DbgkDebugObjectType) >= 0 )
    {
      for ( i = 0LL; i != 8; i = v2 + 1 )
      {
        CmSiRWLockInitialize(&stru_140E3EF60[2 * i]);
      }
    }
  }
}
