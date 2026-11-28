/*
 * XREFs of NtfsInitializeDirectory @ 0x14017115C
 * Callers:
 *     TxfResetRm @ 0x14010408C (TxfResetRm.c)
 *     TxfInitializeRootDirScb @ 0x1401723E0 (TxfInitializeRootDirScb.c)
 *     NtfsInitializeExtendDirectory @ 0x1401B1010 (NtfsInitializeExtendDirectory.c)
 *     TxfInitializeTxfDir @ 0x1401C0E78 (TxfInitializeTxfDir.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1401D9C34 (TxfInitializeTxfSystemDirectory.c)
 *     NtfsCreateCorruptLog @ 0x140244A7C (NtfsCreateCorruptLog.c)
 *     NtfsInitializeRepairLog @ 0x14025D920 (NtfsInitializeRepairLog.c)
 *     NtfsInitializeDeletedDirectory @ 0x14025F208 (NtfsInitializeDeletedDirectory.c)
 * Callees:
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsWriteLog @ 0x14012EFF0 (NtfsWriteLog.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1401325F0 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsPinMftRecord @ 0x1401555E4 (NtfsPinMftRecord.c)
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     NtfsCreateInternalAttributeStream @ 0x140160A3C (NtfsCreateInternalAttributeStream.c)
 *     NtfsCreateIndex @ 0x14016E048 (NtfsCreateIndex.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401737D0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLoadSecurityDescriptor @ 0x140193964 (NtfsLoadSecurityDescriptor.c)
 *     NtfsDeleteNormalizedName @ 0x1402058B0 (NtfsDeleteNormalizedName.c)
 */

void __fastcall NtfsInitializeDirectory(__int64 a1, __int64 *a2, const void **a3, char a4, __int64 *a5)
{
  __int64 v9; // r13
  __int64 v10; // rcx
  __int16 *Scb; // rax
  __int64 *v12; // rbx
  __int64 v13; // rax
  unsigned __int16 *v14; // r8
  unsigned __int16 *v15; // r10
  int v16; // r9d
  __int64 v17; // rdx
  LARGE_INTEGER *v18; // rbx
  __int64 QuadPart; // rdi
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
  v9 = a2[12];
  memset(v25, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(a1, (__int64)a2, (_DWORD *)a2 + 2, 144, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v25) )
  {
    if ( a4 )
    {
      *a5 = 0LL;
      goto LABEL_17;
    }
    NtfsCreateIndex(a1, (__int64)a2, 0x30u, 1u, *(_DWORD *)(v9 + 352), *(_BYTE *)(v9 + 348), 0LL, 0, 1, 1u);
    NtfsPinMftRecord(a1, v9, a2 + 1, 0LL, &Bcb, &v22, (LARGE_INTEGER)&FileOffset);
    v18 = (LARGE_INTEGER *)v22;
    QuadPart = FileOffset.QuadPart;
    v18[1] = NtfsWriteLog(
               a1,
               *(_QWORD *)(v9 + 48),
               Bcb,
               0,
               0LL,
               0,
               2,
               (__int64 *)v22,
               *((_DWORD *)v22 + 6),
               FileOffset.QuadPart,
               0,
               0,
               *(_DWORD *)(v9 + 360));
    *((_WORD *)v22 + 11) |= 2u;
    v20 = (LARGE_INTEGER *)v22;
    v20[1] = NtfsWriteLog(
               a1,
               *(_QWORD *)(v9 + 48),
               Bcb,
               2,
               (__int64 *)v22,
               *((_DWORD *)v22 + 6),
               0,
               0LL,
               0,
               QuadPart,
               0,
               0,
               *(_DWORD *)(v9 + 360));
    NtfsCleanupAttributeContext(v21, v25);
    memset(v25, 0, 0x58uLL);
    NtfsLookupInFileRecord(a1, (__int64)a2, (_DWORD *)a2 + 2, 144, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v25);
  }
  NtfsUpdateFcbInfoFromDisk(a1, 0LL, 0LL);
  if ( !a2[26] )
    NtfsLoadSecurityDescriptor(a1, a2);
  Scb = NtfsCreateScb(a1, (__int64)a2, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
  v12 = a5;
  *a5 = (__int64)Scb;
  NtfsUpdateIndexScbFromAttribute(a1, (__int64)Scb, v25[0], 48);
  NtfsCreateInternalAttributeStream(a1, *v12, 0, 0, 0LL, 0LL);
  if ( a3 )
  {
    v17 = *v12;
    if ( !*(_WORD *)(*v12 + 656) )
    {
      if ( *(_QWORD *)(v17 + 664) )
        NtfsDeleteNormalizedName(a1, v17);
      *(_QWORD *)(*v12 + 664) = ExAllocatePoolWithTag(
                                  (POOL_TYPE)(PoolType | 0x10),
                                  *(unsigned __int16 *)a3,
                                  0x6F4D744Eu);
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
      v16 = *(unsigned __int16 *)(*(_QWORD *)(v9 + 784) + 2 * v10) + 37 * v16;
      v24 = ++v14;
    }
    *(_DWORD *)(*v12 + 672) = v16;
  }
LABEL_17:
  NtfsCleanupAttributeContext(v10, v25);
  if ( Bcb )
    CcUnpinData(Bcb);
}
