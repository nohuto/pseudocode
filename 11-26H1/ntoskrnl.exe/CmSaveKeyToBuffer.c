/*
 * XREFs of CmSaveKeyToBuffer
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     CmCleanupThreadInfo
 *     CmObReferenceObjectByHandle
 *     CmpAcquireShutdownRundown
 *     CmpAttachToRegistryProcess
 *     CmpDumpKeyToBuffer
 *     CmpInitializeThreadInfo
 *     CmpReleaseShutdownRundown
 *     KeLeaveCriticalRegion
 *     KiUnstackDetachProcess
 *     ObfDereferenceObject
 */

__int64 __fastcall CmSaveKeyToBuffer(void *a1, __int64 a2, unsigned int *a3)
{
  int v6; // r9d
  int v7; // ebx
  __int64 v8; // r8
  struct _KTHREAD *CurrentThread; // rax
  __int64 v10; // rdx
  PVOID Object; // [rsp+30h] [rbp-19h] BYREF
  __int128 v13; // [rsp+38h] [rbp-11h] BYREF
  __int64 v14; // [rsp+48h] [rbp-1h]
  _KAPC_STATE ApcState; // [rsp+50h] [rbp+7h] BYREF

  v14 = 0LL;
  Object = 0LL;
  v13 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v13);
  if ( v6 == 4 )
  {
    if ( CmpAcquireShutdownRundown() )
    {
      v7 = CmObReferenceObjectByHandle(a1, 0, v8, 0, &Object, 0LL);
      if ( v7 >= 0 )
      {
        CurrentThread = KeGetCurrentThread();
        --CurrentThread->KernelApcDisable;
        CmpAttachToRegistryProcess(&ApcState);
        v7 = CmpDumpKeyToBuffer((__int64)Object, v10, a2, a3);
        KiUnstackDetachProcess((__int64)&ApcState, 0);
        KeLeaveCriticalRegion();
      }
      if ( Object )
      {
        ObfDereferenceObject(Object);
      }
      CmpReleaseShutdownRundown();
    }
    else
    {
      v7 = -1073741431;
    }
  }
  else
  {
    v7 = -1073741637;
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v13);
  return (unsigned int)v7;
}
