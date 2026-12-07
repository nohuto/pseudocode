/*
 * XREFs of TtmpDispatchCreateTerminal
 * Callers:
 *     TtmDispatchApi
 * Callees:
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObject
 *     TtmiCreateTerminal
 *     TtmiLogError
 *     TtmpAcquireSessionFromTerminalHandle
 */

__int64 __fastcall TtmpDispatchCreateTerminal(__int64 a1, __int64 a2)
{
  int Terminal; // eax
  unsigned int v5; // ebx
  int v6; // edx
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  PVOID Object; // [rsp+50h] [rbp+18h] BYREF

  v8 = 0LL;
  Object = 0LL;
  Terminal = TtmpAcquireSessionFromTerminalHandle(*(void **)(a1 + 16), 1, 0, &v8, &Object);
  v5 = Terminal;
  if ( Terminal < 0 )
  {
    v6 = 225;
LABEL_3:
    TtmiLogError("TtmpDispatchCreateTerminal", v6, Terminal, Terminal);
    goto LABEL_7;
  }
  Terminal = TtmiCreateTerminal(
               v8,
               *(unsigned int *)(a1 + 8),
               KeGetCurrentThread()->PreviousMode,
               (_QWORD *)a2,
               (_DWORD *)(a2 + 8),
               0LL);
  v5 = Terminal;
  if ( Terminal < 0 )
  {
    v6 = 237;
    goto LABEL_3;
  }
  v5 = 0;
LABEL_7:
  if ( v8 )
  {
    ExReleaseResourceLite(&TtmpSessionLock);
    KeLeaveCriticalRegion();
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  return v5;
}
