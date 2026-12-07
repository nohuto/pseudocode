/*
 * XREFs of CmpVolumeManagerGetContextForFile
 * Callers:
 *     CmpCreateHive
 *     CmpVolumeManagerGetContextForFilePath
 * Callees:
 *     __security_check_cookie
 *     CmpVolumeContextCreate
 *     CmpVolumeContextFree
 *     CmpVolumeManagerGetContextForGuidUnsafe
 *     CmpVolumeManagerLockContextListExclusive
 *     CmpVolumeManagerLockContextListShared
 *     CmSiRWLockReleaseExclusive
 *     ExfReleasePushLockShared
 *     IoGetAttachedDeviceReference
 *     IoVolumeDeviceToGuid
 *     KeAbPostRelease
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

__int64 __fastcall CmpVolumeManagerGetContextForFile(__int64 a1, void *a2, __int64 a3, _QWORD *a4)
{
  struct _PRIVILEGE_SET *v4; // rsi
  struct _OBJECT_TYPE *v6; // r8
  NTSTATUS v7; // eax
  PVOID v8; // r15
  int v9; // ebx
  PDEVICE_OBJECT AttachedDeviceReference; // r14
  NTSTATUS v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  struct _KLOCK_ENTRIES *v15; // r9
  __int64 v16; // rcx
  _QWORD *ContextForGuidUnsafe; // rbx
  __int64 v18; // rcx
  __int64 v19; // rcx
  _QWORD *v21; // rcx
  struct _PRIVILEGE_SET *v22; // [rsp+30h] [rbp-30h] BYREF
  PVOID Object; // [rsp+38h] [rbp-28h] BYREF
  GUID Guid; // [rsp+40h] [rbp-20h] BYREF

  v4 = 0LL;
  v6 = *(struct _OBJECT_TYPE **)CmIoFileObjectType;
  v22 = 0LL;
  Object = 0LL;
  Guid = 0LL;
  v7 = ObReferenceObjectByHandle(a2, 0x80u, v6, 0, &Object, 0LL);
  v8 = Object;
  v9 = v7;
  if ( v7 < 0 )
  {
    AttachedDeviceReference = 0LL;
  }
  else
  {
    AttachedDeviceReference = IoGetAttachedDeviceReference(*((PDEVICE_OBJECT *)Object + 1));
    v11 = IoVolumeDeviceToGuid(AttachedDeviceReference, &Guid);
    v9 = v11;
    if ( v11 == STATUS_INVALID_PARAMETER || v11 == STATUS_NOT_SUPPORTED || v11 == STATUS_INVALID_DEVICE_REQUEST )
    {
      v9 = CmpVolumeContextCreate(v13, 0LL, (__int64 *)&v22);
      if ( v9 >= 0 )
      {
        CmpVolumeManagerLockContextListExclusive((struct _KTHREAD *)&CmpVolumeManager);
        goto LABEL_25;
      }
    }
    else
    {
      if ( v11 < 0 )
      {
        goto LABEL_17;
      }
      CmpVolumeManagerLockContextListShared(v13, v12, v14, v15);
      ContextForGuidUnsafe = (_QWORD *)CmpVolumeManagerGetContextForGuidUnsafe(v16, &Guid);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&CmpVolumeManager, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared(&CmpVolumeManager);
      }
      KeAbPostRelease((ULONG_PTR)&CmpVolumeManager);
      if ( ContextForGuidUnsafe )
      {
        goto LABEL_14;
      }
      v9 = CmpVolumeContextCreate(v18, AttachedDeviceReference, (__int64 *)&v22);
      if ( v9 >= 0 )
      {
        CmpVolumeManagerLockContextListExclusive((struct _KTHREAD *)&CmpVolumeManager);
        ContextForGuidUnsafe = (_QWORD *)CmpVolumeManagerGetContextForGuidUnsafe(v19, &Guid);
        if ( ContextForGuidUnsafe )
        {
          v4 = v22;
LABEL_13:
          CmSiRWLockReleaseExclusive((volatile signed __int64 *)&CmpVolumeManager);
LABEL_14:
          *a4 = ContextForGuidUnsafe;
          v9 = 0;
          goto LABEL_15;
        }
LABEL_25:
        v21 = (_QWORD *)qword_140FD9458;
        if ( *(__int64 **)qword_140FD9458 != &qword_140FD9450 )
        {
          __fastfail(3u);
        }
        ContextForGuidUnsafe = &v22->PrivilegeCount;
        *(_QWORD *)&v22->PrivilegeCount = &qword_140FD9450;
        ContextForGuidUnsafe[1] = v21;
        *v21 = ContextForGuidUnsafe;
        qword_140FD9458 = (__int64)ContextForGuidUnsafe;
        goto LABEL_13;
      }
    }
    v4 = v22;
  }
LABEL_15:
  if ( v4 )
  {
    CmpVolumeContextFree(v4);
  }
LABEL_17:
  if ( AttachedDeviceReference )
  {
    ObfDereferenceObject(AttachedDeviceReference);
  }
  if ( v8 )
  {
    ObfDereferenceObject(v8);
  }
  return (unsigned int)v9;
}
