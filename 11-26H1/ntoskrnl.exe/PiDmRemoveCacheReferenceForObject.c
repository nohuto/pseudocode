/*
 * XREFs of PiDmRemoveCacheReferenceForObject
 * Callers:
 *     IopProcessSetInterfaceState
 *     IopRegisterDeviceInterface
 *     PiDmListInitEnumCallback
 *     PiPnpRtlCmActionCallback
 *     PiPnpRtlFreeInstallerClassChangeInfo
 *     PiPnpRtlObjectEventWorker
 * Callees:
 *     PiDmGetObjectManagerForObjectType
 *     PiDmLookupObject
 *     PiDmObjectManagerAcquireExclusiveLock
 *     PiDmObjectManagerReleaseLock
 *     PiDmObjectRelease
 *     RtlDeleteElementGenericTableAvl
 */

__int64 __fastcall PiDmRemoveCacheReferenceForObject(int a1, _WORD *a2)
{
  _ERESOURCE *ObjectManagerForObjectType; // rdi
  _DWORD *v4; // rax
  unsigned int v5; // ebx
  PVOID Buffer; // [rsp+40h] [rbp+18h] BYREF

  Buffer = 0LL;
  ObjectManagerForObjectType = PiDmGetObjectManagerForObjectType(a1);
  PiDmObjectManagerAcquireExclusiveLock(ObjectManagerForObjectType);
  v4 = (_DWORD *)PiDmLookupObject((__int64)ObjectManagerForObjectType, a2);
  Buffer = v4;
  if ( v4 )
  {
    --v4[3];
    v5 = 0;
    if ( !*((_DWORD *)Buffer + 3) )
    {
      RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)&ObjectManagerForObjectType[1], &Buffer);
      PiDmObjectRelease(Buffer);
    }
  }
  else
  {
    v5 = -1073741772;
  }
  PiDmObjectManagerReleaseLock(ObjectManagerForObjectType);
  return v5;
}
