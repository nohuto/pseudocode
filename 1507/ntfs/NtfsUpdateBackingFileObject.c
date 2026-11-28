/*
 * XREFs of NtfsUpdateBackingFileObject @ 0x1C00BF4E0
 * Callers:
 *     NtfsCachedRead @ 0x1C000736C (NtfsCachedRead.c)
 *     NtfsCommonWrite @ 0x1C0015A30 (NtfsCommonWrite.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00AC5F8 (NtfsCreateInternalAttributeStream.c)
 * Callees:
 *     TxfGetWriteLockTransaction @ 0x1C0033924 (TxfGetWriteLockTransaction.c)
 */

__int64 __fastcall NtfsUpdateBackingFileObject(
        _FILE_OBJECT *NewFileObject,
        FSRTL_CHANGE_BACKING_TYPE ChangeBackingType)
{
  __int64 v2; // rbx
  NTSTATUS v5; // esi
  PVOID TransactionObject; // rbp
  PTXN_PARAMETER_BLOCK TransactionParameterBlock; // rax
  __int64 v8; // rax
  __int64 v9; // rdi
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rax

  v2 = *((_QWORD *)NewFileObject + 3);
  v5 = 0;
  TransactionObject = 0LL;
  TransactionParameterBlock = IoGetTransactionParameterBlock(NewFileObject);
  if ( TransactionParameterBlock )
  {
    TransactionObject = TransactionParameterBlock->TransactionObject;
    if ( TransactionObject )
    {
      if ( TransactionObject != (PVOID)TxfGetWriteLockTransaction(v2)
        || *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 512) + 64LL) + 144LL) >= 2u )
      {
        return (unsigned int)v5;
      }
      goto LABEL_8;
    }
  }
  v8 = *(_QWORD *)(v2 + 512);
  v9 = 0LL;
  if ( !v8 )
    goto LABEL_3;
  v12 = *(_QWORD *)(v8 + 64);
  if ( !*(_QWORD *)(v12 + 24) )
    goto LABEL_3;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(v12 + 136), 1u);
  v13 = *(_QWORD *)(*(_QWORD *)(v2 + 512) + 64LL);
  v14 = *(_QWORD *)(v13 + 24);
  if ( v14 )
    v9 = *(_QWORD *)(v14 + 232);
  ExReleaseResourceLite(*(PERESOURCE *)(v13 + 136));
  if ( !v9 )
  {
LABEL_3:
    if ( (*(_DWORD *)(*(_QWORD *)(v2 + 272) + 68LL) & 2) != 0 )
    {
LABEL_8:
      if ( !**((_QWORD **)NewFileObject + 5) )
        goto LABEL_13;
      v5 = FsRtlChangeBackingFileObject(0LL, NewFileObject, ChangeBackingType, 0);
      if ( v5 >= 0 )
      {
        if ( ChangeBackingType == ChangeSharedCacheMap )
          v5 = FsRtlChangeBackingFileObject(0LL, NewFileObject, ChangeDataControlArea, 0);
        if ( v5 >= 0 )
        {
LABEL_13:
          v11 = *(_QWORD *)(v2 + 272);
          if ( TransactionObject )
            *(_DWORD *)(v11 + 68) |= 2u;
          else
            *(_DWORD *)(v11 + 68) &= ~2u;
        }
      }
    }
  }
  return (unsigned int)v5;
}
