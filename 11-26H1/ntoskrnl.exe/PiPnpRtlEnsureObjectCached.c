/*
 * XREFs of PiPnpRtlEnsureObjectCached
 * Callers:
 *     PiCMCreateDevice
 * Callees:
 *     CmpUnlockSiloKeyLockTracker
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     KsepCacheLock
 *     PiDmAddCacheReferenceForObject
 *     PiDmGetObject
 *     PiDmObjectRelease
 *     PiPnpRtlBeginOperation
 *     PiPnpRtlDisableRemoveOperationDispatch
 *     PiPnpRtlEndOperation
 *     PiPnpRtlObjectEventCreate
 */

__int64 __fastcall PiPnpRtlEnsureObjectCached(__int64 a1, unsigned __int16 *a2)
{
  int Object; // eax
  int v4; // esi
  signed __int64 *v5; // rdi
  int v7; // ebx
  char *v8; // [rsp+20h] [rbp-10h] BYREF
  PVOID P; // [rsp+60h] [rbp+30h] BYREF
  PVOID v10; // [rsp+68h] [rbp+38h] BYREF

  P = 0LL;
  v10 = 0LL;
  v8 = 0LL;
  Object = PiDmGetObject(1, a2, &P);
  v4 = Object;
  if ( Object >= 0 )
  {
    v4 = 0;
LABEL_3:
    v5 = (signed __int64 *)P;
    goto LABEL_4;
  }
  if ( Object != -1073741772 )
  {
    goto LABEL_3;
  }
  v4 = PiDmAddCacheReferenceForObject(1, a2, &P);
  if ( v4 < 0 )
  {
    goto LABEL_3;
  }
  v5 = (signed __int64 *)P;
  KsepCacheLock((struct _KTHREAD *)P);
  *((_DWORD *)v5 + 8) |= 1u;
  CmpUnlockSiloKeyLockTracker(v5);
  if ( (int)PiPnpRtlBeginOperation((__int64 **)&v10) >= 0 )
  {
    PiPnpRtlDisableRemoveOperationDispatch();
    v7 = PiPnpRtlObjectEventCreate(a2, 1, (__int64)v10, &v8);
    ExReleaseResourceLite(&PiPnpRtlRemoveOperationDispatchLock);
    KeLeaveCriticalRegion();
    if ( v7 >= 0 && v8 )
    {
      *((_DWORD *)v8 + 1) |= 1u;
    }
    PiPnpRtlEndOperation((char *)v10);
  }
LABEL_4:
  if ( v5 )
  {
    PiDmObjectRelease(v5);
  }
  return (unsigned int)v4;
}
