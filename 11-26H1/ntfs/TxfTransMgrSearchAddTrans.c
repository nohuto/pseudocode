/*
 * XREFs of TxfTransMgrSearchAddTrans @ 0x140190628
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x140019110 (NtfsPreRequestProcessingExtend.c)
 *     TxfProcessTransactionSummaryRecord @ 0x140104818 (TxfProcessTransactionSummaryRecord.c)
 *     TxfSetupTransactionContextFromCcb @ 0x140126170 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsUpdateFileNameInParent @ 0x14012D990 (NtfsUpdateFileNameInParent.c)
 *     NtfsCommonClose @ 0x140167CB0 (NtfsCommonClose.c)
 *     TxfOpenFileProcessing @ 0x14018E6B0 (TxfOpenFileProcessing.c)
 *     TxfSetupTransactionContextForCreate @ 0x140190370 (TxfSetupTransactionContextForCreate.c)
 *     NtfsDeleteCcb @ 0x1401912F0 (NtfsDeleteCcb.c)
 *     NtfsAccessCheck @ 0x140192050 (NtfsAccessCheck.c)
 *     TxfDeleteTxfFo @ 0x14022767C (TxfDeleteTxfFo.c)
 *     TxfReferenceTransaction @ 0x1402376E0 (TxfReferenceTransaction.c)
 *     TxfSetupImplicitTransaction @ 0x14023C9F8 (TxfSetupImplicitTransaction.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x14023DF58 (TxfActOnAllDirtyFilesInRm.c)
 *     TxfRollforwardRedo @ 0x14023E538 (TxfRollforwardRedo.c)
 *     TxfKtmNotification @ 0x14025B260 (TxfKtmNotification.c)
 *     TxfGetImplicitTrans @ 0x14025C38C (TxfGetImplicitTrans.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfGetTransactionRequest @ 0x1400322DC (TxfGetTransactionRequest.c)
 *     TxfWaitForEnlistmentCompletion @ 0x1400402B4 (TxfWaitForEnlistmentCompletion.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x14018D808 (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfDereferenceTransaction @ 0x1401916D8 (TxfDereferenceTransaction.c)
 *     TxfDeleteTxfRmcb @ 0x14025D4E8 (TxfDeleteTxfRmcb.c)
 *     TxfTransFreeze @ 0x14025F0A4 (TxfTransFreeze.c)
 *     TxfTransAllocate @ 0x140263B08 (TxfTransAllocate.c)
 *     TxfRemoveTransactionFromList @ 0x140267008 (TxfRemoveTransactionFromList.c)
 */

__int64 __fastcall TxfTransMgrSearchAddTrans(
        __int64 a1,
        __int64 a2,
        struct _KTRANSACTION *a3,
        char a4,
        __int64 a5,
        __int64 *a6)
{
  const void *v8; // r9
  signed int TransactionRequest; // esi
  __int64 EnlistmentKey; // rdi
  __int64 v12; // r15
  __int64 *v13; // r12
  __int64 v14; // rcx
  struct _ERESOURCE *v15; // rcx
  char v16; // r15
  __int64 v17; // rax
  int v18; // r15d
  char v19; // dl
  _DWORD *v20; // rdi
  __int64 v21; // rax
  __int64 v22; // rax
  unsigned int v23; // r8d
  __int64 v24; // rdx
  struct _KEVENT *v25; // rcx
  __int64 v26; // rdx
  __int64 v28; // [rsp+58h] [rbp-80h] BYREF
  _QWORD v29[2]; // [rsp+60h] [rbp-78h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-68h] BYREF
  char v31; // [rsp+E0h] [rbp+8h] BYREF
  _OWORD *v32; // [rsp+E8h] [rbp+10h]
  char v33; // [rsp+F8h] [rbp+20h] BYREF

  v32 = (_OWORD *)a2;
  v8 = (const void *)a2;
  TransactionRequest = 0;
  EnlistmentKey = 0LL;
  v28 = 0LL;
  v31 = 0;
  v33 = 0;
  memset(&ObjectAttributes, 0, 44);
  v12 = a1 + 144;
  v29[1] = a1 + 144;
  v13 = a6;
  *a6 = 0LL;
  v14 = 4LL;
  do
  {
    if ( !v31 )
    {
      v15 = *(struct _ERESOURCE **)(v12 + 16);
      if ( (a4 & 2) != 0 )
        ExAcquireResourceExclusiveLite(v15, 1u);
      else
        ExAcquireResourceSharedLite(v15, 1u);
      v31 = 1;
      v8 = v32;
      v14 = 4LL;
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
          NtfsStatusTraceAndDebugInternal(0LL, 0xC01A002C, 0x310965u);
        TransactionRequest = -1072037844;
      }
      else if ( (*(_DWORD *)(a1 + 136) & 0xA00000) != 0
             && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) == 2
             && (a4 & 4) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x310975u);
        TransactionRequest = -1073741670;
      }
      else
      {
        v16 = 0;
        if ( a3 || v8 || (a4 & 8) == 0 )
        {
          EnlistmentKey = *(_QWORD *)(a1 + 152);
          v28 = EnlistmentKey;
          v14 = EnlistmentKey;
          v17 = EnlistmentKey;
          a2 = EnlistmentKey;
          while ( v14 )
          {
            if ( ((*(_DWORD *)(v17 + 16) & 0x2000) == 0 || (a4 & 0x40) != 0)
              && (a3 && *(struct _KTRANSACTION **)(a2 + 232) == a3
               || v8 && RtlCompareMemory(v8, (const void *)(EnlistmentKey + 256), 0x10uLL) == 16) )
            {
              goto LABEL_33;
            }
            EnlistmentKey = *(_QWORD *)(EnlistmentKey + 104);
            v17 = EnlistmentKey;
            v14 = EnlistmentKey;
            v28 = EnlistmentKey;
            a2 = EnlistmentKey;
            v8 = v32;
          }
        }
        else if ( *(_QWORD *)(a1 + 696) )
        {
          EnlistmentKey = *(_QWORD *)(a1 + 696);
          v28 = EnlistmentKey;
          v16 = 1;
        }
        if ( !v16 )
        {
          if ( (a4 & 2) == 0 )
          {
            if ( !a3 || TmIsTransactionActive(a3) )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0190061, 0x310A21u);
              TransactionRequest = -1072103327;
            }
            else
            {
              if ( NtfsStatusDebugFlags )
              {
                v23 = 3213853;
                goto LABEL_83;
              }
LABEL_30:
              TransactionRequest = -1072103421;
            }
LABEL_59:
            v12 = a1 + 144;
            goto LABEL_135;
          }
          LOBYTE(v14) = (a4 & 8) == 0;
          if ( ((unsigned __int8)v14 & ((a4 & 1) == 0)) != 0 && !TmIsTransactionActive(a3) )
          {
            if ( !NtfsStatusDebugFlags )
              goto LABEL_30;
            v23 = 3213887;
LABEL_83:
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0190003, v23);
            goto LABEL_30;
          }
          v18 = a4 & 1;
          if ( (a4 & 1) == 0 )
          {
            a2 = 4LL;
            if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) != 2 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x310A4Cu);
              TransactionRequest = -1072103419;
              goto LABEL_59;
            }
          }
LABEL_39:
          if ( (a4 & 0x20) != 0 && (!EnlistmentKey || !*(_QWORD *)(EnlistmentKey + 240)) && a3 && a5 )
          {
            v20 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a5 + 144), 0LL, 5, 0, 1);
            v20[4] |= 0x10000u;
            if ( *a6 )
            {
              *a6 = 0LL;
              if ( (a4 & 0x10) != 0 )
                TxfDereferenceTransaction(&v28, 1LL);
            }
            *((_QWORD *)v20 + 3) = 0LL;
            *((_QWORD *)v20 + 4) = a1;
            _InterlockedAdd((volatile signed __int32 *)(a1 + 64), 1u);
            _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)v20 + 4) + 48LL), 1u);
            ObfReferenceObject(a3);
            *((_QWORD *)v20 + 5) = a3;
            ExRaiseStatus(-1073741608);
          }
          if ( EnlistmentKey )
          {
            v12 = a1 + 144;
          }
          else
          {
            EnlistmentKey = TxfTransAllocate(v14, a2, 1LL);
            v28 = EnlistmentKey;
            *a6 = EnlistmentKey;
            if ( v18 )
              _InterlockedOr((volatile signed __int32 *)(EnlistmentKey + 16), 0x62u);
            if ( v32 )
              *(_OWORD *)(EnlistmentKey + 256) = *v32;
            else
              TmGetTransactionId(a3, (PUOW)(EnlistmentKey + 256));
            if ( a3 )
            {
              ObfReferenceObject(a3);
              *(_QWORD *)(EnlistmentKey + 232) = a3;
            }
            _InterlockedOr((volatile signed __int32 *)(EnlistmentKey + 16), 0x2000000u);
            if ( a1 != *(_QWORD *)(*(_QWORD *)(a1 + 16) + 6248LL) && (*(_DWORD *)(a1 + 128) & 0x10) != 0 )
              _InterlockedOr((volatile signed __int32 *)(EnlistmentKey + 16), 0x1000000u);
            a2 = 1LL;
            *(_QWORD *)(EnlistmentKey + 304) = _InterlockedIncrement64((volatile signed __int64 *)(a1 + 224));
            _InterlockedAdd((volatile signed __int32 *)(a1 + 64), 1u);
            _InterlockedAdd((volatile signed __int32 *)(a1 + 40), 1u);
            v21 = *(_QWORD *)(EnlistmentKey + 208);
            if ( v21 )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v21 + 40));
              if ( _InterlockedExchangeAdd(
                     (volatile signed __int32 *)(*(_QWORD *)(EnlistmentKey + 208) + 64LL),
                     0xFFFFFFFF) == 1 )
              {
                TxfDeleteTxfRmcb(*(PVOID *)(EnlistmentKey + 208));
                a2 = 1LL;
              }
            }
            *(_QWORD *)(EnlistmentKey + 208) = a1;
            *(_WORD *)(EnlistmentKey + 8) = 1;
            *(_DWORD *)(EnlistmentKey + 4) = 1;
            if ( v18 )
              *(_DWORD *)(EnlistmentKey + 4) = 2;
            *(_QWORD *)(EnlistmentKey + 40) = CLFS_LSN_NULL_EXT;
            *(_QWORD *)(EnlistmentKey + 48) = CLFS_LSN_NULL_EXT;
            *(_QWORD *)(EnlistmentKey + 32) = CLFS_LSN_NULL_EXT;
            *(_QWORD *)(EnlistmentKey + 64) = CLFS_LSN_NULL_EXT;
            *(_QWORD *)(EnlistmentKey + 296) = CLFS_LSN_NULL_EXT;
            *(_QWORD *)(EnlistmentKey + 384) = CLFS_LSN_NULL_EXT;
            *(_QWORD *)(EnlistmentKey + 72) = CLFS_LSN_NULL_EXT;
            *(_QWORD *)(EnlistmentKey + 184) = EnlistmentKey + 176;
            *(_QWORD *)(EnlistmentKey + 176) = EnlistmentKey + 176;
            *(_QWORD *)(EnlistmentKey + 328) = EnlistmentKey + 320;
            *(_QWORD *)(EnlistmentKey + 320) = EnlistmentKey + 320;
            if ( (*(_DWORD *)(a1 + 136) & 0x400000) != 0 )
            {
              TxfTransFreeze(EnlistmentKey, 68LL);
              _InterlockedOr((volatile signed __int32 *)(EnlistmentKey + 16), 0x10000000u);
            }
            v12 = a1 + 144;
            v22 = *(_QWORD *)(a1 + 152);
            if ( v22 )
            {
              *(_QWORD *)(EnlistmentKey + 104) = v22;
              *(_QWORD *)(*(_QWORD *)(a1 + 152) + 112LL) = EnlistmentKey;
            }
            *(_QWORD *)(a1 + 152) = EnlistmentKey;
          }
          if ( (a4 & 0x20) == 0 )
            goto LABEL_43;
          if ( *(_QWORD *)(EnlistmentKey + 240) )
            goto LABEL_53;
          ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(EnlistmentKey + 24) + 80LL), 1u);
          v33 = 1;
          ExReleaseResourceLite(*(PERESOURCE *)(a1 + 160));
          v31 = 0;
          _InterlockedOr((volatile signed __int32 *)(EnlistmentKey + 16), 0x20000u);
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(EnlistmentKey + 24) + 80LL));
          v33 = 0;
          ObjectAttributes.Length = 48;
          ObjectAttributes.RootDirectory = 0LL;
          ObjectAttributes.Attributes = 512;
          ObjectAttributes.ObjectName = 0LL;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          TransactionRequest = TmCreateEnlistment(
                                 (PHANDLE)(EnlistmentKey + 248),
                                 0,
                                 0xF001Fu,
                                 &ObjectAttributes,
                                 *(PRKRESOURCEMANAGER *)(a1 + 648),
                                 a3,
                                 0,
                                 0x20Eu,
                                 (PVOID)EnlistmentKey);
          ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(EnlistmentKey + 24) + 80LL), 1u);
          v33 = 1;
          _InterlockedAnd((volatile signed __int32 *)(EnlistmentKey + 16), 0xFFFDFFFF);
          v25 = *(struct _KEVENT **)(EnlistmentKey + 392);
          if ( v25 )
            KeSetEvent(v25, 0, 0);
          if ( TransactionRequest >= 0 )
          {
            TransactionRequest = ObReferenceObjectByHandle(
                                   *(HANDLE *)(EnlistmentKey + 248),
                                   0,
                                   (POBJECT_TYPE)TmEnlistmentObjectType,
                                   0,
                                   (PVOID *)(EnlistmentKey + 240),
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
            ++*(_DWORD *)(EnlistmentKey + 4);
            if ( (*(_DWORD *)(EnlistmentKey + 16) & 0x200) != 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0x1Du, 0x310BD1u);
              TransactionRequest = 29;
            }
            *(_QWORD *)(EnlistmentKey + 376) = MEMORY[0xFFFFF78000000014];
            ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(EnlistmentKey + 24) + 80LL));
            v33 = 0;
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
          _InterlockedOr((volatile signed __int32 *)(EnlistmentKey + 16), 2u);
          if ( (*(_DWORD *)(EnlistmentKey + 16) & 0x200) != 0 )
          {
            v29[0] = EnlistmentKey;
            LOBYTE(v24) = 1;
            TxfDereferenceTransaction(v29, v24);
          }
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(EnlistmentKey + 24) + 80LL));
          v33 = 0;
          TxfRemoveTransactionFromList(EnlistmentKey);
          v13 = a6;
          *a6 = 0LL;
          LOBYTE(v26) = 1;
          TxfDereferenceTransaction(&v28, v26);
          EnlistmentKey = v28;
          goto LABEL_59;
        }
LABEL_33:
        ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(EnlistmentKey + 24) + 80LL), 1u);
        v33 = 1;
        if ( (*(_DWORD *)(EnlistmentKey + 16) & 0x20000) == 0 )
        {
          v18 = a4 & 1;
          v19 = (a4 & 1) != 0 || (a4 & 4) != 0;
          TransactionRequest = TxfGetTransactionRequest(EnlistmentKey, v19, (a4 & 0x10) != 0);
          if ( TransactionRequest >= 0 )
            *v13 = EnlistmentKey;
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(EnlistmentKey + 24) + 80LL));
          v33 = 0;
          goto LABEL_39;
        }
        v12 = a1 + 144;
        TransactionRequest = TxfWaitForEnlistmentCompletion(a5, EnlistmentKey, &v33, a1 + 144, &v31);
        EnlistmentKey = 0LL;
        v28 = 0LL;
        if ( TransactionRequest >= 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000022D, 0x3109EDu);
          TransactionRequest = -1073741267;
        }
      }
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x310958u);
      TransactionRequest = -1072103419;
    }
LABEL_135:
    if ( v31 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v12 + 16));
      v31 = 0;
    }
    if ( v33 )
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(EnlistmentKey + 24) + 80LL));
    v8 = v32;
    v14 = 4LL;
  }
  while ( TransactionRequest == -1073741267 );
  return (unsigned int)TransactionRequest;
}
