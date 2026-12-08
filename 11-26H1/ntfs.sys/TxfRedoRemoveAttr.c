/*
 * XREFs of TxfRedoRemoveAttr
 * Callers:
 *     TxfTransDoNextRedo
 * Callees:
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsCreateScb
 *     NtfsDecodeFileObject
 *     NtfsDeleteAttributeRecord
 *     NtfsDeleteReparsePointInternal
 *     NtfsLookupInFileRecord
 *     NtfsMapAttributeValue
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFileTimestampsForChange
 *     TxfOpenFileCheckId
 *     TxfRaiseBoundsCheckFailure
 *     TxfUpdateTxfDataAttributeMembers
 */

void __fastcall TxfRedoRemoveAttr(_DWORD *a1, PRTL_AVL_TABLE *a2, __int64 a3, CLFS_LSN *a4)
{
  char v8; // r13
  WCHAR *v9; // rax
  __int64 v10; // rcx
  CLFS_LSN *Pointer; // rbx
  unsigned int i; // eax
  CLFS_LSN *v13; // rdx
  int v14; // ecx
  unsigned int v15; // esi
  char v16; // si
  int v17; // r15d
  __int64 v18; // r8
  __int64 v19; // r9
  int v20; // eax
  const UNICODE_STRING *v21; // r9
  int v22; // r8d
  int v23; // r8d
  __int64 v24; // r9
  __int64 v25; // r8
  __int64 v26; // r9
  char v27; // r15
  int v28; // eax
  __int16 *Scb; // rax
  __int64 v30; // r10
  int v31; // [rsp+20h] [rbp-138h]
  int v32; // [rsp+20h] [rbp-138h]
  PVOID Bcb; // [rsp+78h] [rbp-E0h] BYREF
  unsigned int v34; // [rsp+80h] [rbp-D8h]
  PFILE_OBJECT v35; // [rsp+88h] [rbp-D0h] BYREF
  _IO_STATUS_BLOCK v36; // [rsp+90h] [rbp-C8h] BYREF
  int *v37; // [rsp+A0h] [rbp-B8h] BYREF
  __int64 v38; // [rsp+A8h] [rbp-B0h] BYREF
  __int64 v39; // [rsp+B0h] [rbp-A8h] BYREF
  UNICODE_STRING v40; // [rsp+B8h] [rbp-A0h] BYREF
  __int64 v41; // [rsp+C8h] [rbp-90h] BYREF
  int v42[24]; // [rsp+D0h] [rbp-88h] BYREF
  int v43; // [rsp+170h] [rbp+18h] BYREF

  v41 = 0LL;
  v35 = 0LL;
  v40 = 0LL;
  memset(v42, 0, 0x58uLL);
  v38 = 0LL;
  v36.Pointer = 0LL;
  v36.Information = 0LL;
  v39 = 0LL;
  v8 = 0;
  v37 = 0LL;
  v43 = 0;
  Bcb = 0LL;
  if ( *(_DWORD *)(a3 + 64) < 0x6Cu )
  {
    TxfRaiseBoundsCheckFailure();
  }
  v40.MaximumLength = 2 * *(_WORD *)(a3 + 96);
  v40.Length = v40.MaximumLength;
  if ( v40.MaximumLength )
  {
    v9 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 98));
  }
  else
  {
    v9 = 0LL;
  }
  v40.Buffer = v9;
  if ( (int)TxfOpenFileCheckId(
              (__int64)a1,
              a2,
              a3,
              (unsigned __int64 *)(a3 + 80),
              0LL,
              2,
              *(_BYTE *)(a3 + 74) & 8,
              0LL,
              &v41,
              &v35) < 0 )
  {
    goto LABEL_66;
  }
  NtfsDecodeFileObject((__int64)a1, v35, &v38, &v36, &v36.Information, &v39, 0);
  Pointer = (CLFS_LSN *)v36.Pointer;
  if ( *((_QWORD *)v36.Pointer + 14) && NtfsAcquirePagingResourceExclusive((__int64)a1, (__int64)v36.Pointer, 1u) )
  {
    v34 = 0;
    for ( i = 0; ; ++i )
    {
      v34 = i;
      if ( i >= 2 )
      {
        break;
      }
      v13 = *(CLFS_LSN **)&a1[2 * i + 12];
      if ( !v13 || v13 == Pointer )
      {
        *(_QWORD *)&a1[2 * i + 12] = Pointer;
        break;
      }
    }
  }
  NtfsAcquireExclusiveFcb((__int64)a1, (__int64)Pointer, 0LL, 0);
  v14 = *(_DWORD *)(v36.Information + 512);
  if ( (v14 & 0x10000) != 0 )
  {
    v15 = -1073741202;
    goto LABEL_19;
  }
  if ( (v14 & 0x1000000) != 0 )
  {
    v15 = -1073741816;
LABEL_19:
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, v15, 0x31540Cu);
    }
    NtfsRaiseStatusInternal((__int64)a1, v15, 0, (int)Pointer, 3232780LL);
  }
  if ( ClfsLsnLess(a4, Pointer + 30) )
  {
    goto LABEL_66;
  }
  if ( *(_DWORD *)(a3 + 100) != 128 )
  {
    if ( *(_DWORD *)(a3 + 100) != 192 )
    {
      goto LABEL_66;
    }
    memset(v42, 0, 0x58uLL);
    v8 = 1;
    v16 = NtfsLookupInFileRecord((__int64)a1, (__int64)Pointer, &Pointer[1], 192LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v42);
    if ( !v16 )
    {
LABEL_32:
      if ( !ClfsLsnEqual(a4, Pointer + 30) )
      {
        if ( !a4 || (v20 = 1, (Pointer->Internal & 0x10000000000000LL) != 0) )
        {
          v20 = 0;
        }
        TxfUpdateTxfDataAttributeMembers(
          a1,
          (LARGE_INTEGER *)Pointer,
          v18,
          v19,
          v31,
          0,
          v20,
          a4,
          0LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      NtfsCheckpointCurrentTransaction((__int64)a1);
      if ( v16 )
      {
        NtfsUpdateFileTimestampsForChange((__int64)Pointer, v39, ~(LODWORD(Pointer[22].Internal) >> 6) & 0x400000);
        v21 = &NtfsEmptyString;
        v22 = 192;
        goto LABEL_57;
      }
      goto LABEL_66;
    }
    NtfsMapAttributeValue((__int64)a1, (__int64)Pointer, (PVOID *)&v37, &v43, &Bcb, (LARGE_INTEGER)v42);
    v17 = *v37;
    if ( *(_QWORD *)&v42[4] )
    {
      if ( !Bcb )
      {
LABEL_31:
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v38 + 152), 0);
        NtfsDeleteReparsePointInternal(a1, (__int64)Pointer, v17, 1, (int **)v42);
        goto LABEL_32;
      }
      CcUnpinData(Bcb);
    }
    else
    {
      *(_QWORD *)&v42[4] = Bcb;
    }
    Bcb = 0LL;
    goto LABEL_31;
  }
  memset(v42, 0, 0x58uLL);
  v8 = 1;
  v27 = NtfsLookupInFileRecord((__int64)a1, (__int64)Pointer, &Pointer[1], 128LL, &v40, 0LL, 1u, 0LL, 0, (__int64)v42);
  if ( v27 )
  {
    NtfsDeleteAttributeRecord((__int64)a1, (__int64)Pointer, 7, (int **)v42);
  }
  if ( !a4 || (v28 = 1, (Pointer->Internal & 0x10000000000000LL) != 0) )
  {
    v28 = 0;
  }
  TxfUpdateTxfDataAttributeMembers(a1, (LARGE_INTEGER *)Pointer, v25, v26, v32, 0, v28, a4, 0LL, 0LL, 0LL, 0LL, 0LL);
  NtfsCheckpointCurrentTransaction((__int64)a1);
  if ( v27 )
  {
    v21 = &v40;
    v22 = *(_DWORD *)(a3 + 100);
LABEL_57:
    Scb = NtfsCreateScb((__int64)a1, (__int64)Pointer, v22, v21, 1, 0LL, 0LL);
    v10 = (__int64)Scb;
    if ( Scb )
    {
      *((_QWORD *)Scb + 58) = 0LL;
      *((_QWORD *)Scb + 3) = 0LL;
      if ( (*((_DWORD *)Scb + 50) & 0x20000) != 0 && *((__int64 *)Scb + 4) < 0 && *((__int64 *)Scb + 5) < 0 )
      {
        if ( (*((_DWORD *)Scb + 50) & 0x20000) != 0 )
        {
          v30 = *((_QWORD *)Scb + 58);
          if ( v30 < 0 || *((__int64 *)Scb + 5) > 0 && (!*(_QWORD *)(*((_QWORD *)Scb + 36) + 16LL) || v30 > 0) )
          {
            *((_QWORD *)Scb + 58) = 0LL;
          }
        }
        *((_QWORD *)Scb + 5) = 0LL;
      }
      *((_QWORD *)Scb + 4) = 0LL;
      v23 = *((_DWORD *)Scb + 50);
      if ( (v23 & 0x20000) != 0 )
      {
        v24 = *((_QWORD *)Scb + 58);
        if ( v24 < 0 || *((__int64 *)Scb + 5) > 0 && (!*(_QWORD *)(*((_QWORD *)Scb + 36) + 16LL) || v24 > 0) )
        {
          *((_QWORD *)Scb + 58) = 0LL;
        }
      }
      *((_QWORD *)Scb + 5) = 0LL;
      *((_DWORD *)Scb + 64) = 0;
      *((_DWORD *)Scb + 128) |= 0x40u;
    }
  }
LABEL_66:
  if ( v8 )
  {
    NtfsCleanupAttributeContext(v10, v42);
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
  }
}
