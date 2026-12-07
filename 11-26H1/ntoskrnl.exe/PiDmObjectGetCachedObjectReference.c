/*
 * XREFs of PiDmObjectGetCachedObjectReference
 * Callers:
 *     PiDmGetReferencedObjectFromProperty
 *     PiDmObjectGetCachedObjectProperty
 *     PiPnpRtlObjectActionCallback
 * Callees:
 *     CmpUnlockSiloKeyLockTracker
 *     PiDmGetCachedKeyIndex
 *     PiDmGetObject
 *     PiDmObjectAcquireSharedLock
 *     PiDmObjectRelease
 */

__int64 __fastcall PiDmObjectGetCachedObjectReference(
        int a1,
        unsigned __int16 *a2,
        struct _KTHREAD *a3,
        __int64 a4,
        _QWORD *a5)
{
  struct _KTHREAD *v5; // rbx
  unsigned int Object; // edi
  int v10; // r8d
  DEVPROPKEY **v11; // rcx
  unsigned int v12; // r9d
  unsigned int CachedKeyIndex; // eax
  __int64 v14; // r14
  unsigned int v15; // r9d
  char v16; // si
  int v17; // eax
  __int64 v18; // rcx
  struct _KTHREAD *v20; // [rsp+70h] [rbp+18h] BYREF

  v20 = a3;
  v5 = a3;
  Object = -1073741802;
  v10 = a1 - 1;
  switch ( a1 )
  {
    case 1:
      v11 = &PiDmCachedDeviceKeys;
      v12 = v10 + 10;
      break;
    case 3:
      v11 = &PiDmCachedDeviceInterfaceKeys;
      v12 = 1;
      break;
    case 5:
      v11 = &PiDmCachedDeviceContainerKeys;
      v12 = 3;
      break;
    default:
      return Object;
  }
  CachedKeyIndex = PiDmGetCachedKeyIndex((__int64)v11, v12, a4);
  v14 = CachedKeyIndex;
  if ( CachedKeyIndex < v15 )
  {
    v16 = 0;
    if ( !v5 )
    {
      Object = PiDmGetObject(a1, a2, &v20);
      if ( (Object & 0x80000000) != 0 )
      {
        return Object;
      }
      v5 = v20;
      v16 = 1;
    }
    PiDmObjectAcquireSharedLock(v5);
    v17 = *((_DWORD *)&v5->WaitRegister.Flags + 6 * v14);
    if ( v17 == 6 )
    {
      v18 = *((_QWORD *)&v5->SystemCallNumber + 3 * v14);
      *a5 = v18;
      _InterlockedIncrement((volatile signed __int32 *)(v18 + 8));
      Object = 0;
    }
    else if ( v17 == 2 )
    {
      Object = -1073741275;
    }
    else
    {
      Object = -1073741802;
    }
    CmpUnlockSiloKeyLockTracker((signed __int64 *)&v5->Header.Lock);
    if ( v16 )
    {
      PiDmObjectRelease(v5);
    }
  }
  return Object;
}
