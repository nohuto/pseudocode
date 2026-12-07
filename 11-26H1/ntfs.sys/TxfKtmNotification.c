/*
 * XREFs of TxfKtmNotification
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0sdsjpjd_EtwWriteTransfer
 *     McTemplateU0spjpj_EtwWriteTransfer
 *     NtfsStatusTraceAndDebugInternal
 *     TxfDereferenceTransaction
 *     TxfHardErrorFcn
 *     TxfKtmNotificationExceptionFilter
 *     TxfTransMgrAbort
 *     TxfTransMgrPrepareCommit
 *     TxfTransMgrRebuildIsolation
 *     TxfTransMgrSearchAddTrans
 *     TxfWaitForEnlistmentCompletion
 */

__int64 __fastcall TxfKtmNotification(
        PKENLISTMENT EnlistmentObject,
        char *RMContext,
        PVOID TransactionContext,
        int TransactionNotification,
        PLARGE_INTEGER TmVirtualClock,
        ULONG ArgumentLength,
        GUID *Argument)
{
  char v10; // r12
  NTSTATUS OnlyEnlistment; // ebx
  GUID *v12; // rsi
  int v13; // eax
  char *v14; // rax
  unsigned int v15; // r9d
  int v16; // r8d
  HANDLE *p_EnlistmentHandle; // rcx
  PVOID v18; // rcx
  HANDLE v19; // rax
  _QWORD *v20; // rcx
  NTSTATUS v21; // eax
  char v22; // bl
  PLARGE_INTEGER v23; // rbx
  LONGLONG v24; // rax
  unsigned int v25; // r8d
  int v26; // eax
  PVOID v27; // rdx
  int v28; // edi
  _ERESOURCE *v29; // rcx
  GUID *v30; // rcx
  ULONG v31; // r8d
  NTSTATUS v32; // eax
  char v33; // r15
  int v34; // eax
  __int64 v35; // r8
  __int64 v36; // rcx
  volatile signed __int64 *v37; // rcx
  _QWORD *v38; // rdx
  const char *v39; // rax
  _QWORD *v40; // rcx
  int v41; // eax
  bool v42; // zf
  void *v43; // rcx
  BOOLEAN LastReference[4]; // [rsp+54h] [rbp-74h] BYREF
  PVOID EnlistmentKey; // [rsp+58h] [rbp-70h] BYREF
  bool v47; // [rsp+60h] [rbp-68h] BYREF
  _BYTE v48[7]; // [rsp+61h] [rbp-67h] BYREF
  HANDLE EnlistmentHandle; // [rsp+68h] [rbp-60h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-58h] BYREF
  PVOID Key; // [rsp+E0h] [rbp+18h] BYREF

  Key = TransactionContext;
  EnlistmentKey = 0LL;
  v10 = 0;
  LastReference[0] = 0;
  memset(&ObjectAttributes, 0, 44);
  v47 = 0;
  EnlistmentHandle = 0LL;
  if ( (*((_DWORD *)RMContext + 34) & 0x8000) != 0 )
  {
    return 259;
  }
  if ( TransactionNotification != 256 )
  {
    if ( TransactionNotification == 0x2000 )
    {
      _InterlockedOr((volatile signed __int32 *)RMContext + 34, 0x100u);
      KeSetEvent((PRKEVENT)(*((_QWORD *)RMContext + 3) + 448LL), 0, 0);
      goto LABEL_28;
    }
    OnlyEnlistment = TmReferenceEnlistmentKey(EnlistmentObject, &Key);
    v20 = Key;
    if ( !Key )
    {
      if ( TransactionNotification == 2 )
      {
        v21 = TmPrepareComplete(EnlistmentObject, 0LL);
        goto LABEL_41;
      }
      if ( TransactionNotification != 4 )
      {
        if ( TransactionNotification == 8 )
        {
          v21 = TmRollbackComplete(EnlistmentObject, 0LL);
LABEL_41:
          OnlyEnlistment = v21;
LABEL_42:
          TmDereferenceEnlistmentKey(EnlistmentObject, 0LL);
          goto LABEL_113;
        }
        if ( TransactionNotification != 512 )
        {
          if ( TransactionNotification != 0x4000 )
          {
            OnlyEnlistment = STATUS_INVALID_PARAMETER;
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3118A5u);
            }
          }
          goto LABEL_42;
        }
      }
      v21 = TmCommitComplete(EnlistmentObject, 0LL);
      goto LABEL_41;
    }
    EnlistmentKey = Key;
    if ( _bittest((const signed __int32 *)Key + 4, 0x11u) )
    {
      v22 = 1;
      LOBYTE(Argument) = 1;
      v48[0] = 0;
      ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)Key + 3) + 80LL), 1u);
      v20 = EnlistmentKey;
      if ( _bittest((const signed __int32 *)EnlistmentKey + 4, 0x11u) )
      {
        TxfWaitForEnlistmentCompletion(
          0LL,
          (__int64)EnlistmentKey,
          &Argument,
          *((_QWORD *)EnlistmentKey + 26) + 144LL,
          v48);
        v20 = EnlistmentKey;
        v22 = (char)Argument;
      }
      if ( v22 )
      {
        ExReleaseResourceLite((PERESOURCE)(v20[3] + 80LL));
        v20 = EnlistmentKey;
      }
    }
    v23 = TmVirtualClock;
    if ( TmVirtualClock )
    {
      KeWaitForSingleObject(*((PVOID *)RMContext + 68), Executive, 0, 0, 0LL);
      v24 = *((_QWORD *)RMContext + 67);
      if ( v23->QuadPart <= v24 )
      {
        v23->QuadPart = v24;
      }
      else
      {
        *((LARGE_INTEGER *)RMContext + 67) = *v23;
      }
      KeReleaseMutex(*((PRKMUTEX *)RMContext + 68), 0);
      v20 = EnlistmentKey;
    }
    switch ( TransactionNotification )
    {
      case 2:
        v41 = TxfTransMgrPrepareCommit((__int64)v20, 0, &v47);
        OnlyEnlistment = v41;
        v42 = v41 == 0;
        if ( v41 >= 0 )
        {
          if ( v47 )
          {
            OnlyEnlistment = TmReadOnlyEnlistment(EnlistmentObject, 0LL);
            v10 = 1;
            goto LABEL_110;
          }
          v42 = v41 == 0;
        }
        if ( !v42 )
        {
          if ( v41 < 0 )
          {
            OnlyEnlistment = STATUS_TRANSACTION_NOT_ACTIVE;
            if ( NtfsStatusDebugFlags )
            {
              v25 = 3217935;
              goto LABEL_109;
            }
          }
LABEL_110:
          TmDereferenceEnlistmentKey(EnlistmentObject, LastReference);
          Key = 0LL;
          if ( v10 )
          {
            v43 = (void *)_InterlockedExchange64((volatile __int64 *)EnlistmentKey + 31, 0LL);
            if ( v43 )
            {
              ZwClose(v43);
            }
          }
          goto LABEL_113;
        }
        v32 = TmPrepareComplete(EnlistmentObject, 0LL);
        break;
      case 4:
LABEL_78:
        v33 = v20[2] & 1;
        v34 = TxfTransMgrPrepareCommit((__int64)v20, 1, &v47);
        v35 = (unsigned int)v34;
        if ( v34 < 0 )
        {
          if ( (*((_DWORD *)RMContext + 34) & 0x8000) == 0 )
          {
            v38 = EnlistmentKey;
            if ( !_bittest((const signed __int32 *)EnlistmentKey + 4, 0x13u) )
            {
              if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
              {
                v39 = " **PREPARED** ";
                if ( !v33 )
                {
                  v39 = " ";
                }
                McTemplateU0sdsjpjd_EtwWriteTransfer(
                  (__int64)EnlistmentKey + 256,
                  (__int64)" ",
                  v35,
                  TransactionNotification,
                  v39,
                  (__int64)EnlistmentKey + 256,
                  (char)RMContext,
                  (__int64)(RMContext + 672),
                  v35);
                v38 = EnlistmentKey;
              }
              if ( TransactionNotification != 512 )
              {
                ExAcquireResourceExclusiveLite((PERESOURCE)(v38[3] + 80LL), 1u);
                *((_DWORD *)EnlistmentKey + 109) |= 1u;
                v40 = EnlistmentKey;
                if ( *((PVOID *)EnlistmentKey + 52) == (char *)EnlistmentKey + 416 )
                {
                  if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
                  {
                    McTemplateU0spjpj_EtwWriteTransfer(
                      (__int64)EnlistmentKey,
                      &txftrans_c6517,
                      "TxfKtmNotification",
                      RMContext,
                      RMContext + 672,
                      EnlistmentKey,
                      (char *)EnlistmentKey + 256);
                    v40 = EnlistmentKey;
                  }
                  ExReleaseResourceLite((PERESOURCE)(v40[3] + 80LL));
                  TxfTransMgrAbort(0LL, (__int64)EnlistmentKey);
                }
                else
                {
                  ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)EnlistmentKey + 3) + 80LL));
                }
                OnlyEnlistment = STATUS_TRANSACTION_NOT_ACTIVE;
                if ( !NtfsStatusDebugFlags )
                {
                  goto LABEL_110;
                }
                v25 = 3217800;
                goto LABEL_109;
              }
              TmRollbackEnlistment(EnlistmentObject, 0LL);
              OnlyEnlistment = 0;
              goto LABEL_110;
            }
          }
          goto LABEL_62;
        }
        OnlyEnlistment = TmCommitComplete(EnlistmentObject, 0LL);
        v10 = 1;
        v36 = *((_QWORD *)EnlistmentKey + 26);
        if ( v33 )
        {
          v37 = (volatile signed __int64 *)(v36 + 272);
        }
        else
        {
          v37 = (volatile signed __int64 *)(v36 + 264);
        }
        _InterlockedIncrement64(v37);
        v30 = (GUID *)EnlistmentKey;
        if ( (*((_DWORD *)EnlistmentKey + 4) & 0x40000) == 0 )
        {
          goto LABEL_110;
        }
        v31 = 4;
LABEL_74:
        SeAuditTransactionStateChange(v30 + 16, (GUID *)(*(_QWORD *)&v30[13].Data1 + 672LL), v31);
        goto LABEL_110;
      case 8:
        ExAcquireResourceExclusiveLite((PERESOURCE)(v20[3] + 80LL), 1u);
        *((_DWORD *)EnlistmentKey + 109) |= 1u;
        v27 = EnlistmentKey;
        if ( *((PVOID *)EnlistmentKey + 52) == (char *)EnlistmentKey + 416 )
        {
          if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
          {
            McTemplateU0spjpj_EtwWriteTransfer(
              (__int64)(RMContext + 672),
              &txftrans_c6565,
              "TxfKtmNotification",
              RMContext,
              RMContext + 672,
              EnlistmentKey,
              (char *)EnlistmentKey + 256);
            v27 = EnlistmentKey;
          }
          ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v27 + 3) + 80LL));
          v28 = TxfTransMgrAbort(0LL, (__int64)EnlistmentKey);
          ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)EnlistmentKey + 3) + 80LL), 1u);
          OnlyEnlistment = STATUS_PENDING;
          v27 = EnlistmentKey;
        }
        else
        {
          OnlyEnlistment = STATUS_PENDING;
          v28 = 259;
        }
        if ( _bittest((const signed __int32 *)v27 + 4, 0x13u) && *((int *)v27 + 108) >= 0 )
        {
          *((_DWORD *)v27 + 108) = v28;
          v27 = EnlistmentKey;
        }
        v29 = (_ERESOURCE *)(*((_QWORD *)v27 + 3) + 80LL);
        if ( v28 >= 0 )
        {
          ExReleaseResourceLite(v29);
          OnlyEnlistment = TmRollbackComplete(EnlistmentObject, 0LL);
          v10 = 1;
          v30 = (GUID *)EnlistmentKey;
          if ( (*((_DWORD *)EnlistmentKey + 4) & 0x40000) == 0 )
          {
            goto LABEL_110;
          }
          v31 = 8;
          goto LABEL_74;
        }
        if ( !_bittest((const signed __int32 *)v27 + 4, 0x13u) )
        {
          ExReleaseResourceLite(v29);
          goto LABEL_110;
        }
        ExReleaseResourceLite(v29);
        v32 = TmRollbackComplete(EnlistmentObject, 0LL);
        break;
      case 0x200:
        goto LABEL_78;
      case 0x4000:
        v26 = TxfTransMgrRebuildIsolation((__int64)v20, (__int64)v20);
        OnlyEnlistment = v26;
        if ( v26 >= 0 )
        {
          goto LABEL_110;
        }
        TxfHardErrorFcn(0LL, (__int64)RMContext, v26, 0x311A28u);
LABEL_62:
        OnlyEnlistment = STATUS_PENDING;
        goto LABEL_110;
      default:
        OnlyEnlistment = STATUS_INVALID_PARAMETER;
        if ( NtfsStatusDebugFlags )
        {
          v25 = 3217969;
LABEL_109:
          NtfsStatusTraceAndDebugInternal(0LL, OnlyEnlistment, v25);
          goto LABEL_110;
        }
        goto LABEL_110;
    }
    OnlyEnlistment = v32;
    goto LABEL_110;
  }
  v12 = Argument;
  v13 = TxfTransMgrSearchAddTrans((__int64)RMContext, &Argument[1].Data1, 0LL, 1, 0LL, &EnlistmentKey);
  OnlyEnlistment = v13;
  if ( v13 == -1072103327 )
  {
    v14 = 0LL;
    EnlistmentKey = 0LL;
LABEL_11:
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    ObjectAttributes.ObjectName = 0LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    p_EnlistmentHandle = (HANDLE *)(v14 + 248);
    if ( !v14 )
    {
      p_EnlistmentHandle = &EnlistmentHandle;
    }
    v13 = ZwOpenEnlistment(p_EnlistmentHandle, 0xF001Fu, *((HANDLE *)RMContext + 82), v12, &ObjectAttributes);
    OnlyEnlistment = v13;
    if ( v13 < 0 )
    {
      v15 = 3217459;
      goto LABEL_8;
    }
    v18 = EnlistmentKey;
    if ( !EnlistmentKey )
    {
      goto LABEL_20;
    }
    v13 = ObReferenceObjectByHandle(
            *((HANDLE *)EnlistmentKey + 31),
            0,
            (POBJECT_TYPE)TmEnlistmentObjectType,
            0,
            (PVOID *)EnlistmentKey + 30,
            0LL);
    OnlyEnlistment = v13;
    if ( v13 < 0 )
    {
      v15 = 3217480;
      goto LABEL_8;
    }
    v18 = EnlistmentKey;
    if ( EnlistmentKey )
    {
      v19 = (HANDLE)*((_QWORD *)EnlistmentKey + 31);
    }
    else
    {
LABEL_20:
      v19 = EnlistmentHandle;
    }
    OnlyEnlistment = ZwRecoverEnlistment(v19, v18);
    if ( OnlyEnlistment < 0 )
    {
      if ( EnlistmentKey && *((_QWORD *)EnlistmentKey + 30) )
      {
        TxfDereferenceTransaction((__int64 *)&EnlistmentKey, 0);
      }
      v15 = 3217513;
      v16 = OnlyEnlistment;
      goto LABEL_9;
    }
LABEL_28:
    OnlyEnlistment = 0;
    goto LABEL_113;
  }
  if ( v13 >= 0 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)EnlistmentKey + 3) + 80LL), 1u);
    ++*((_DWORD *)EnlistmentKey + 1);
    LastReference[0] = 1;
    ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)EnlistmentKey + 3) + 80LL));
    v14 = (char *)EnlistmentKey;
    goto LABEL_11;
  }
  v15 = 3217423;
LABEL_8:
  v16 = v13;
LABEL_9:
  TxfHardErrorFcn(0LL, (__int64)RMContext, v16, v15);
LABEL_113:
  if ( LastReference[0] )
  {
    TxfDereferenceTransaction((__int64 *)&EnlistmentKey, 0);
  }
  if ( EnlistmentHandle )
  {
    ZwClose(EnlistmentHandle);
  }
  return (unsigned int)OnlyEnlistment;
}
