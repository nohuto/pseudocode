/*
 * XREFs of TxfTransMgrSearchAddTrans
 * Callers:
 *     NtfsAccessCheck
 *     NtfsCommonClose
 *     NtfsDeleteCcb
 *     NtfsPreRequestProcessingExtend
 *     NtfsUpdateFileNameInParent
 *     TxfActOnAllDirtyFilesInRm
 *     TxfDeleteTxfFo
 *     TxfGetImplicitTrans
 *     TxfKtmNotification
 *     TxfOpenFileProcessing
 *     TxfProcessTransactionSummaryRecord
 *     TxfReferenceTransaction
 *     TxfRollforwardRedo
 *     TxfSetupImplicitTransaction
 *     TxfSetupTransactionContextForCreate
 *     TxfSetupTransactionContextFromCcb
 * Callees:
 *     NtfsStatusTraceAndDebugInternal
 *     TxfDeleteTxfRmcb
 *     TxfDereferenceTransaction
 *     TxfGetTransactionRequest
 *     TxfRemoveTransactionFromList
 *     TxfSearchAddTxfFcbCleanupList
 *     TxfTransAllocate
 *     TxfTransFreeze
 *     TxfWaitForEnlistmentCompletion
 */

__int64 __fastcall TxfTransMgrSearchAddTrans(
        __int64 a1,
        _OWORD *a2,
        _KTRANSACTION *a3,
        char a4,
        __int64 a5,
        _QWORD *a6)
{
  const void *v8; // r9
  signed int TransactionRequest; // esi
  _QWORD *EnlistmentKey; // rdi
  __int64 v12; // r15
  _QWORD *v13; // r12
  _ERESOURCE *v14; // rcx
  char v15; // r15
  _QWORD *v16; // rcx
  _QWORD *v17; // rax
  _QWORD *v18; // rdx
  int v19; // r15d
  char v20; // dl
  _DWORD *v21; // rdi
  __int64 v22; // rax
  __int64 v23; // rax
  unsigned int v24; // r8d
  _KEVENT *v25; // rcx
  _QWORD *v27; // [rsp+58h] [rbp-80h] BYREF
  __int64 v28[2]; // [rsp+60h] [rbp-78h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-68h] BYREF
  char v30; // [rsp+E0h] [rbp+8h] BYREF
  _OWORD *v31; // [rsp+E8h] [rbp+10h]
  char v32; // [rsp+F8h] [rbp+20h] BYREF

  v31 = a2;
  v8 = a2;
  TransactionRequest = 0;
  EnlistmentKey = 0LL;
  v27 = 0LL;
  v30 = 0;
  v32 = 0;
  memset(&ObjectAttributes, 0, 44);
  v12 = a1 + 144;
  v28[1] = a1 + 144;
  v13 = a6;
  *a6 = 0LL;
  do
  {
    if ( !v30 )
    {
      v14 = *(_ERESOURCE **)(v12 + 16);
      if ( (a4 & 2) != 0 )
      {
        ExAcquireResourceExclusiveLite(v14, 1u);
      }
      else
      {
        ExAcquireResourceSharedLite(v14, 1u);
      }
      v30 = 1;
      v8 = v31;
    }
    if ( (a4 & 0xC) != 0
      || _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) == 1
      || _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) == 2 )
    {
      if ( (*(_DWORD *)(a1 + 136) & 0x1000) != 0
        && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) == 2
        && (a4 & 4) == 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC01A002C, 0x310965u);
        }
        TransactionRequest = -1072037844;
      }
      else if ( (*(_DWORD *)(a1 + 136) & 0xA00000) != 0
             && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) == 2
             && (a4 & 4) == 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x310975u);
        }
        TransactionRequest = -1073741670;
      }
      else
      {
        v15 = 0;
        if ( a3 || v8 || (a4 & 8) == 0 )
        {
          EnlistmentKey = *(_QWORD **)(a1 + 152);
          v27 = EnlistmentKey;
          v16 = EnlistmentKey;
          v17 = EnlistmentKey;
          v18 = EnlistmentKey;
          while ( v16 )
          {
            if ( ((v17[2] & 0x2000) == 0 || (a4 & 0x40) != 0)
              && (a3 && (_KTRANSACTION *)v18[29] == a3 || v8 && RtlCompareMemory(v8, EnlistmentKey + 32, 0x10uLL) == 16) )
            {
              goto LABEL_33;
            }
            EnlistmentKey = (_QWORD *)EnlistmentKey[13];
            v17 = EnlistmentKey;
            v16 = EnlistmentKey;
            v27 = EnlistmentKey;
            v18 = EnlistmentKey;
            v8 = v31;
          }
        }
        else if ( *(_QWORD *)(a1 + 696) )
        {
          EnlistmentKey = *(_QWORD **)(a1 + 696);
          v27 = EnlistmentKey;
          v15 = 1;
        }
        if ( !v15 )
        {
          if ( (a4 & 2) == 0 )
          {
            if ( !a3 || TmIsTransactionActive(a3) )
            {
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0190061, 0x310A21u);
              }
              TransactionRequest = -1072103327;
            }
            else
            {
              if ( NtfsStatusDebugFlags )
              {
                v24 = 3213853;
                goto LABEL_83;
              }
LABEL_30:
              TransactionRequest = -1072103421;
            }
LABEL_59:
            v12 = a1 + 144;
            goto LABEL_135;
          }
          if ( (a4 & 8) == 0 && (a4 & 1) == 0 && !TmIsTransactionActive(a3) )
          {
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_30;
            }
            v24 = 3213887;
LABEL_83:
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0190003, v24);
            goto LABEL_30;
          }
          v19 = a4 & 1;
          if ( (a4 & 1) == 0 && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) != 2 )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x310A4Cu);
            }
            TransactionRequest = -1072103419;
            goto LABEL_59;
          }
LABEL_39:
          if ( (a4 & 0x20) != 0 && (!EnlistmentKey || !EnlistmentKey[30]) && a3 && a5 )
          {
            v21 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a5 + 144), 0LL, 5, 0, 1);
            v21[4] |= 0x10000u;
            if ( *a6 )
            {
              *a6 = 0LL;
              if ( (a4 & 0x10) != 0 )
              {
                TxfDereferenceTransaction((__int64 *)&v27, 1);
              }
            }
            *((_QWORD *)v21 + 3) = 0LL;
            *((_QWORD *)v21 + 4) = a1;
            _InterlockedAdd((volatile signed __int32 *)(a1 + 64), 1u);
            _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)v21 + 4) + 48LL), 1u);
            ObfReferenceObject(a3);
            *((_QWORD *)v21 + 5) = a3;
            ExRaiseStatus(STATUS_CANT_WAIT);
          }
          if ( EnlistmentKey )
          {
            v12 = a1 + 144;
          }
          else
          {
            EnlistmentKey = TxfTransAllocate();
            v27 = EnlistmentKey;
            *a6 = EnlistmentKey;
            if ( v19 )
            {
              _InterlockedOr((volatile signed __int32 *)EnlistmentKey + 4, 0x62u);
            }
            if ( v31 )
            {
              *((_OWORD *)EnlistmentKey + 16) = *v31;
            }
            else
            {
              TmGetTransactionId(a3, (PUOW)EnlistmentKey + 16);
            }
            if ( a3 )
            {
              ObfReferenceObject(a3);
              EnlistmentKey[29] = a3;
            }
            _InterlockedOr((volatile signed __int32 *)EnlistmentKey + 4, 0x2000000u);
            if ( a1 != *(_QWORD *)(*(_QWORD *)(a1 + 16) + 6248LL) && (*(_DWORD *)(a1 + 128) & 0x10) != 0 )
            {
              _InterlockedOr((volatile signed __int32 *)EnlistmentKey + 4, 0x1000000u);
            }
            EnlistmentKey[38] = _InterlockedIncrement64((volatile signed __int64 *)(a1 + 224));
            _InterlockedAdd((volatile signed __int32 *)(a1 + 64), 1u);
            _InterlockedAdd((volatile signed __int32 *)(a1 + 40), 1u);
            v22 = EnlistmentKey[26];
            if ( v22 )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v22 + 40));
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(EnlistmentKey[26] + 64LL), 0xFFFFFFFF) == 1 )
              {
                TxfDeleteTxfRmcb((char *)EnlistmentKey[26]);
              }
            }
            EnlistmentKey[26] = a1;
            *((_WORD *)EnlistmentKey + 4) = 1;
            *((_DWORD *)EnlistmentKey + 1) = 1;
            if ( v19 )
            {
              *((_DWORD *)EnlistmentKey + 1) = 2;
            }
            EnlistmentKey[5] = CLFS_LSN_NULL_EXT;
            EnlistmentKey[6] = CLFS_LSN_NULL_EXT;
            EnlistmentKey[4] = CLFS_LSN_NULL_EXT;
            EnlistmentKey[8] = CLFS_LSN_NULL_EXT;
            EnlistmentKey[37] = CLFS_LSN_NULL_EXT;
            EnlistmentKey[48] = CLFS_LSN_NULL_EXT;
            EnlistmentKey[9] = CLFS_LSN_NULL_EXT;
            EnlistmentKey[23] = EnlistmentKey + 22;
            EnlistmentKey[22] = EnlistmentKey + 22;
            EnlistmentKey[41] = EnlistmentKey + 40;
            EnlistmentKey[40] = EnlistmentKey + 40;
            if ( (*(_DWORD *)(a1 + 136) & 0x400000) != 0 )
            {
              TxfTransFreeze((__int64)EnlistmentKey, 68);
              _InterlockedOr((volatile signed __int32 *)EnlistmentKey + 4, 0x10000000u);
            }
            v12 = a1 + 144;
            v23 = *(_QWORD *)(a1 + 152);
            if ( v23 )
            {
              EnlistmentKey[13] = v23;
              *(_QWORD *)(*(_QWORD *)(a1 + 152) + 112LL) = EnlistmentKey;
            }
            *(_QWORD *)(a1 + 152) = EnlistmentKey;
          }
          if ( (a4 & 0x20) == 0 )
          {
            goto LABEL_43;
          }
          if ( EnlistmentKey[30] )
          {
            goto LABEL_53;
          }
          ExAcquireResourceExclusiveLite((PERESOURCE)(EnlistmentKey[3] + 80LL), 1u);
          v32 = 1;
          ExReleaseResourceLite(*(PERESOURCE *)(a1 + 160));
          v30 = 0;
          _InterlockedOr((volatile signed __int32 *)EnlistmentKey + 4, 0x20000u);
          ExReleaseResourceLite((PERESOURCE)(EnlistmentKey[3] + 80LL));
          v32 = 0;
          ObjectAttributes.Length = 48;
          ObjectAttributes.RootDirectory = 0LL;
          ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
          ObjectAttributes.ObjectName = 0LL;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          TransactionRequest = TmCreateEnlistment(
                                 (PHANDLE)EnlistmentKey + 31,
                                 0,
                                 0xF001Fu,
                                 &ObjectAttributes,
                                 *(PRKRESOURCEMANAGER *)(a1 + 648),
                                 a3,
                                 0,
                                 0x20Eu,
                                 EnlistmentKey);
          ExAcquireResourceExclusiveLite((PERESOURCE)(EnlistmentKey[3] + 80LL), 1u);
          v32 = 1;
          _InterlockedAnd((volatile signed __int32 *)EnlistmentKey + 4, 0xFFFDFFFF);
          v25 = (_KEVENT *)EnlistmentKey[49];
          if ( v25 )
          {
            KeSetEvent(v25, 0, 0);
          }
          if ( TransactionRequest >= 0 )
          {
            TransactionRequest = ObReferenceObjectByHandle(
                                   (HANDLE)EnlistmentKey[31],
                                   0,
                                   (POBJECT_TYPE)TmEnlistmentObjectType,
                                   0,
                                   (PVOID *)EnlistmentKey + 30,
                                   0LL);
            if ( NtfsStatusDebugFlags
              && TransactionRequest
              && TransactionRequest != 294
              && (unsigned int)(TransactionRequest - 298) > 1
              && (unsigned int)TransactionRequest < 0xFFFFFFED
              && TransactionRequest != -1073741608
              && TransactionRequest != -1073741802
              && TransactionRequest != -1073741807
              && (unsigned int)(TransactionRequest + 2147483643) > 1
              && TransactionRequest != 259 )
            {
              NtfsStatusTraceAndDebugInternal(0LL, TransactionRequest, 0x310BBEu);
            }
            ++*((_DWORD *)EnlistmentKey + 1);
            if ( (EnlistmentKey[2] & 0x200) != 0 )
            {
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0x1Du, 0x310BD1u);
              }
              TransactionRequest = 29;
            }
            EnlistmentKey[47] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
            ExReleaseResourceLite((PERESOURCE)(EnlistmentKey[3] + 80LL));
            v32 = 0;
LABEL_53:
            v12 = a1 + 144;
LABEL_43:
            v13 = a6;
            goto LABEL_135;
          }
          if ( NtfsStatusDebugFlags
            && (unsigned int)TransactionRequest < 0xFFFFFFED
            && TransactionRequest != -1073741802
            && TransactionRequest != -1073741807
            && (unsigned int)(TransactionRequest + 2147483643) > 1
            && TransactionRequest != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, TransactionRequest, 0x310B8Fu);
          }
          _InterlockedOr((volatile signed __int32 *)EnlistmentKey + 4, 2u);
          if ( (EnlistmentKey[2] & 0x200) != 0 )
          {
            v28[0] = (__int64)EnlistmentKey;
            TxfDereferenceTransaction(v28, 1);
          }
          ExReleaseResourceLite((PERESOURCE)(EnlistmentKey[3] + 80LL));
          v32 = 0;
          TxfRemoveTransactionFromList((__int64)EnlistmentKey);
          v13 = a6;
          *a6 = 0LL;
          TxfDereferenceTransaction((__int64 *)&v27, 1);
          EnlistmentKey = v27;
          goto LABEL_59;
        }
LABEL_33:
        ExAcquireResourceExclusiveLite((PERESOURCE)(EnlistmentKey[3] + 80LL), 1u);
        v32 = 1;
        if ( (EnlistmentKey[2] & 0x20000) == 0 )
        {
          v19 = a4 & 1;
          v20 = (a4 & 1) != 0 || (a4 & 4) != 0;
          TransactionRequest = TxfGetTransactionRequest((__int64)EnlistmentKey, v20, (a4 & 0x10) != 0);
          if ( TransactionRequest >= 0 )
          {
            *v13 = EnlistmentKey;
          }
          ExReleaseResourceLite((PERESOURCE)(EnlistmentKey[3] + 80LL));
          v32 = 0;
          goto LABEL_39;
        }
        v12 = a1 + 144;
        TransactionRequest = TxfWaitForEnlistmentCompletion(a5, (__int64)EnlistmentKey, &v32, a1 + 144, &v30);
        EnlistmentKey = 0LL;
        v27 = 0LL;
        if ( TransactionRequest >= 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000022D, 0x3109EDu);
          }
          TransactionRequest = -1073741267;
        }
      }
    }
    else
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x310958u);
      }
      TransactionRequest = -1072103419;
    }
LABEL_135:
    if ( v30 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v12 + 16));
      v30 = 0;
    }
    if ( v32 )
    {
      ExReleaseResourceLite((PERESOURCE)(EnlistmentKey[3] + 80LL));
    }
    v8 = v31;
  }
  while ( TransactionRequest == -1073741267 );
  return (unsigned int)TransactionRequest;
}
