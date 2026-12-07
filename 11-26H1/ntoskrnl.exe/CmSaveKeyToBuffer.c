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
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // r9d
  int v10; // ebx
  __int64 v11; // r8
  struct _KTHREAD *CurrentThread; // rax
  __int64 v13; // rdx
  PVOID Object; // [rsp+30h] [rbp-19h] BYREF
  __int128 v16; // [rsp+38h] [rbp-11h] BYREF
  __int64 v17; // [rsp+48h] [rbp-1h]
  _KAPC_STATE ApcState; // [rsp+50h] [rbp+7h] BYREF

  v17 = 0LL;
  Object = 0LL;
  v16 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v16);
  if ( v9 == 4 )
  {
    if ( (unsigned __int8)CmpAcquireShutdownRundown(v7, v6, v8) )
    {
      v10 = CmObReferenceObjectByHandle(a1, 0, v11, 0, &Object, 0LL);
      if ( v10 >= 0 )
      {
        CurrentThread = KeGetCurrentThread();
        --CurrentThread->KernelApcDisable;
        CmpAttachToRegistryProcess(&ApcState);
        v10 = CmpDumpKeyToBuffer((__int64)Object, v13, a2, a3);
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
      v10 = -1073741431;
    }
  }
  else
  {
    v10 = -1073741637;
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v16);
  return (unsigned int)v10;
}
