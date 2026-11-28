/*
 * XREFs of TxfKtmNotification @ 0x1C00482E0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfHardErrorFcn @ 0x1C0040BDC (TxfHardErrorFcn.c)
 *     WPP_SF_sq_guid_q_guid_ @ 0x1C0043178 (WPP_SF_sq_guid_q_guid_.c)
 *     TxfKtmNotificationExceptionFilter @ 0x1C0048C44 (TxfKtmNotificationExceptionFilter.c)
 *     TxfWaitForEnlistmentCompletion @ 0x1C00492EC (TxfWaitForEnlistmentCompletion.c)
 *     WPP_SF_sDs_guid_q_guid_D @ 0x1C00495C8 (WPP_SF_sDs_guid_q_guid_D.c)
 *     TxfDereferenceTransaction @ 0x1C0113738 (TxfDereferenceTransaction.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C01137BC (TxfTransMgrSearchAddTrans.c)
 *     TxfAuditTransactionState @ 0x1C01AAD44 (TxfAuditTransactionState.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C01C210C (TxfTransMgrRebuildIsolation.c)
 *     TxfTransMgrAbort @ 0x1C01D8E24 (TxfTransMgrAbort.c)
 *     TxfTransMgrPrepareCommit @ 0x1C01D95B4 (TxfTransMgrPrepareCommit.c)
 */

__int64 __fastcall TxfKtmNotification(
        PKENLISTMENT EnlistmentObject,
        __int64 RMContext,
        PVOID TransactionContext,
        ULONG TransactionNotification,
        PLARGE_INTEGER TmVirtualClock,
        ULONG ArgumentLength,
        GUID *Argument)
{
  int OnlyEnlistment; // ebx
  GUID *v11; // r14
  NTSTATUS v12; // eax
  HANDLE *v13; // rdi
  unsigned int v14; // r9d
  int v15; // r8d
  HANDLE *p_EnlistmentHandle; // rcx
  HANDLE v17; // rcx
  __int64 v18; // rcx
  char *v19; // rdi
  NTSTATUS v20; // eax
  char v21; // bl
  PLARGE_INTEGER v22; // rbx
  LONGLONG v23; // rcx
  int v24; // r8d
  int v25; // eax
  int v26; // esi
  int v27; // eax
  __int64 v28; // rcx
  __int64 v29; // rcx
  NTSTATUS v30; // eax
  char v31; // r12
  int v32; // r9d
  __int64 v33; // rcx
  __int64 v34; // rax
  const char *v35; // r8
  int v36; // eax
  bool v37; // zf
  void *v38; // rcx
  __int64 v40; // [rsp+50h] [rbp-88h] BYREF
  char *v41; // [rsp+58h] [rbp-80h] BYREF
  char v42; // [rsp+60h] [rbp-78h]
  HANDLE EnlistmentHandle; // [rsp+68h] [rbp-70h] BYREF
  _UNICODE_STRING GuidString; // [rsp+70h] [rbp-68h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-58h] BYREF
  PVOID Key; // [rsp+F0h] [rbp+18h] BYREF

  Key = TransactionContext;
  WORD2(v40) = 0;
  *(_DWORD *)&GuidString.Length = 0;
  GuidString.Buffer = 0LL;
  BYTE6(v40) = 0;
  EnlistmentHandle = 0LL;
  if ( (*(_DWORD *)(RMContext + 136) & 0x8000) != 0 )
  {
    OnlyEnlistment = 259;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 259, 3217392);
    LODWORD(v40) = 259;
    return (unsigned int)OnlyEnlistment;
  }
  if ( TransactionNotification != 256 )
  {
    if ( TransactionNotification == 0x2000 )
    {
      _InterlockedOr((volatile signed __int32 *)(RMContext + 136), 0x100u);
      KeSetEvent((PRKEVENT)(*(_QWORD *)(RMContext + 24) + 448LL), 0, 0);
      goto LABEL_29;
    }
    OnlyEnlistment = TmReferenceEnlistmentKey(EnlistmentObject, &Key);
    LODWORD(v40) = OnlyEnlistment;
    v19 = (char *)Key;
    if ( !Key )
    {
      if ( TransactionNotification == 2 )
      {
        v20 = TmPrepareComplete(EnlistmentObject, 0LL);
        goto LABEL_44;
      }
      if ( TransactionNotification != 4 )
      {
        if ( TransactionNotification == 8 )
        {
          v20 = TmRollbackComplete(EnlistmentObject, 0LL);
LABEL_44:
          OnlyEnlistment = v20;
          LODWORD(v40) = v20;
LABEL_45:
          TmDereferenceEnlistmentKey(EnlistmentObject, 0LL);
          goto LABEL_127;
        }
        if ( TransactionNotification != 512 )
        {
          if ( TransactionNotification != 0x4000 )
          {
            OnlyEnlistment = -1073741811;
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 3217601);
            LODWORD(v40) = -1073741811;
          }
          goto LABEL_45;
        }
      }
      v20 = TmCommitComplete(EnlistmentObject, 0LL);
      goto LABEL_44;
    }
    v41 = (char *)Key;
    if ( (*((_DWORD *)Key + 4) & 0x20000) != 0 )
    {
      v21 = 1;
      LOBYTE(Argument) = 1;
      HIBYTE(v40) = 0;
      ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)Key + 3) + 80LL), 1u);
      if ( (*((_DWORD *)v19 + 4) & 0x20000) != 0 )
      {
        TxfWaitForEnlistmentCompletion(
          0,
          (_DWORD)v19,
          (unsigned int)&Argument,
          *((_DWORD *)v19 + 52) + 144,
          (__int64)&v40 + 7);
        v21 = (char)Argument;
      }
      if ( v21 )
        ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v19 + 3) + 80LL));
    }
    LODWORD(v40) = 0;
    v22 = TmVirtualClock;
    if ( TmVirtualClock )
    {
      KeWaitForSingleObject(*(PVOID *)(RMContext + 544), Executive, 0, 0, 0LL);
      v23 = *(_QWORD *)(RMContext + 536);
      if ( v22->QuadPart <= v23 )
        v22->QuadPart = v23;
      else
        *(LARGE_INTEGER *)(RMContext + 536) = *v22;
      KeReleaseMutex(*(PRKMUTEX *)(RMContext + 544), 0);
    }
    switch ( TransactionNotification )
    {
      case 2u:
        v36 = TxfTransMgrPrepareCommit(v19, 0LL, (char *)&v40 + 6);
        OnlyEnlistment = v36;
        LODWORD(v40) = v36;
        v37 = v36 == 0;
        if ( v36 >= 0 )
        {
          if ( BYTE6(v40) )
          {
            OnlyEnlistment = TmReadOnlyEnlistment(EnlistmentObject, 0LL);
            LODWORD(v40) = OnlyEnlistment;
            BYTE5(v40) = 1;
            goto LABEL_123;
          }
          v37 = v36 == 0;
        }
        if ( !v37 )
        {
          if ( v36 >= 0 )
            goto LABEL_123;
          OnlyEnlistment = -1072103421;
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v24 = 3217964;
            goto LABEL_121;
          }
          goto LABEL_122;
        }
        v30 = TmPrepareComplete(EnlistmentObject, 0LL);
        break;
      case 4u:
        goto LABEL_83;
      case 8u:
        ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)v19 + 3) + 80LL), 1u);
        *((_DWORD *)v19 + 109) |= 1u;
        if ( *((char **)v19 + 52) == v19 + 416 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
          {
            WPP_SF_sq_guid_q_guid_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xDu,
              (__int64)&WPP_eb50a655e3e6c19c2b14c7f9a47199e8_Traceguids,
              "TxfKtmNotification",
              RMContext,
              RMContext + 672,
              (char)v19,
              (__int64)(v19 + 256));
          }
          ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v19 + 3) + 80LL));
          v26 = TxfTransMgrAbort(0LL, v19);
          LODWORD(v40) = v26;
          ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)v19 + 3) + 80LL), 1u);
          OnlyEnlistment = 259;
        }
        else
        {
          OnlyEnlistment = 259;
          v26 = 259;
          LODWORD(v40) = 259;
        }
        v27 = *((_DWORD *)v19 + 4);
        if ( (v27 & 0x80000) != 0 && *((int *)v19 + 108) >= 0 )
          *((_DWORD *)v19 + 108) = v26;
        if ( v26 >= 0 )
        {
          ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v19 + 3) + 80LL));
          OnlyEnlistment = TmRollbackComplete(EnlistmentObject, 0LL);
          LODWORD(v40) = OnlyEnlistment;
          BYTE5(v40) = 1;
          if ( (*((_DWORD *)v19 + 4) & 0x40000) != 0 )
            TxfAuditTransactionState(v28, v19, 8LL);
          goto LABEL_123;
        }
        v29 = *((_QWORD *)v19 + 3);
        if ( (v27 & 0x80000) == 0 )
        {
          ExReleaseResourceLite((PERESOURCE)(v29 + 80));
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v24 = 3217929;
            goto LABEL_121;
          }
LABEL_122:
          LODWORD(v40) = OnlyEnlistment;
          v19 = v41;
LABEL_123:
          TmDereferenceEnlistmentKey(EnlistmentObject, (PBOOLEAN)&v40 + 4);
          Key = 0LL;
          if ( BYTE5(v40) )
          {
            v38 = (void *)_InterlockedExchange64((volatile __int64 *)v19 + 31, 0LL);
            if ( v38 )
              ZwClose(v38);
            OnlyEnlistment = v40;
          }
          goto LABEL_127;
        }
        ExReleaseResourceLite((PERESOURCE)(v29 + 80));
        v30 = TmRollbackComplete(EnlistmentObject, 0LL);
        break;
      case 0x200u:
LABEL_83:
        v31 = v19[16] & 1;
        v42 = v31;
        v32 = TxfTransMgrPrepareCommit(v19, 1LL, (char *)&v40 + 6);
        LODWORD(v40) = v32;
        if ( v32 >= 0 )
        {
          LODWORD(v40) = TmCommitComplete(EnlistmentObject, 0LL);
          BYTE5(v40) = 1;
          v34 = *((_QWORD *)v19 + 26);
          if ( v31 )
            _InterlockedIncrement64((volatile signed __int64 *)(v34 + 272));
          else
            _InterlockedIncrement64((volatile signed __int64 *)(v34 + 264));
          v37 = (*((_DWORD *)v19 + 4) & 0x40000) == 0;
          v19 = v41;
          if ( !v37 )
            TxfAuditTransactionState(v33, v41, 4LL);
          OnlyEnlistment = v40;
          goto LABEL_123;
        }
        if ( (*(_DWORD *)(RMContext + 136) & 0x8000) == 0 && (*((_DWORD *)v19 + 4) & 0x80000) == 0 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
          {
            v35 = " **PREPARED** ";
            if ( !v31 )
              v35 = " ";
            WPP_SF_sDs_guid_q_guid_D(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              (_DWORD)v19 + 256,
              (_DWORD)v35,
              v32,
              TransactionNotification,
              (__int64)v35,
              (__int64)(v19 + 256),
              RMContext,
              RMContext + 672,
              v32,
              v40);
          }
          if ( TransactionNotification == 512 )
          {
            TmRollbackEnlistment(EnlistmentObject, 0LL);
            OnlyEnlistment = 0;
            LODWORD(v40) = 0;
            goto LABEL_123;
          }
          ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)v19 + 3) + 80LL), 1u);
          *((_DWORD *)v19 + 109) |= 1u;
          if ( *((char **)v19 + 52) == v19 + 416 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
            {
              WPP_SF_sq_guid_q_guid_(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0xCu,
                (__int64)&WPP_eb50a655e3e6c19c2b14c7f9a47199e8_Traceguids,
                "TxfKtmNotification",
                RMContext,
                RMContext + 672,
                (char)v19,
                (__int64)(v19 + 256));
            }
            ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v19 + 3) + 80LL));
            TxfTransMgrAbort(0LL, v19);
          }
          else
          {
            ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v19 + 3) + 80LL));
          }
          OnlyEnlistment = -1072103421;
          if ( !(_BYTE)NtfsStatusDebugFlags )
            goto LABEL_122;
          v24 = 3217829;
          goto LABEL_121;
        }
        OnlyEnlistment = 259;
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v24 = 3217750;
          goto LABEL_121;
        }
        goto LABEL_122;
      case 0x4000u:
        v25 = TxfTransMgrRebuildIsolation(v18, v19);
        OnlyEnlistment = v25;
        LODWORD(v40) = v25;
        if ( v25 >= 0 )
          goto LABEL_123;
        TxfHardErrorFcn(0LL, RMContext, v25, 0x311A45u);
        OnlyEnlistment = 259;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_122;
        v24 = 3217990;
        goto LABEL_121;
      default:
        OnlyEnlistment = -1073741811;
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v24 = 3217998;
LABEL_121:
          NtfsStatusTraceAndDebugInternal(0LL, OnlyEnlistment, v24);
          goto LABEL_122;
        }
        goto LABEL_122;
    }
    OnlyEnlistment = v30;
    LODWORD(v40) = v30;
    goto LABEL_123;
  }
  v11 = Argument;
  v12 = TxfTransMgrSearchAddTrans(RMContext, &Argument[1], 0LL, 1LL, 0LL, &v41);
  OnlyEnlistment = v12;
  LODWORD(v40) = v12;
  if ( v12 == -1072103327 )
  {
    v13 = 0LL;
    v41 = 0LL;
LABEL_13:
    v12 = RtlStringFromGUID(v11, &GuidString);
    OnlyEnlistment = v12;
    LODWORD(v40) = v12;
    if ( v12 < 0 )
    {
      v14 = 3217465;
      goto LABEL_10;
    }
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 576;
    ObjectAttributes.ObjectName = 0LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    p_EnlistmentHandle = v13 + 31;
    if ( !v13 )
      p_EnlistmentHandle = &EnlistmentHandle;
    v12 = ZwOpenEnlistment(p_EnlistmentHandle, 0xF001Fu, *(HANDLE *)(RMContext + 656), v11, &ObjectAttributes);
    OnlyEnlistment = v12;
    LODWORD(v40) = v12;
    if ( v12 < 0 )
    {
      v14 = 3217487;
      goto LABEL_10;
    }
    if ( v13 )
    {
      v12 = ObReferenceObjectByHandle(v13[31], 0, (POBJECT_TYPE)TmEnlistmentObjectType, 0, v13 + 30, 0LL);
      OnlyEnlistment = v12;
      LODWORD(v40) = v12;
      if ( v12 < 0 )
      {
        v14 = 3217508;
        goto LABEL_10;
      }
      v17 = v13[31];
    }
    else
    {
      v17 = EnlistmentHandle;
    }
    OnlyEnlistment = ZwRecoverEnlistment(v17, v13);
    LODWORD(v40) = OnlyEnlistment;
    if ( OnlyEnlistment < 0 )
    {
      if ( v13 && v13[30] )
        TxfDereferenceTransaction(&v41, 0LL);
      v14 = 3217541;
      v15 = OnlyEnlistment;
      goto LABEL_11;
    }
LABEL_29:
    OnlyEnlistment = 0;
    LODWORD(v40) = 0;
    goto LABEL_127;
  }
  if ( v12 >= 0 )
  {
    v13 = (HANDLE *)v41;
    ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)v41 + 3) + 80LL), 1u);
    ++*((_DWORD *)v13 + 1);
    BYTE4(v40) = 1;
    ExReleaseResourceLite((PERESOURCE)((char *)v13[3] + 80));
    goto LABEL_13;
  }
  v14 = 3217444;
LABEL_10:
  v15 = v12;
LABEL_11:
  TxfHardErrorFcn(0LL, RMContext, v15, v14);
LABEL_127:
  if ( BYTE4(v40) )
    TxfDereferenceTransaction(&v41, 0LL);
  if ( EnlistmentHandle )
    ZwClose(EnlistmentHandle);
  return (unsigned int)OnlyEnlistment;
}
