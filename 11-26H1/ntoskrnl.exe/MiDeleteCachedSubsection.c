/*
 * XREFs of MiDeleteCachedSubsection
 * Callers:
 *     MiDeleteCachedSubsections
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     FsRtlReleaseFileForCcFlush
 *     MiDecrementModifiedWriteCount
 *     MiDecrementSubsectionViewCount
 *     MiDeleteFileExtentList
 *     MiEntireSubsectionIsPurged
 *     MiFlushSection
 *     MiFreeProtoPool
 *     MiInsertUnusedSubsectionInternal
 *     MiNotifyUserOfLostData
 *     MiPrepareToFlushSubsection
 *     MiPurgeSubsection
 *     MiReleaseControlAreaWaiters
 *     MiTranslateSubsectionState
 *     MiUpdateSystemProtoPtesTree
 *     MmIsWriteErrorFatal
 *     ObFastDereferenceObjectDeferDelete
 *     ObfDereferenceObjectWithTag
 */

__int64 __fastcall MiDeleteCachedSubsection(__int64 a1, ULONG_PTR *a2)
{
  ULONG_PTR v2; // rdi
  __int64 v3; // r14
  PFILE_OBJECT v4; // rsi
  _DWORD *v5; // r12
  int v6; // ecx
  int v7; // ebx
  __int64 v8; // r13
  LONG *v9; // r15
  KIRQL v10; // r14
  __int64 result; // rax
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rax
  int v15; // eax
  struct _FILE_OBJECT *v16; // rcx
  __int64 *v17; // rdi
  PFILE_OBJECT FileObject; // [rsp+40h] [rbp-39h] BYREF
  PVOID P; // [rsp+48h] [rbp-31h]
  __int64 v20; // [rsp+50h] [rbp-29h]
  __int128 v21; // [rsp+58h] [rbp-21h] BYREF
  __int64 v22[2]; // [rsp+68h] [rbp-11h] BYREF
  __int128 v23; // [rsp+78h] [rbp-1h]
  __int64 v24; // [rsp+88h] [rbp+Fh]
  int v27; // [rsp+F0h] [rbp+77h]
  __int64 v28; // [rsp+F8h] [rbp+7Fh] BYREF

  v2 = *a2;
  v3 = a1;
  P = 0LL;
  v20 = 0LL;
  v24 = 0LL;
  v4 = 0LL;
  LODWORD(v28) = 0;
  FileObject = 0LL;
  v21 = 0LL;
  v5 = 0LL;
  v6 = 8;
  *(_OWORD *)v22 = 0LL;
  v27 = 8;
  v7 = 0;
  v23 = 0LL;
  v8 = *(_QWORD *)v2;
  v9 = (LONG *)(*(_QWORD *)v2 + 72LL);
  while ( 1 )
  {
    MiPurgeSubsection(v2, *(_QWORD *)(v2 + 8), *(_QWORD *)(v2 + 8) + 8LL * *(unsigned int *)(v2 + 44), v6, (__int64)v22);
    if ( BYTE1(v22[1]) )
    {
      MiNotifyUserOfLostData(v8, v7);
    }
    *(_QWORD *)(v3 + 80) += v22[0];
    v10 = ExAcquireSpinLockExclusive(v9);
    result = MiEntireSubsectionIsPurged(v2, v10);
    v7 = result;
    if ( (int)result >= 0 )
    {
      return result;
    }
    if ( (_DWORD)result == -1073741431 && !*(_DWORD *)(v2 + 104) )
    {
      MiUpdateSystemProtoPtesTree((_QWORD *)(v2 + 120), 2);
      P = *(PVOID *)(v2 + 8);
      v20 = 8LL * *(unsigned int *)(v2 + 44);
      *(_QWORD *)(v2 + 8) = 0LL;
      if ( *(_QWORD *)(v8 + 64) && (*(_DWORD *)(v8 + 56) & 0x30000000) == 0x20000000 )
      {
        v5 = *(_DWORD **)(v2 + 112);
        *(_QWORD *)(v2 + 112) = 0LL;
      }
      goto LABEL_33;
    }
    if ( (_DWORD)result != -1073741267 )
    {
      goto LABEL_33;
    }
    if ( (_DWORD)v28 )
    {
      v7 = -1073741245;
LABEL_33:
      MiDecrementSubsectionViewCount(v2, 0);
      if ( !*(_QWORD *)(v2 + 80) && (*(_DWORD *)(v8 + 56) & 1) == 0 )
      {
        MiInsertUnusedSubsectionInternal(v2, (__int64)(a2 + 2));
      }
      v17 = MiDecrementModifiedWriteCount(v8, 1);
      if ( v10 == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v9);
      }
      else
      {
        ExReleaseSpinLockExclusive(v9, v10);
      }
      if ( v4 )
      {
        FsRtlReleaseFileForCcFlush(v4);
        ObfDereferenceObjectWithTag(v4, 'cSmM');
      }
      if ( v17 )
      {
        MiReleaseControlAreaWaiters(v17);
      }
      if ( P )
      {
        MiFreeProtoPool(P, v20);
        if ( v5 )
        {
          MiDeleteFileExtentList(v5);
        }
        return 0;
      }
      return (unsigned int)v7;
    }
    v12 = MiPrepareToFlushSubsection((__int64 *)v2, v10, a1, &FileObject);
    v7 = v12;
    if ( v12 < 0 )
    {
      if ( v12 != -1073741267 )
      {
        result = 3221225499LL;
        if ( v7 == -1073741797 )
        {
          return result;
        }
        v4 = FileObject;
        goto LABEL_33;
      }
      if ( v10 == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v9);
      }
      else
      {
        ExReleaseSpinLockExclusive(v9, v10);
      }
    }
    v13 = *(_QWORD *)(v2 + 8);
    v14 = *(unsigned int *)(v2 + 44) - 1LL;
    v28 = 0LL;
    KeGetCurrentThread()[1].TrapFrame = (_KTRAP_FRAME *)1;
    v15 = MiFlushSection(v13, v13 + 8 * v14, (__int64 *)v2, v2, 0LL, 2, &v28, &v21);
    v4 = FileObject;
    v7 = v15;
    v16 = FileObject;
    KeGetCurrentThread()[1].TrapFrame = 0LL;
    FsRtlReleaseFileForCcFlush(v16);
    *(_QWORD *)(a1 + 88) += v28;
    if ( v7 < 0 && v7 != -1073740749 && MmIsWriteErrorFatal(1, (v4->DeviceObject->Characteristics & 0x10) != 0, v7) )
    {
      v27 |= 1u;
    }
    if ( v4 )
    {
      ObFastDereferenceObjectDeferDelete((signed __int64 *)(v8 + 64), (ULONG_PTR)v4, 0x63536D4Du);
      v4 = 0LL;
      FileObject = 0LL;
    }
    v10 = ExAcquireSpinLockExclusive(v9);
    if ( (v27 & 1) == 0 )
    {
      if ( v7 < 0 )
      {
        goto LABEL_33;
      }
      v7 = MiTranslateSubsectionState((__int64 *)v2, 1);
      if ( v7 < 0 )
      {
        goto LABEL_33;
      }
    }
    if ( v10 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v9);
    }
    else
    {
      ExReleaseSpinLockExclusive(v9, v10);
    }
    v6 = v27;
    v3 = a1;
    LODWORD(v28) = 1;
  }
}
