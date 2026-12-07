/*
 * XREFs of NtfsUpdateBackingFileObject
 * Callers:
 *     NtfsCachedRead
 *     NtfsCommonCreate
 *     NtfsCommonWrite
 *     NtfsCreateInternalAttributeStream
 * Callees:
 *     NtfsStatusTraceAndDebugInternal
 *     TxfGetWriteLockTransaction
 */

__int64 __fastcall NtfsUpdateBackingFileObject(PFILE_OBJECT NewFileObject, FSRTL_CHANGE_BACKING_TYPE ChangeBackingType)
{
  _QWORD *FsContext; // rdi
  unsigned __int32 v3; // ebx
  PVOID TransactionObject; // r14
  PTXN_PARAMETER_BLOCK TransactionParameterBlock; // rax
  __int64 v8; // rax
  __int64 v9; // rbp
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rax
  unsigned __int32 v16; // eax
  bool v17; // sf

  FsContext = NewFileObject->FsContext;
  v3 = 0;
  TransactionObject = 0LL;
  TransactionParameterBlock = IoGetTransactionParameterBlock(NewFileObject);
  if ( TransactionParameterBlock && (TransactionObject = TransactionParameterBlock->TransactionObject) != 0LL )
  {
    if ( TransactionObject != (PVOID)TxfGetWriteLockTransaction((__int64)FsContext)
      || *(_WORD *)(*(_QWORD *)(FsContext[66] + 64LL) + 144LL) >= 2u )
    {
      return v3;
    }
  }
  else
  {
    v8 = FsContext[66];
    v9 = 0LL;
    if ( v8 )
    {
      v13 = *(_QWORD *)(v8 + 64);
      if ( *(_QWORD *)(v13 + 24) )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v13 + 136), 1u);
        v14 = *(_QWORD *)(FsContext[66] + 64LL);
        v15 = *(_QWORD *)(v14 + 24);
        if ( v15 )
        {
          v9 = *(_QWORD *)(v15 + 232);
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v14 + 136));
        if ( v9 )
        {
          return v3;
        }
      }
    }
    if ( (*(_DWORD *)(FsContext[36] + 68LL) & 2) == 0 )
    {
      return v3;
    }
  }
  if ( !NewFileObject->SectionObjectPointer->DataSectionObject )
  {
    goto LABEL_9;
  }
  v16 = FsRtlChangeBackingFileObject(0LL, NewFileObject, ChangeBackingType, 0);
  v3 = v16;
  if ( !NtfsStatusDebugFlags )
  {
    goto LABEL_18;
  }
  if ( !v16 || v16 == 294 || v16 - 298 <= 1 )
  {
    goto LABEL_19;
  }
  if ( v16 >= 0xFFFFFFED )
  {
LABEL_18:
    if ( (v3 & 0x80000000) != 0 )
    {
      return v3;
    }
LABEL_19:
    if ( ChangeBackingType != ChangeSharedCacheMap )
    {
LABEL_9:
      v11 = FsContext[36];
      v12 = *(_DWORD *)(v11 + 68);
      if ( TransactionObject )
      {
        *(_DWORD *)(v11 + 68) = v12 | 2;
      }
      else
      {
        *(_DWORD *)(v11 + 68) = v12 & 0xFFFFFFFD;
      }
      return v3;
    }
    v3 = FsRtlChangeBackingFileObject(0LL, NewFileObject, ChangeDataControlArea, 0);
    if ( NtfsStatusDebugFlags )
    {
      v17 = (v3 & 0x80000000) != 0;
      if ( !v3 )
      {
LABEL_22:
        if ( v17 )
        {
          return v3;
        }
        goto LABEL_9;
      }
      if ( v3 != 294
        && v3 - 298 > 1
        && v3 < 0xFFFFFFED
        && v3 != -1073741608
        && v3 != -1073741802
        && v3 != -1073741807
        && v3 + 2147483643 > 1
        && v3 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v3, 0x507EEu);
      }
    }
    v17 = (v3 & 0x80000000) != 0;
    goto LABEL_22;
  }
  if ( v16 != -1073741802 && v16 != -2147483642 && v16 != -1073741807 )
  {
    if ( v16 == 259 )
    {
      goto LABEL_19;
    }
    if ( v16 != -2147483643 && v16 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v16, 0x507DEu);
      goto LABEL_18;
    }
  }
  return v3;
}
