/*
 * XREFs of NtfsCompleteMdl @ 0x1C0165F14
 * Callers:
 *     NtfsFsdRead @ 0x1C00075D0 (NtfsFsdRead.c)
 *     NtfsFsdWrite @ 0x1C00155C0 (NtfsFsdWrite.c)
 * Callees:
 *     NtfsGetIoAtEof @ 0x1C00038CC (NtfsGetIoAtEof.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C0004830 (NtfsAcquirePagingResourceShared.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C00145B8 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00145D4 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_D @ 0x1C0033990 (WPP_SF_D.c)
 *     TxfCurrentWritableVersion @ 0x1C0040788 (TxfCurrentWritableVersion.c)
 *     TxfLogPriorToWrite @ 0x1C00461E0 (TxfLogPriorToWrite.c)
 *     TxfMdlExceptionFilter @ 0x1C0166364 (TxfMdlExceptionFilter.c)
 *     TxfDereferenceTxfVscb @ 0x1C01AF668 (TxfDereferenceTxfVscb.c)
 *     TxfCleanupTransactionContextFromFcb @ 0x1C01C8E1C (TxfCleanupTransactionContextFromFcb.c)
 */

__int64 __fastcall NtfsCompleteMdl(__int64 a1, __int64 a2)
{
  int v4; // r15d
  LARGE_INTEGER *v5; // rdx
  _FILE_OBJECT *QuadPart; // r8
  int v7; // r9d
  __int64 v8; // rcx
  __int64 v9; // rdi
  __int64 *v10; // rax
  __int64 v11; // r13
  signed __int64 v12; // r12
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // r15
  __int64 v19; // rcx
  int v21; // [rsp+40h] [rbp-98h]
  int v22; // [rsp+44h] [rbp-94h]
  __int64 v23; // [rsp+50h] [rbp-88h] BYREF
  __int64 v24; // [rsp+58h] [rbp-80h]
  int v25; // [rsp+60h] [rbp-78h]
  __int64 v26; // [rsp+68h] [rbp-70h]
  signed __int64 v27; // [rsp+70h] [rbp-68h]
  _FILE_OBJECT *v28; // [rsp+78h] [rbp-60h]
  LARGE_INTEGER *v29; // [rsp+80h] [rbp-58h]
  __int64 v30; // [rsp+88h] [rbp-50h]
  char v31; // [rsp+F0h] [rbp+18h] BYREF
  PFILE_OBJECT FileObject; // [rsp+F8h] [rbp+20h]

  v4 = 0;
  v21 = 0;
  v5 = *(LARGE_INTEGER **)(a2 + 184);
  QuadPart = (_FILE_OBJECT *)v5[6].QuadPart;
  FileObject = QuadPart;
  v28 = QuadPart;
  v7 = *(unsigned __int8 *)(a1 + 24);
  if ( v7 == 3 )
  {
    CcMdlReadComplete(QuadPart, *(PMDL *)(a2 + 8));
    goto LABEL_35;
  }
  if ( v7 != 4 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_680cddc7d957c86ba5a8f9bc5e89a28b_Traceguids, v7);
    }
    KeBugCheckEx(0x24u, 0xAC0005068CuLL, *(unsigned __int8 *)(a1 + 24), 0LL, 0LL);
  }
  v8 = 0LL;
  v25 = 0;
  v31 = 0;
  v24 = 0LL;
  v29 = v5;
  v9 = *((_QWORD *)QuadPart + 3);
  v26 = v9;
  if ( *(_QWORD *)(v9 + 16) )
  {
    v10 = *(__int64 **)(a2 + 8);
    v11 = v5[3].QuadPart;
    v30 = v11;
    while ( v10 )
    {
      v8 = (unsigned int)(*((_DWORD *)v10 + 10) + v8);
      v25 = v8;
      v10 = (__int64 *)*v10;
    }
    v23 = (unsigned int)v8;
    v12 = ((unsigned int)v8 + v11 + 4095) & 0xFFFFFFFFFFFFF000uLL;
    v27 = v12;
    v13 = v9;
    if ( !*(_BYTE *)(v9 + 444) )
    {
      NtfsAcquirePagingResourceShared(v8, v9, 1u);
      if ( !*(_BYTE *)(v9 + 444) )
        goto LABEL_17;
      NtfsReleasePagingResourcePriv(v14, v9);
      v13 = v9;
    }
    NtfsAcquirePagingResourceExclusive(v8, v13, 1u);
LABEL_17:
    v15 = *(_QWORD *)(v9 + 512);
    if ( v15 )
    {
      if ( *(_DWORD *)(v9 + 240) == 128 )
      {
        v16 = *((_QWORD *)FileObject + 5);
        if ( v16 == *(_QWORD *)(v9 + 272) + 16LL || *(_QWORD *)(v16 + 40) )
        {
          ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v15 + 64) + 136LL), 1u);
          v17 = *(_QWORD *)(*(_QWORD *)(v9 + 512) + 64LL);
          if ( *(_QWORD *)(v17 + 24) )
          {
            v18 = TxfCurrentWritableVersion(*(_QWORD *)(v9 + 512), 1, 1);
            v24 = v18;
            ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v9 + 512) + 64LL) + 136LL));
            v21 = 1;
            v22 = TxfLogPriorToWrite(a1, (__int64)FileObject, v18, v11, v23, a2, 1, 0);
            if ( v18 )
              TxfDereferenceTxfVscb(v18);
            if ( v22 )
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v18 + 16) + 64LL) + 4LL) |= 0x2000u;
          }
          else
          {
            ExReleaseResourceLite(*(PERESOURCE *)(v17 + 136));
          }
        }
      }
    }
    FsRtlAcquireHeaderMutex(v9 + 104);
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 144));
    if ( v12 > *(_QWORD *)(v9 + 40) )
      NtfsGetIoAtEof(a1, v9, v11, v12 - v11, 1, &v31);
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 144));
    FsRtlReleaseHeaderMutex(v9 + 104);
    v4 = v21;
    v5 = v29;
  }
  CcMdlWriteComplete(FileObject, v5 + 3, *(PMDL *)(a2 + 8));
  if ( *(_QWORD *)(v9 + 16) )
    NtfsReleasePagingResourcePriv(v19, v9);
  if ( v4 )
    TxfCleanupTransactionContextFromFcb(v19, &v23);
LABEL_35:
  *(_DWORD *)(a1 + 16) = 0;
  *(_DWORD *)(a1 + 4) &= ~0x100u;
  *(_QWORD *)(a2 + 8) = 0LL;
  NtfsExtendedCompleteRequestInternal(a1, a2, 0, 1u, 1);
  return 0LL;
}
