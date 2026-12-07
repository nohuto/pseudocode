/*
 * XREFs of NtfsInitializeDirectory
 * Callers:
 *     NtfsCreateCorruptLog
 *     NtfsInitializeDeletedDirectory
 *     NtfsInitializeExtendDirectory
 *     NtfsInitializeRepairLog
 *     TxfInitializeRootDirScb
 *     TxfInitializeTxfDir
 *     TxfInitializeTxfSystemDirectory
 *     TxfResetRm
 * Callees:
 *     memmove
 *     memset
 *     NtfsCleanupAttributeContext
 *     NtfsCreateIndex
 *     NtfsCreateInternalAttributeStream
 *     NtfsCreateScb
 *     NtfsDeleteNormalizedName
 *     NtfsLoadSecurityDescriptor
 *     NtfsLookupInFileRecord
 *     NtfsPinMftRecord
 *     NtfsUpdateFcbInfoFromDisk
 *     NtfsUpdateIndexScbFromAttribute
 *     NtfsWriteLog
 */

void __fastcall NtfsInitializeDirectory(_DWORD *a1, LARGE_INTEGER *a2, const void **a3, char a4, __int64 *a5)
{
  __int64 QuadPart; // r13
  __int64 v10; // rcx
  __int16 *Scb; // rax
  __int64 *v12; // rbx
  __int64 v13; // rax
  unsigned __int16 *v14; // r8
  unsigned __int16 *v15; // r10
  int v16; // r9d
  __int64 v17; // rdx
  LARGE_INTEGER *v18; // rbx
  __int64 v19; // rdi
  LARGE_INTEGER *v20; // rbx
  __int64 v21; // rcx
  PVOID v22; // [rsp+70h] [rbp-A8h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+78h] [rbp-A0h] BYREF
  unsigned __int16 *v24; // [rsp+80h] [rbp-98h]
  __int64 v25[12]; // [rsp+90h] [rbp-88h] BYREF
  PVOID Bcb; // [rsp+128h] [rbp+10h] BYREF

  v22 = 0LL;
  FileOffset.QuadPart = 0LL;
  Bcb = 0LL;
  QuadPart = a2[12].QuadPart;
  memset(v25, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          (__int64)a1,
          (__int64)a2,
          &a2[1],
          144LL,
          &NtfsFileNameIndex,
          0LL,
          0,
          0LL,
          0,
          (__int64)v25) )
  {
    if ( a4 )
    {
      *a5 = 0LL;
      goto LABEL_17;
    }
    NtfsCreateIndex(a1, a2, 0x30u, 1u, *(_DWORD *)(QuadPart + 352), *(_BYTE *)(QuadPart + 348), 0LL, 0, 1, 1u);
    NtfsPinMftRecord((__int64)a1, QuadPart, (unsigned int *)&a2[1], 0LL, &Bcb, &v22, (LARGE_INTEGER)&FileOffset);
    v18 = (LARGE_INTEGER *)v22;
    v19 = FileOffset.QuadPart;
    v18[1] = NtfsWriteLog(
               (__int64)a1,
               *(_QWORD *)(QuadPart + 48),
               Bcb,
               0,
               0LL,
               0,
               2,
               (unsigned __int64 *)v22,
               *((_DWORD *)v22 + 6),
               FileOffset.QuadPart,
               0,
               0,
               *(_DWORD *)(QuadPart + 360));
    *((_WORD *)v22 + 11) |= 2u;
    v20 = (LARGE_INTEGER *)v22;
    v20[1] = NtfsWriteLog(
               (__int64)a1,
               *(_QWORD *)(QuadPart + 48),
               Bcb,
               2,
               (unsigned __int64 *)v22,
               *((_DWORD *)v22 + 6),
               0,
               0LL,
               0,
               v19,
               0,
               0,
               *(_DWORD *)(QuadPart + 360));
    NtfsCleanupAttributeContext(v21, v25);
    memset(v25, 0, 0x58uLL);
    NtfsLookupInFileRecord((__int64)a1, (__int64)a2, &a2[1], 144LL, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v25);
  }
  NtfsUpdateFcbInfoFromDisk((__int64)a1, 1, 0, (__int64)a2, 0LL, 0LL);
  if ( !a2[26].QuadPart )
  {
    NtfsLoadSecurityDescriptor(a1, (__int64)a2);
  }
  Scb = NtfsCreateScb((__int64)a1, (__int64)a2, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
  v12 = a5;
  *a5 = (__int64)Scb;
  NtfsUpdateIndexScbFromAttribute((__int64)a1, (__int64)Scb, v25[0], 48);
  NtfsCreateInternalAttributeStream((__int64)a1, *v12, 0, 0, 0LL, 0LL);
  if ( a3 )
  {
    v17 = *v12;
    if ( !*(_WORD *)(*v12 + 656) )
    {
      if ( *(_QWORD *)(v17 + 664) )
      {
        NtfsDeleteNormalizedName((__int64)a1, v17);
      }
      *(_QWORD *)(*v12 + 664) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), *(unsigned __int16 *)a3, 'oMtN');
      *(_WORD *)(*v12 + 656) = *(_WORD *)a3;
      *(_WORD *)(*v12 + 658) = *(_WORD *)(*v12 + 656);
      memmove(*(void **)(*v12 + 664), a3[1], *(unsigned __int16 *)a3);
    }
  }
  if ( *(_WORD *)(*v12 + 656) )
  {
    *(_DWORD *)(*v12 + 672) = 0;
    v13 = *v12;
    v14 = *(unsigned __int16 **)(*v12 + 664);
    v24 = v14;
    v15 = v14 + 1;
    v16 = *(_DWORD *)(v13 + 672);
    while ( v14 < v15 )
    {
      v10 = *v14;
      v16 = *(unsigned __int16 *)(*(_QWORD *)(QuadPart + 784) + 2 * v10) + 37 * v16;
      v24 = ++v14;
    }
    *(_DWORD *)(*v12 + 672) = v16;
  }
LABEL_17:
  NtfsCleanupAttributeContext(v10, v25);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
  }
}
