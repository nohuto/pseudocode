/*
 * XREFs of DbgkpSendApiMessage
 * Callers:
 *     DbgkCreateMinimalThread
 *     DbgkCreateThread
 *     DbgkExitProcess
 *     DbgkExitThread
 *     DbgkMapViewOfSection
 *     DbgkPostModuleMessage
 *     DbgkSendSystemDllMessages
 *     DbgkUnMapViewOfSection
 *     PsCreateMinimalProcess
 * Callees:
 *     DbgkpQueueMessage
 *     DbgkpResumeProcess
 *     DbgkpSuspendProcess
 *     EtwTraceDebuggerEvent
 */

__int64 __fastcall DbgkpSendApiMessage(_KPROCESS *Object, char a2, __int64 a3)
{
  struct _KTHREAD *CurrentThread; // r15
  int v7; // r14d
  int v8; // r12d
  int v9; // esi
  int v10; // ebx

  CurrentThread = KeGetCurrentThread();
  if ( (PerfGlobalGroupMask[0] & 0x400000) != 0 )
  {
    EtwTraceDebuggerEvent((__int64)KeGetCurrentThread()->ApcState.Process, (__int64)CurrentThread, 1);
  }
  v7 = a2 & 1;
  v8 = (a2 & 2) != 0 ? 0x40 : 0;
  do
  {
    v9 = 0;
    if ( Object == KeGetCurrentThread()->ApcState.Process && v7 )
    {
      v9 = (unsigned __int8)DbgkpSuspendProcess(Object);
    }
    *(_DWORD *)(a3 + 44) = 259;
    v10 = DbgkpQueueMessage(Object, (char *)CurrentThread, a3, v8, 0LL);
    if ( v9 )
    {
      DbgkpResumeProcess(Object);
    }
  }
  while ( v10 >= 0 && *(_DWORD *)(a3 + 44) == 1073807361 );
  return (unsigned int)v10;
}
