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
  __int64 v11; // rbx
  unsigned int i; // eax
  __int64 v13; // rdx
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
  int v30; // eax
  int v31; // r8d
  __int64 v32; // r10
  int v33; // [rsp+20h] [rbp-138h]
  int v34; // [rsp+20h] [rbp-138h]
  PVOID Bcb; // [rsp+78h] [rbp-E0h] BYREF
  unsigned int v36; // [rsp+80h] [rbp-D8h]
  __int64 v37; // [rsp+88h] [rbp-D0h] BYREF
  int v38[2]; // [rsp+90h] [rbp-C8h] BYREF
  __int64 v39; // [rsp+98h] [rbp-C0h] BYREF
  int *v40; // [rsp+A0h] [rbp-B8h] BYREF
  __int64 v41; // [rsp+A8h] [rbp-B0h] BYREF
  __int64 v42; // [rsp+B0h] [rbp-A8h] BYREF
  UNICODE_STRING v43; // [rsp+B8h] [rbp-A0h] BYREF
  __int64 v44; // [rsp+C8h] [rbp-90h] BYREF
  int v45[24]; // [rsp+D0h] [rbp-88h] BYREF
  int v46; // [rsp+170h] [rbp+18h] BYREF

  v44 = 0LL;
  v37 = 0LL;
  v43 = 0LL;
  memset(v45, 0, 0x58uLL);
  v41 = 0LL;
  *(_QWORD *)v38 = 0LL;
  v39 = 0LL;
  v42 = 0LL;
  v8 = 0;
  v40 = 0LL;
  v46 = 0;
  Bcb = 0LL;
  if ( *(_DWORD *)(a3 + 64) < 0x6Cu )
  {
    TxfRaiseBoundsCheckFailure();
  }
  v43.MaximumLength = 2 * *(_WORD *)(a3 + 96);
  v43.Length = v43.MaximumLength;
  if ( v43.MaximumLength )
  {
    v9 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 98));
  }
  else
  {
    v9 = 0LL;
  }
  v43.Buffer = v9;
  if ( (int)TxfOpenFileCheckId(
              (__int64)a1,
              a2,
              a3,
              (unsigned __int64 *)(a3 + 80),
              0LL,
              2,
              *(_BYTE *)(a3 + 74) & 8,
              0LL,
              &v44,
              &v37) < 0 )
  {
    goto LABEL_66;
  }
  NtfsDecodeFileObject((__int64)a1, v37, &v41, v38, &v39, &v42, 0);
  v11 = *(_QWORD *)v38;
  if ( *(_QWORD *)(*(_QWORD *)v38 + 112LL) && NtfsAcquirePagingResourceExclusive((__int64)a1, *(__int64 *)v38, 1u) )
  {
    v36 = 0;
    for ( i = 0; ; ++i )
    {
      v36 = i;
      if ( i >= 2 )
      {
        break;
      }
      v13 = *(_QWORD *)&a1[2 * i + 12];
      if ( !v13 || v13 == v11 )
      {
        *(_QWORD *)&a1[2 * i + 12] = v11;
        break;
      }
    }
  }
  NtfsAcquireExclusiveFcb((__int64)a1, v11, 0LL, 0);
  v14 = *(_DWORD *)(v39 + 512);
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
    NtfsRaiseStatusInternal((__int64)a1, v15, 0, v11, 3232780LL);
  }
  if ( ClfsLsnLess(a4, (const CLFS_LSN *)(v11 + 240)) )
  {
    goto LABEL_66;
  }
  if ( *(_DWORD *)(a3 + 100) != 128 )
  {
    if ( *(_DWORD *)(a3 + 100) != 192 )
    {
      goto LABEL_66;
    }
    memset(v45, 0, 0x58uLL);
    v8 = 1;
    v16 = NtfsLookupInFileRecord((__int64)a1, v11, (_DWORD *)(v11 + 8), 192LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v45);
    if ( !v16 )
    {
LABEL_32:
      if ( !ClfsLsnEqual(a4, (const CLFS_LSN *)(v11 + 240)) )
      {
        if ( !a4 || (v20 = 1, (*(_DWORD *)(v11 + 4) & 0x100000) != 0) )
        {
          v20 = 0;
        }
        TxfUpdateTxfDataAttributeMembers(a1, (LARGE_INTEGER *)v11, v18, v19, v33, 0, v20, a4, 0LL, 0LL, 0LL, 0LL, 0LL);
      }
      NtfsCheckpointCurrentTransaction((__int64)a1);
      if ( v16 )
      {
        NtfsUpdateFileTimestampsForChange(v11, v42, ~(*(_DWORD *)(v11 + 176) >> 6) & 0x400000);
        v21 = &NtfsEmptyString;
        v22 = 192;
        goto LABEL_57;
      }
      goto LABEL_66;
    }
    NtfsMapAttributeValue((__int64)a1, v11, (PVOID *)&v40, &v46, &Bcb, (LARGE_INTEGER)v45);
    v17 = *v40;
    if ( *(_QWORD *)&v45[4] )
    {
      if ( !Bcb )
      {
LABEL_31:
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v41 + 152), 0);
        NtfsDeleteReparsePointInternal(a1, v11, v17, 1, (int **)v45);
        goto LABEL_32;
      }
      CcUnpinData(Bcb);
    }
    else
    {
      *(_QWORD *)&v45[4] = Bcb;
    }
    Bcb = 0LL;
    goto LABEL_31;
  }
  memset(v45, 0, 0x58uLL);
  v8 = 1;
  v27 = NtfsLookupInFileRecord((__int64)a1, v11, (_DWORD *)(v11 + 8), 128LL, &v43, 0LL, 1u, 0LL, 0, (__int64)v45);
  if ( v27 )
  {
    NtfsDeleteAttributeRecord((__int64)a1, v11, 7, (int **)v45);
  }
  if ( !a4 || (v28 = 1, (*(_DWORD *)(v11 + 4) & 0x100000) != 0) )
  {
    v28 = 0;
  }
  TxfUpdateTxfDataAttributeMembers(a1, (LARGE_INTEGER *)v11, v25, v26, v34, 0, v28, a4, 0LL, 0LL, 0LL, 0LL, 0LL);
  NtfsCheckpointCurrentTransaction((__int64)a1);
  if ( v27 )
  {
    v21 = &v43;
    v22 = *(_DWORD *)(a3 + 100);
LABEL_57:
    Scb = NtfsCreateScb((__int64)a1, v11, v22, v21, 1, 0LL, 0LL);
    v10 = (__int64)Scb;
    if ( Scb )
    {
      *((_QWORD *)Scb + 58) = 0LL;
      *((_QWORD *)Scb + 3) = 0LL;
      v30 = *((_DWORD *)Scb + 50);
      if ( (v30 & 0x20000) != 0 && *(__int64 *)(v10 + 32) < 0 && *(__int64 *)(v10 + 40) < 0 )
      {
        v31 = *(_DWORD *)(v10 + 200);
        if ( (v31 & 0x20000) != 0 )
        {
          v32 = *(_QWORD *)(v10 + 464);
          if ( v32 < 0 || *(__int64 *)(v10 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(v10 + 288) + 16LL) || v32 > 0) )
          {
            *(_QWORD *)(v10 + 464) = 0LL;
          }
        }
        *(_QWORD *)(v10 + 40) = 0LL;
      }
      *(_QWORD *)(v10 + 32) = 0LL;
      v23 = *(_DWORD *)(v10 + 200);
      if ( (v23 & 0x20000) != 0 )
      {
        v24 = *(_QWORD *)(v10 + 464);
        if ( v24 < 0 || *(__int64 *)(v10 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(v10 + 288) + 16LL) || v24 > 0) )
        {
          *(_QWORD *)(v10 + 464) = 0LL;
        }
      }
      *(_QWORD *)(v10 + 40) = 0LL;
      *(_DWORD *)(v10 + 256) = 0;
      *(_DWORD *)(v10 + 512) |= 0x40u;
    }
  }
LABEL_66:
  if ( v8 )
  {
    NtfsCleanupAttributeContext(v10, v45);
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
  }
}
