/*
 * XREFs of ObRegisterCallbacks
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     MmVerifyCallbackFunctionCheckFlags
 *     ObpInsertCallbackByAltitude
 *     ObpLockObjectTypeExclusive
 *     ObpUnlockObjectType
 */

NTSTATUS __stdcall ObRegisterCallbacks(POB_CALLBACK_REGISTRATION CallbackRegistration, PVOID *RegistrationHandle)
{
  int OperationRegistrationCount; // eax
  unsigned int v5; // ebp
  _WORD *Pool2; // rax
  _WORD *v7; // rbx
  NTSTATUS inserted; // edi
  unsigned int Length; // edx
  char *v11; // rcx
  unsigned int i; // r14d
  OB_OPERATION_REGISTRATION *OperationRegistration; // rbp
  __int64 v14; // rdi
  unsigned __int64 PreOperation; // rcx
  unsigned __int64 PostOperation; // rcx
  __int16 v17; // dx
  unsigned int v18; // ecx
  unsigned __int64 v19; // r15
  _QWORD *v20; // rdx
  __int64 v21; // rcx
  unsigned __int64 v22; // rsi
  char *v23; // r14
  __int64 v24; // rcx
  char **v25; // rax
  __int64 v26; // rax
  unsigned int v27; // ebp

  if ( (CallbackRegistration->Version & 0xFF00) != 0x100 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  OperationRegistrationCount = CallbackRegistration->OperationRegistrationCount;
  if ( !(_WORD)OperationRegistrationCount )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v5 = (OperationRegistrationCount << 6) + CallbackRegistration->Altitude.Length + 32;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v5, 'lFbO');
  v7 = Pool2;
  if ( !Pool2 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  *Pool2 = 256;
  inserted = 0;
  *((_QWORD *)Pool2 + 1) = CallbackRegistration->RegistrationContext;
  Length = CallbackRegistration->Altitude.Length;
  Pool2[9] = Length;
  Pool2[8] = Length;
  v11 = (char *)Pool2 + v5 - Length;
  *((_QWORD *)Pool2 + 3) = v11;
  memmove(v11, CallbackRegistration->Altitude.Buffer, Length);
  for ( i = 0; i < CallbackRegistration->OperationRegistrationCount; ++i )
  {
    OperationRegistration = CallbackRegistration->OperationRegistration;
    v14 = i;
    if ( !OperationRegistration[v14].Operations
      || ((*OperationRegistration[v14].ObjectType)->TypeInfo.ObjectTypeFlags & 0x40) == 0 )
    {
LABEL_25:
      inserted = STATUS_INVALID_PARAMETER;
      break;
    }
    PreOperation = (unsigned __int64)OperationRegistration[v14].PreOperation;
    if ( !PreOperation )
    {
      PostOperation = (unsigned __int64)OperationRegistration[v14].PostOperation;
      if ( !PostOperation )
      {
        goto LABEL_25;
      }
LABEL_13:
      if ( !(unsigned int)MmVerifyCallbackFunctionCheckFlags(PostOperation, 32) )
      {
LABEL_14:
        inserted = STATUS_ACCESS_DENIED;
        break;
      }
      goto LABEL_19;
    }
    if ( !(unsigned int)MmVerifyCallbackFunctionCheckFlags(PreOperation, 32) )
    {
      goto LABEL_14;
    }
    PostOperation = (unsigned __int64)OperationRegistration[v14].PostOperation;
    if ( PostOperation )
    {
      goto LABEL_13;
    }
LABEL_19:
    v19 = (unsigned __int64)i << 6;
    v20 = (_QWORD *)((char *)v7 + v19 + 32);
    *(_QWORD *)((char *)v7 + v19 + 40) = v20;
    *(_QWORD *)((char *)v7 + v19 + 32) = v20;
    *(_QWORD *)((char *)v7 + v19 + 88) = 0LL;
    *(_DWORD *)((char *)v7 + v19 + 48) = OperationRegistration[v14].Operations;
    *(_QWORD *)((char *)v7 + v19 + 56) = v7;
    v21 = (__int64)*OperationRegistration[v14].ObjectType;
    *(_QWORD *)((char *)v7 + v19 + 64) = v21;
    *(_QWORD *)((char *)v7 + v19 + 72) = OperationRegistration[v14].PreOperation;
    *(_QWORD *)((char *)v7 + v19 + 80) = OperationRegistration[v14].PostOperation;
    inserted = ObpInsertCallbackByAltitude(v21, v20);
    if ( inserted < 0 )
    {
      break;
    }
    ++v7[1];
  }
  v17 = v7[1];
  if ( inserted < 0 )
  {
    v27 = 0;
    if ( v17 )
    {
      do
      {
        v22 = (unsigned __int64)v27 << 6;
        v23 = (char *)v7 + v22 + 32;
        ObpLockObjectTypeExclusive(*(_QWORD *)((char *)v7 + v22 + 64));
        v24 = *(_QWORD *)v23;
        if ( *(char **)(*(_QWORD *)v23 + 8LL) != v23 || (v25 = *(char ***)((char *)v7 + v22 + 40), *v25 != v23) )
        {
          __fastfail(3u);
        }
        *v25 = (char *)v24;
        *(_QWORD *)(v24 + 8) = v25;
        ObpUnlockObjectType(*(_QWORD *)((char *)v7 + v22 + 64));
        ++v27;
      }
      while ( v27 < (unsigned __int16)v7[1] );
    }
    ExFreePoolWithTag(v7, 'lFbO');
  }
  else
  {
    v18 = 0;
    if ( v17 )
    {
      do
      {
        v26 = v18++;
        *(_DWORD *)&v7[32 * v26 + 26] |= 1u;
      }
      while ( v18 < (unsigned __int16)v7[1] );
    }
    *RegistrationHandle = v7;
  }
  return inserted;
}
