/*
 * XREFs of NtSignalAndWaitForSingleObject
 * Callers:
 *     DifNtSignalAndWaitForSingleObjectWrapper
 * Callees:
 *     KeAreAllApcsDisabled
 *     KeReleaseMutantEx
 *     KeReleaseSemaphoreEx
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     OBJECT_HEADER_TO_HANDLE_REVOCATION_INFO
 *     ObpDeferObjectDeletion
 *     ObpDeregisterObject
 *     ObpHandleRevocationBlockRemoveObject
 *     ObpPushStackInfo
 *     ObpRemoveObjectRoutine
 *     ObReferenceObjectByHandleWithTag
 *     RtlReadULong64FromUser
 */

NTSTATUS NtSignalAndWaitForSingleObject(
        HANDLE SignalHandle,
        HANDLE WaitHandle,
        BOOLEAN Alertable,
        PLARGE_INTEGER Timeout)
{
  LARGE_INTEGER *p_ULong64FromUser; // r14
  KPROCESSOR_MODE PreviousMode; // bl
  NTSTATUS v9; // edi
  _QWORD *v10; // r13
  struct _OBJECT_TYPE *v11; // r8
  __int64 DefaultObject; // rsi
  _QWORD *v13; // r15
  POBJECT_TYPE *v14; // rcx
  volatile signed __int64 *v15; // rsi
  signed __int64 v16; // rax
  bool v17; // cc
  signed __int64 v18; // rax
  volatile signed __int64 *v19; // rsi
  signed __int64 v20; // rbx
  signed __int64 v21; // rbx
  NTSTATUS v23; // eax
  BOOLEAN v24; // al
  signed __int64 v25; // rcx
  __int64 v26; // rax
  BOOLEAN v27; // al
  signed __int64 v28; // rcx
  __int64 v29; // rax
  PVOID Object; // [rsp+48h] [rbp-50h] BYREF
  struct _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+50h] [rbp-48h] BYREF
  PVOID v32; // [rsp+58h] [rbp-40h] BYREF
  __int64 ULong64FromUser; // [rsp+60h] [rbp-38h] BYREF

  p_ULong64FromUser = Timeout;
  HandleInformation = 0LL;
  Object = 0LL;
  ULong64FromUser = 0LL;
  v32 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( Timeout && PreviousMode )
  {
    ULong64FromUser = RtlReadULong64FromUser((__int64)Timeout);
    p_ULong64FromUser = (LARGE_INTEGER *)&ULong64FromUser;
  }
  v9 = ObReferenceObjectByHandleWithTag(SignalHandle, 0, 0LL, PreviousMode, 'tWbO', &Object, &HandleInformation);
  if ( v9 >= 0 )
  {
    v9 = ObReferenceObjectByHandleWithTag(WaitHandle, 0x100000u, 0LL, PreviousMode, 'tWbO', &v32, 0LL);
    if ( v9 < 0 )
    {
      v13 = Object;
LABEL_16:
      v19 = v13 - 6;
      if ( ObpTraceFlags )
      {
        ObpPushStackInfo((__int64)(v13 - 6), -1, 0x7457624Fu);
      }
      v20 = _InterlockedExchangeAdd64(v19, 0xFFFFFFFFFFFFFFFFuLL);
      v17 = v20 <= 1;
      v21 = v20 - 1;
      if ( v17 )
      {
        if ( *(v13 - 5) )
        {
          KeBugCheckEx(
            0x18u,
            ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *((_BYTE *)v13 - 24) ^ BYTE1(v19))],
            (ULONG_PTR)v13,
            1uLL,
            *(v13 - 5));
        }
        if ( v21 < 0 )
        {
          KeBugCheckEx(0x18u, 0LL, (ULONG_PTR)v13, 2uLL, v21);
        }
        v24 = KeAreAllApcsDisabled();
        v25 = (signed __int64)(v13 - 6);
        if ( v24 )
        {
          ObpDeferObjectDeletion(v25);
        }
        else
        {
          v26 = OBJECT_HEADER_TO_HANDLE_REVOCATION_INFO(v25);
          if ( v26 )
          {
            ObpHandleRevocationBlockRemoveObject(v26);
          }
          if ( ObpTraceFlags )
          {
            ObpDeregisterObject((__int64)(v13 - 6));
          }
          ObpRemoveObjectRoutine((__int64)(v13 - 6), 0);
        }
      }
      return v9;
    }
    v10 = v32;
    v11 = (struct _OBJECT_TYPE *)ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *((char *)v32 - 24) ^ ((unsigned __int16)((_WORD)v32 - 48) >> 8))];
    DefaultObject = (__int64)v11->DefaultObject;
    if ( (DefaultObject & 1) == 0 )
    {
      if ( DefaultObject < 0 )
      {
        goto LABEL_7;
      }
      goto LABEL_6;
    }
    if ( (DefaultObject & 2) != 0 )
    {
      if ( (*(_DWORD *)((_BYTE *)v32 + v11->TypeInfo.WaitObjectFlagOffset) & v11->TypeInfo.WaitObjectFlagMask) != v11->TypeInfo.WaitObjectFlagMask )
      {
        DefaultObject -= 3LL;
LABEL_6:
        DefaultObject += (__int64)v32;
        goto LABEL_7;
      }
      DefaultObject = *(_QWORD *)((char *)v32 + v11->TypeInfo.WaitObjectPointerOffset);
    }
    else
    {
      DefaultObject = *(_QWORD *)((char *)v32 + DefaultObject - 1);
    }
LABEL_7:
    v13 = Object;
    if ( ExCrossVmMutantObjectType != v11 )
    {
      v14 = (POBJECT_TYPE *)ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *((char *)Object - 24) ^ ((unsigned __int16)((_WORD)Object - 48) >> 8))];
      v9 = STATUS_ACCESS_DENIED;
      if ( v14 == ExEventObjectType )
      {
        if ( PreviousMode && (~LOBYTE(HandleInformation.GrantedAccess) & 2) != 0 )
        {
          goto LABEL_13;
        }
        KeSetEvent((PRKEVENT)Object, 1, 1u);
        goto LABEL_12;
      }
      if ( v14 == (POBJECT_TYPE *)ExMutantObjectType )
      {
        v23 = KeReleaseMutantEx((ULONG_PTR)Object, 1, 2, 0LL);
        v9 = v23;
        if ( v23 == STATUS_ABANDONED || v23 == STATUS_MUTANT_NOT_OWNED )
        {
          goto LABEL_13;
        }
        goto LABEL_12;
      }
      if ( v14 == ExSemaphoreObjectType )
      {
        if ( PreviousMode && (~LOBYTE(HandleInformation.GrantedAccess) & 2) != 0 )
        {
          goto LABEL_13;
        }
        v9 = KeReleaseSemaphoreEx((_KSEMAPHORE *)Object, 1, 1, (unsigned __int8)ObHeaderCookie, 1, 0LL);
        if ( v9 == STATUS_SEMAPHORE_LIMIT_EXCEEDED )
        {
          goto LABEL_13;
        }
LABEL_12:
        v9 = KeWaitForSingleObject((PVOID)DefaultObject, UserRequest, PreviousMode, Alertable, p_ULong64FromUser);
LABEL_13:
        v15 = v10 - 6;
        if ( ObpTraceFlags )
        {
          ObpPushStackInfo((__int64)(v10 - 6), -1, 0x7457624Fu);
        }
        v16 = _InterlockedExchangeAdd64(v15, 0xFFFFFFFFFFFFFFFFuLL);
        v17 = v16 <= 1;
        v18 = v16 - 1;
        if ( v17 )
        {
          if ( *(v10 - 5) )
          {
            KeBugCheckEx(
              0x18u,
              ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *((_BYTE *)v10 - 24) ^ BYTE1(v15))],
              (ULONG_PTR)v10,
              1uLL,
              *(v10 - 5));
          }
          if ( v18 < 0 )
          {
            KeBugCheckEx(0x18u, 0LL, (ULONG_PTR)v10, 2uLL, v18);
          }
          v27 = KeAreAllApcsDisabled();
          v28 = (signed __int64)(v10 - 6);
          if ( v27 )
          {
            ObpDeferObjectDeletion(v28);
          }
          else
          {
            v29 = OBJECT_HEADER_TO_HANDLE_REVOCATION_INFO(v28);
            if ( v29 )
            {
              ObpHandleRevocationBlockRemoveObject(v29);
            }
            if ( ObpTraceFlags )
            {
              ObpDeregisterObject((__int64)(v10 - 6));
            }
            ObpRemoveObjectRoutine((__int64)(v10 - 6), 0);
          }
        }
        goto LABEL_16;
      }
    }
    v9 = STATUS_OBJECT_TYPE_MISMATCH;
    goto LABEL_13;
  }
  return v9;
}
