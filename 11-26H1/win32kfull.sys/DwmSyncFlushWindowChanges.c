/*
 * XREFs of DwmSyncFlushWindowChanges
 * Callers:
 *     ?xxxSendInput@@YAIIPEAUtagINPUT@@@Z
 * Callees:
 *     ?DwmSyncLPCAllowed@@YAJXZ
 *     DwmSyncFlushForceRenderAndWaitForBatch
 */

__int64 __fastcall DwmSyncFlushWindowChanges(PVOID Object, __int64 a2)
{
  int v3; // ebx
  __int64 v4; // rsi
  __int64 v5; // rbp

  v3 = -1073741823;
  v4 = *(_QWORD *)(W32GetSessionState(Object, a2) + 96);
  v5 = *(_QWORD *)(v4 + 4648);
  if ( Object )
  {
    v3 = DwmSyncLPCAllowed();
    if ( v3 < 0 || *(_QWORD *)(v4 + 4656) == v5 )
    {
      ObfDereferenceObject(Object);
    }
    else
    {
      v3 = DwmSyncFlushForceRenderAndWaitForBatch(Object, 0);
      *(_QWORD *)(v4 + 4656) = v5;
    }
  }
  return (unsigned int)v3;
}
