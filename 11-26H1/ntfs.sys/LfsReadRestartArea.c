/*
 * XREFs of LfsReadRestartArea
 * Callers:
 *     InitializeRestartState
 *     LfsCaptureClientRestartArea
 * Callees:
 *     LfsCopyReadLogRecord
 *     LfsPinOrMapLogRecordHeader
 *     LfsReleaseLch
 *     memmove
 */

__int64 __fastcall LfsReadRestartArea(__int64 a1, unsigned int *a2, char *a3, _BYTE *a4, _QWORD *a5, _DWORD *a6)
{
  unsigned int v9; // r14d
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdi
  __int64 v13; // r15
  __int64 v14; // r12
  const void *v15; // rdx
  unsigned int v16; // eax
  _DWORD *v17; // r13
  __int64 v18; // r15
  __int64 v20; // [rsp+40h] [rbp-48h] BYREF
  PVOID Bcb; // [rsp+48h] [rbp-40h] BYREF
  char v23; // [rsp+A8h] [rbp+20h] BYREF

  v20 = 0LL;
  v9 = 0;
  *a4 = 0;
  Bcb = 0LL;
  if ( !a1 || *(_WORD *)a1 != 2049 )
  {
    ExRaiseStatus(STATUS_ACCESS_DENIED);
  }
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
  v12 = *(_QWORD *)(a1 + 24);
  if ( !v12 )
  {
    ExRaiseStatus(STATUS_ACCESS_DENIED);
  }
  if ( *(_WORD *)(a1 + 34) >= *(_WORD *)(*(_QWORD *)(v12 + 200) + 8LL)
    || (v13 = *(unsigned int *)(a1 + 48), v14 = *(_QWORD *)(v12 + 208),
                                          *(_WORD *)(a1 + 32) != *(_WORD *)(v13 + v14 + 20)) )
  {
    ExRaiseStatus(STATUS_ACCESS_DENIED);
  }
  if ( *(_QWORD *)(v13 + v14 + 8) )
  {
    v17 = a6;
    LfsPinOrMapLogRecordHeader(v12, *(_QWORD *)(v13 + v14 + 8), v10, v11, &v23, &v20, &Bcb, a6);
    if ( *(_QWORD *)(v13 + v14 + 8) != *(_QWORD *)v20 )
    {
      *v17 = 25;
      ExRaiseStatus(STATUS_DISK_CORRUPT_ERROR);
    }
    v18 = v20;
    v16 = *(_DWORD *)(v20 + 24);
    if ( v16 > *a2 )
    {
      goto LABEL_10;
    }
    LfsCopyReadLogRecord(v12, v20, a3, v17);
    *a2 = *(_DWORD *)(v18 + 24);
    *a5 = *(_QWORD *)v18;
  }
  else
  {
    v15 = *(const void **)(v12 + 224);
    if ( v15 )
    {
      v16 = *(_DWORD *)(v12 + 232);
      if ( *a2 < v16 )
      {
LABEL_10:
        *a2 = v16;
        *a5 = LfsZeroLsn;
        v9 = -1073741789;
        goto LABEL_18;
      }
      memmove(a3, v15, *(unsigned int *)(v12 + 232));
      *a4 = 1;
      *a2 = *(_DWORD *)(v12 + 232);
    }
    else
    {
      *a2 = 0;
    }
    *a5 = LfsZeroLsn;
  }
LABEL_18:
  LfsReleaseLch(a1);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
  }
  return v9;
}
