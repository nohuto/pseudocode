/*
 * XREFs of LfsReadRestartArea @ 0x14011764C
 * Callers:
 *     LfsCaptureClientRestartArea @ 0x140056748 (LfsCaptureClientRestartArea.c)
 *     InitializeRestartState @ 0x14020409C (InitializeRestartState.c)
 * Callees:
 *     LfsReleaseLch @ 0x140020150 (LfsReleaseLch.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     LfsCopyReadLogRecord @ 0x1401B71E8 (LfsCopyReadLogRecord.c)
 *     LfsPinOrMapLogRecordHeader @ 0x1401B85F4 (LfsPinOrMapLogRecordHeader.c)
 */

__int64 __fastcall LfsReadRestartArea(__int64 a1, unsigned int *a2, void *a3, _BYTE *a4, _QWORD *a5, _DWORD *a6)
{
  unsigned int v9; // r14d
  int v10; // r8d
  int v11; // r9d
  __int64 v12; // rdi
  __int64 v13; // r15
  __int64 v14; // r12
  const void *v15; // rdx
  unsigned int v16; // eax
  _DWORD *v17; // r13
  __int64 v18; // r15
  __int64 v20; // [rsp+40h] [rbp-48h] BYREF
  PVOID Bcb[8]; // [rsp+48h] [rbp-40h] BYREF
  char v23; // [rsp+A8h] [rbp+20h] BYREF

  v20 = 0LL;
  v9 = 0;
  *a4 = 0;
  Bcb[0] = 0LL;
  if ( !a1 || *(_WORD *)a1 != 2049 )
    ExRaiseStatus(-1073741790);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
  v12 = *(_QWORD *)(a1 + 24);
  if ( !v12 )
    ExRaiseStatus(-1073741790);
  if ( *(_WORD *)(a1 + 34) >= *(_WORD *)(*(_QWORD *)(v12 + 200) + 8LL)
    || (v13 = *(unsigned int *)(a1 + 48), v14 = *(_QWORD *)(v12 + 208),
                                          *(_WORD *)(a1 + 32) != *(_WORD *)(v13 + v14 + 20)) )
  {
    ExRaiseStatus(-1073741790);
  }
  if ( *(_QWORD *)(v13 + v14 + 8) )
  {
    v17 = a6;
    LfsPinOrMapLogRecordHeader(
      v12,
      *(_QWORD *)(v13 + v14 + 8),
      v10,
      v11,
      (__int64)&v23,
      (__int64)&v20,
      (__int64)Bcb,
      (__int64)a6);
    if ( *(_QWORD *)(v13 + v14 + 8) != *(_QWORD *)v20 )
    {
      *v17 = 25;
      ExRaiseStatus(-1073741774);
    }
    v18 = v20;
    v16 = *(_DWORD *)(v20 + 24);
    if ( v16 > *a2 )
      goto LABEL_10;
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
  if ( Bcb[0] )
    CcUnpinData(Bcb[0]);
  return v9;
}
