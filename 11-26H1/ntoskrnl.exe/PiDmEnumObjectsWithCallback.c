/*
 * XREFs of PiDmEnumObjectsWithCallback
 * Callers:
 *     PiDmGetObjectList
 *     PiDmListInit
 *     PiDqObjectManagerEnumerateAndRegisterQuery
 *     PpDevCfgInit
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     CmpUnlockSiloKeyLockTracker
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 *     memset_0
 *     PiDmGetObjectManagerForObjectType
 *     PiDmObjectAcquireSharedLock
 *     PiDmObjectManagerAcquireSharedLock
 *     PiDmObjectManagerReleaseLock
 *     PiDmObjectRelease
 *     RtlEnumerateGenericTableLikeADirectory
 */

__int64 __fastcall PiDmEnumObjectsWithCallback(int a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  int v6; // esi
  _ERESOURCE *ObjectManagerForObjectType; // r14
  const wchar_t *v8; // rax
  __int64 *v9; // rax
  int v10; // ebx
  struct _KTHREAD *CurrentThread; // rcx
  __int64 *v12; // rax
  _BYTE v14[4]; // [rsp+40h] [rbp-79h] BYREF
  ULONG DeleteCount; // [rsp+44h] [rbp-75h] BYREF
  PVOID P; // [rsp+48h] [rbp-71h] BYREF
  PVOID RestartKey[2]; // [rsp+50h] [rbp-69h] BYREF
  _BYTE v18[16]; // [rsp+60h] [rbp-59h] BYREF
  const wchar_t *v19; // [rsp+70h] [rbp-49h]
  int v20; // [rsp+78h] [rbp-41h]
  int v21; // [rsp+7Ch] [rbp-3Dh]

  v3 = 0LL;
  v6 = 0;
  memset_0(v18, 0, 0x70uLL);
  RestartKey[0] = 0LL;
  P = v18;
  DeleteCount = 0;
  v14[0] = 0;
  ObjectManagerForObjectType = PiDmGetObjectManagerForObjectType(a1);
  v21 = a1;
  v20 = 0;
  v8 = L"\\\\?\\";
  if ( a1 != 3 )
  {
    v8 = &word_140B9AE10;
  }
  v19 = v8;
  PiDmObjectManagerAcquireSharedLock(ObjectManagerForObjectType);
  v9 = (__int64 *)RtlEnumerateGenericTableLikeADirectory(
                    (PRTL_AVL_TABLE)&ObjectManagerForObjectType[1],
                    0LL,
                    0LL,
                    0,
                    RestartKey,
                    &DeleteCount,
                    &P);
  if ( v9 )
  {
    v3 = *v9;
    _InterlockedIncrement((volatile signed __int32 *)(*v9 + 8));
  }
  PiDmObjectManagerReleaseLock(ObjectManagerForObjectType);
  while ( v3 )
  {
    PiDmObjectAcquireSharedLock((struct _KTHREAD *)v3);
    v10 = *(_DWORD *)(v3 + 32);
    CmpUnlockSiloKeyLockTracker((signed __int64 *)v3);
    if ( (v10 & 1) != 0 )
    {
      v6 = guard_dispatch_icall_no_overrides(v3, a3, v14);
    }
    if ( v6 < 0 || v14[0] )
    {
      PiDmObjectRelease((PVOID)v3);
      return (unsigned int)v6;
    }
    P = (PVOID)v3;
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceSharedLite(ObjectManagerForObjectType, 1u);
    v12 = (__int64 *)RtlEnumerateGenericTableLikeADirectory(
                       (PRTL_AVL_TABLE)&ObjectManagerForObjectType[1],
                       0LL,
                       0LL,
                       1u,
                       RestartKey,
                       &DeleteCount,
                       &P);
    if ( v12 )
    {
      v3 = *v12;
      _InterlockedIncrement((volatile signed __int32 *)(*v12 + 8));
    }
    else
    {
      v3 = 0LL;
    }
    ExReleaseResourceLite(ObjectManagerForObjectType);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    PiDmObjectRelease(P);
  }
  return (unsigned int)v6;
}
