/*
 * XREFs of NtSetEventEx
 * Callers:
 *     DifNtSetEventExWrapper
 *     NtSetEvent
 * Callees:
 *     ExpSetCrossVmEvent
 *     KeAbIsValidUserModeLockAddress
 *     KeSetEvent
 *     KeSetEventBoostPriorityEx
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 */

NTSTATUS NtSetEventEx(HANDLE ThreadId, PRTL_SRWLOCK Lock)
{
  struct _KTHREAD *v2; // r8
  struct _KTHREAD *v3; // r15
  KPROCESSOR_MODE PreviousMode; // r14
  int ULongFromUser; // eax
  NTSTATUS v8; // eax
  NTSTATUS v9; // edi
  _KEVENT *v10; // rbx
  int v11; // eax
  int v13; // eax
  int v14; // [rsp+30h] [rbp-58h] BYREF
  NTSTATUS v15; // [rsp+34h] [rbp-54h]
  PVOID Object[2]; // [rsp+38h] [rbp-50h] BYREF
  PVOID v17; // [rsp+48h] [rbp-40h]
  __int64 v18; // [rsp+50h] [rbp-38h] BYREF

  v3 = v2;
  v14 = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( Lock && PreviousMode )
  {
    ULongFromUser = RtlReadULongFromUser((unsigned int *)Lock);
    RtlWriteULongToUser(Lock, ULongFromUser);
  }
  Object[0] = 0LL;
  v8 = ObReferenceObjectByHandle(ThreadId, 2u, (POBJECT_TYPE)ExEventObjectType, PreviousMode, Object, 0LL);
  v9 = v8;
  v10 = (_KEVENT *)Object[0];
  v17 = Object[0];
  v15 = v8;
  if ( v8 < 0 )
  {
    if ( v8 == STATUS_OBJECT_TYPE_MISMATCH && ExCrossVmEventObjectType )
    {
      Object[0] = 0LL;
      v13 = ObReferenceObjectByHandle(ThreadId, 2u, ExCrossVmEventObjectType, PreviousMode, Object, 0LL);
      v9 = v13;
      v10 = (_KEVENT *)Object[0];
      v17 = Object[0];
      if ( v13 >= 0 )
      {
        v13 = ExpSetCrossVmEvent((__int64)Object[0], (__int64)&v14);
        v9 = v13;
      }
      v15 = v13;
    }
  }
  else
  {
    if ( KeAbIsValidUserModeLockAddress((__int64)v3) )
    {
      LODWORD(Object[0]) = KeGetCurrentThread()->Priority;
      v11 = KeSetEventBoostPriorityEx((__int64)v10, &v18, (int *)Object, v3, 0, 1);
    }
    else
    {
      v11 = KeSetEvent(v10, 1, 0);
    }
    v14 = v11;
  }
  if ( v9 >= 0 && Lock )
  {
    if ( PreviousMode )
    {
      RtlWriteULongToUser(Lock, v14);
    }
    else
    {
      *(_DWORD *)&Lock->0 = v14;
    }
  }
  if ( v10 )
  {
    ObfDereferenceObject(v10);
  }
  return v9;
}
