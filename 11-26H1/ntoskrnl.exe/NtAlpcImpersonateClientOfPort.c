/*
 * XREFs of NtAlpcImpersonateClientOfPort
 * Callers:
 *     DifNtAlpcImpersonateClientOfPortWrapper
 *     NtImpersonateClientOfPort
 * Callees:
 *     AlpcpDereferenceBlobEx
 *     AlpcpImpersonateMessage
 *     AlpcpLockForCachedReferenceBlob
 *     AlpcpReferenceBlob
 *     AlpcpReferenceConnectedPort
 *     AlpcpUnlockMessage
 *     AlpcReferenceBlobByHandle
 *     ExfUnblockPushLock
 *     ExGetHandlePointer
 *     ExHandleLogBadReference
 *     ExpBlockOnLockedHandleEntry
 *     ExpLookupHandleTableEntry
 *     ExUnlockHandleTableEntry
 *     KeLeaveCriticalRegionThread
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     RtlReadULongFromUser
 *     RtlReadUShortFromUser
 *     SeImpersonateClientEx
 */

NTSTATUS NtAlpcImpersonateClientOfPort(HANDLE PortHandle, PPORT_MESSAGE Message, PVOID Flags)
{
  struct _KTHREAD *CurrentThread; // rax
  _QWORD *v5; // r13
  KPROCESSOR_MODE PreviousMode; // r12
  char v7; // di
  __int16 UShortFromUser; // ax
  int ULongFromUser; // esi
  int CallbackId; // r14d
  unsigned __int64 v11; // r15
  __int64 v12; // rdi
  NTSTATUS v13; // ebx
  __int64 v14; // r15
  char v15; // r12
  signed __int64 *v16; // rbx
  signed __int64 v17; // r8
  ULONG_PTR HandlePointer; // rax
  ULONG_PTR v19; // rdi
  void *v20; // rsi
  ULONG_PTR v22; // rbx
  __int64 v23; // rcx
  signed __int32 v24; // eax
  __int64 v25; // rdx
  char *v26; // rax
  signed __int32 v27[8]; // [rsp+0h] [rbp-D8h] BYREF
  PVOID Object; // [rsp+30h] [rbp-A8h] BYREF
  int v29; // [rsp+38h] [rbp-A0h]
  int v30; // [rsp+3Ch] [rbp-9Ch]
  SECURITY_IMPERSONATION_LEVEL v31[2]; // [rsp+48h] [rbp-90h]
  _SECURITY_CLIENT_CONTEXT ClientContext; // [rsp+50h] [rbp-88h] BYREF
  HANDLE Handle; // [rsp+E0h] [rbp+8h]
  BOOL v34; // [rsp+E8h] [rbp+10h]
  PVOID v35; // [rsp+F0h] [rbp+18h]

  v35 = Flags;
  Handle = PortHandle;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v5 = 0LL;
  Object = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( Message )
  {
    v7 = KeGetCurrentThread()->PreviousMode;
    if ( v7 )
    {
      UShortFromUser = RtlReadUShortFromUser((unsigned __int16 *)&Message->u2);
    }
    else
    {
      UShortFromUser = Message->u2.s2.Type;
    }
    if ( (UShortFromUser & 0x1000) != 0 )
    {
      if ( v7 )
      {
        ULongFromUser = RtlReadULongFromUser((unsigned int *)&Message->DoNotUseThisField + 2);
      }
      else
      {
        ULongFromUser = *((_DWORD *)&Message->DoNotUseThisField + 2);
      }
      v29 = ULongFromUser;
      if ( v7 )
      {
        CallbackId = RtlReadULongFromUser((unsigned int *)&Message->DoNotUseThisField + 3);
      }
      else
      {
        CallbackId = *((_DWORD *)&Message->DoNotUseThisField + 3);
      }
    }
    else
    {
      if ( v7 )
      {
        ULongFromUser = RtlReadULongFromUser(&Message->MessageId);
      }
      else
      {
        ULongFromUser = Message->MessageId;
      }
      v29 = ULongFromUser;
      if ( v7 )
      {
        CallbackId = RtlReadULongFromUser((unsigned int *)&Message->32);
      }
      else
      {
        CallbackId = Message->CallbackId;
      }
    }
    v30 = CallbackId;
    if ( !ULongFromUser )
    {
      goto LABEL_101;
    }
    PortHandle = Handle;
    Flags = v35;
  }
  else
  {
    CallbackId = 0;
    ULongFromUser = 0;
  }
  v11 = (unsigned __int64)Flags >> 2;
  *(_QWORD *)v31 = (unsigned __int64)Flags >> 2;
  if ( (unsigned int)((unsigned __int64)Flags >> 2) > 3 )
  {
LABEL_101:
    v13 = STATUS_INVALID_PARAMETER;
    goto LABEL_50;
  }
  v12 = (unsigned int)Flags & ((4 * (_DWORD)v11) | 2);
  v34 = v12 != 0;
  Object = 0LL;
  v13 = ObReferenceObjectByHandle(PortHandle, 1u, AlpcPortObjectType, PreviousMode, &Object, 0LL);
  v5 = Object;
  if ( v13 < 0 )
  {
    goto LABEL_50;
  }
  if ( ULongFromUser )
  {
    if ( ULongFromUser < 0 )
    {
      if ( Object )
      {
        v22 = 0LL;
        v23 = *((_QWORD *)Object + 2);
        if ( v23 )
        {
          v22 = AlpcReferenceBlobByHandle(v23 + 40, ULongFromUser & 0x7FFFFFFF, AlpcReserveType);
        }
        if ( !v22 )
        {
          v13 = STATUS_OBJECTID_NOT_FOUND;
          goto LABEL_50;
        }
        v19 = *(_QWORD *)(v22 + 24);
        AlpcpLockForCachedReferenceBlob(v19);
        if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v22 + 40), 1, 0) )
        {
          *(_DWORD *)(v19 + 264) &= ~0x80000000;
          do
          {
            v24 = _InterlockedIncrement(&AlpcpNextCallbackId);
          }
          while ( !v24 );
          *(_DWORD *)(v19 + 272) = v24;
LABEL_47:
          if ( *(_QWORD *)(v19 + 16) )
          {
            v13 = AlpcpImpersonateMessage(
                    (__int64)v5,
                    v19,
                    (unsigned __int8)v35 & 1,
                    (struct _KLOCK_ENTRIES *)v34,
                    (SECURITY_IMPERSONATION_LEVEL)v11);
          }
          else
          {
            v13 = STATUS_INVALID_MESSAGE;
          }
          AlpcpUnlockMessage(v19);
          goto LABEL_50;
        }
        AlpcpUnlockMessage(v19);
        AlpcpDereferenceBlobEx(v22, 1);
        v13 = STATUS_RESOURCE_IN_USE;
      }
      else
      {
        v13 = STATUS_INVALID_MESSAGE;
      }
    }
    else
    {
      if ( (ULongFromUser & 0xFC000000) != 0 )
      {
        v14 = AlpcpSecondaryMessageTables;
        if ( AlpcpSecondaryMessageTables )
        {
          v14 = *(_QWORD *)(AlpcpSecondaryMessageTables + 8 * ((unsigned __int64)(unsigned int)ULongFromUser >> 26));
        }
      }
      else
      {
        v14 = AlpcMessageTable;
      }
      if ( !v14 )
      {
        v13 = STATUS_INVALID_MESSAGE;
        goto LABEL_50;
      }
      v15 = KeGetCurrentThread()->PreviousMode;
      if ( (ULongFromUser & 0x3FC) != 0 )
      {
        v16 = (signed __int64 *)ExpLookupHandleTableEntry((unsigned int *)v14, ULongFromUser & 0x3FFFFFF);
      }
      else
      {
        v16 = 0LL;
      }
      if ( v16 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            _m_prefetchw(v16);
            v17 = *v16;
            if ( (*v16 & 1) == 0 )
            {
              break;
            }
            if ( v17 == _InterlockedCompareExchange64(v16, v17 - 1, v17) )
            {
              goto LABEL_32;
            }
          }
          if ( !v17 )
          {
            break;
          }
          ExpBlockOnLockedHandleEntry(v14, v16, v17);
        }
      }
      v16 = 0LL;
      ExHandleLogBadReference(v14, ULongFromUser & 0x3FFFFFF, v15);
LABEL_32:
      if ( !v16 )
      {
        v13 = STATUS_INVALID_MESSAGE;
        goto LABEL_50;
      }
      HandlePointer = ExGetHandlePointer(v16);
      v19 = HandlePointer;
      if ( *(_DWORD *)(HandlePointer + 264) != ULongFromUser )
      {
        ExUnlockHandleTableEntry(v14, v16);
        v13 = STATUS_INVALID_MESSAGE;
        goto LABEL_50;
      }
      if ( CallbackId && *(_DWORD *)(HandlePointer + 272) != CallbackId )
      {
        _InterlockedIncrement64(v16);
        _InterlockedOr(v27, 0);
        if ( *(_QWORD *)(v14 + 48) )
        {
          ExfUnblockPushLock(v14 + 48, 0LL);
        }
      }
      else
      {
        if ( AlpcpReferenceBlob(HandlePointer) )
        {
          AlpcpLockForCachedReferenceBlob(v19);
          --*(_WORD *)(v19 - 30);
          _InterlockedIncrement64(v16);
          _InterlockedOr(v27, 0);
          if ( *(_QWORD *)(v14 + 48) )
          {
            ExfUnblockPushLock(v14 + 48, 0LL);
          }
          if ( *(_DWORD *)(v19 + 264) != ULongFromUser
            || CallbackId && *(_DWORD *)(v19 + 272) != CallbackId
            || !*(_QWORD *)(v19 + 24) && !*(_QWORD *)(v19 + 16) )
          {
            AlpcpUnlockMessage(v19);
            v13 = STATUS_INVALID_MESSAGE;
            goto LABEL_50;
          }
          if ( v5 )
          {
            if ( *(_QWORD *)(v19 + 184) == v5[2] || *(_QWORD **)(v19 + 192) == v5 )
            {
LABEL_46:
              SLODWORD(v11) = v31[0];
              goto LABEL_47;
            }
          }
          else
          {
            v25 = *(_QWORD *)(v19 + 16);
            if ( v25 && *(_KPROCESS **)(v25 + 24) == KeGetCurrentThread()->ApcState.Process )
            {
              goto LABEL_46;
            }
          }
          AlpcpUnlockMessage(v19);
          v13 = STATUS_ACCESS_DENIED;
          goto LABEL_50;
        }
        _InterlockedIncrement64(v16);
        _InterlockedOr(v27, 0);
        if ( *(_QWORD *)(v14 + 48) )
        {
          ExfUnblockPushLock(v14 + 48, 0LL);
          v13 = STATUS_INVALID_MESSAGE;
          goto LABEL_50;
        }
      }
      v13 = STATUS_INVALID_MESSAGE;
    }
LABEL_50:
    v20 = 0LL;
    goto LABEL_51;
  }
  v26 = (char *)AlpcpReferenceConnectedPort((__int64)Object);
  v20 = v26;
  if ( !v26 )
  {
    v13 = STATUS_ACCESS_DENIED;
    goto LABEL_51;
  }
  if ( (*((_DWORD *)v26 + 64) & 0x10000) != 0 )
  {
    if ( (*((_DWORD *)v26 + 104) & 0x400) != 0 )
    {
      v13 = STATUS_ACCESS_DENIED;
    }
    else
    {
      ClientContext = *(_SECURITY_CLIENT_CONTEXT *)(v26 + 64);
      if ( v12 )
      {
        if ( (int)v11 > ClientContext.SecurityQos.ImpersonationLevel )
        {
          v13 = STATUS_ACCESS_DENIED;
          goto LABEL_51;
        }
        ClientContext.SecurityQos.ImpersonationLevel = v11;
      }
      v13 = SeImpersonateClientEx(&ClientContext, 0LL);
    }
  }
  else
  {
    v13 = STATUS_ACCESS_DENIED;
  }
LABEL_51:
  if ( v20 )
  {
    ObfDereferenceObject(v20);
  }
  if ( v5 )
  {
    ObfDereferenceObject(v5);
  }
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return v13;
}
