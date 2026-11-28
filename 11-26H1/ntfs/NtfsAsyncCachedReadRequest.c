/*
 * XREFs of NtfsAsyncCachedReadRequest @ 0x140010480
 * Callers:
 *     NtfsCachedRead @ 0x14000FF40 (NtfsCachedRead.c)
 * Callees:
 *     NtfsLockUserBuffer @ 0x140004AE0 (NtfsLockUserBuffer.c)
 *     NtfsCleanupIrpContext @ 0x140005300 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsExceptionFilter @ 0x140024D00 (NtfsExceptionFilter.c)
 *     TxfDereferenceTransaction @ 0x1401916D8 (TxfDereferenceTransaction.c)
 *     NtfsCleanupFailedTransaction @ 0x140288E2C (NtfsCleanupFailedTransaction.c)
 */

__int64 __fastcall NtfsAsyncCachedReadRequest(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        unsigned int a6,
        _BYTE *a7,
        __int64 a8)
{
  char v11; // r12
  __int64 v12; // r14
  __int64 v13; // rdx
  _QWORD *v14; // rdi
  PIRP TopLevelIrp; // rax
  _DWORD *v16; // rdx
  char v17; // al
  int v18; // ecx
  ULONG v19; // r9d
  void *v20; // rdx
  unsigned int v22; // r8d
  char v23; // [rsp+40h] [rbp-58h]

  v11 = 0;
  v23 = 0;
  v12 = *(_QWORD *)(a3 + 184);
  v14 = ExAllocateFromLookasideListEx(&NtfsAsyncCachedReadCtxLookasideList);
  if ( !v14 )
  {
    if ( !NtfsStatusDebugFlags )
      return 3221225626LL;
    v22 = 1838890;
    goto LABEL_38;
  }
  if ( *(_DWORD *)(a1 + 28) )
    NtfsCleanupFailedTransaction(a1);
  if ( (*(_DWORD *)(a1 + 12) & 0x100000) != 0 )
  {
    TopLevelIrp = IoGetTopLevelIrp();
    *((_QWORD *)TopLevelIrp + 4) = 0LL;
    if ( !*((_BYTE *)TopLevelIrp + 2) )
    {
      *((_DWORD *)TopLevelIrp + 1) = 0;
      IoSetTopLevelIrp(*((PIRP *)TopLevelIrp + 3));
    }
    *(_DWORD *)(a1 + 12) &= ~0x100000u;
  }
  if ( *(_QWORD *)(a1 + 400) )
  {
    LOBYTE(v13) = 1;
    TxfDereferenceTransaction(a1 + 400, v13);
  }
  *(_DWORD *)(a1 + 4) |= 0x400u;
  NtfsCleanupIrpContext(a1, 0);
  *(_QWORD *)(a1 + 112) = a3;
  if ( *(_WORD *)a3 == 6 )
  {
    v16 = *(_DWORD **)(a3 + 184);
    v17 = *(_BYTE *)(a1 + 32);
    if ( v17 == 3 || v17 == 4 )
    {
      *(_BYTE *)(a1 + 33) &= ~1u;
    }
    else
    {
      if ( v17 == 12 && *(_BYTE *)(a1 + 33) == 1 )
      {
        v19 = v16[2];
        goto LABEL_18;
      }
      if ( v17 == 13 && !*(_BYTE *)(a1 + 33) )
      {
        v18 = v16[6];
        if ( v18 == 590011 || v18 == 589939 )
        {
          v19 = v16[2];
LABEL_18:
          NtfsLockUserBuffer(a1, a3, IoWriteAccess, v19);
          goto LABEL_19;
        }
      }
      if ( v17 == 20 )
      {
        v19 = v16[4];
        if ( v19 )
          goto LABEL_18;
      }
    }
  }
LABEL_19:
  if ( !*(_QWORD *)(a3 + 8) )
  {
    if ( IoAllocateMdl(*(PVOID *)(a3 + 112), *(_DWORD *)(v12 + 8), 0, 0, (PIRP)a3) )
    {
      v11 = 1;
      v23 = 1;
      goto LABEL_22;
    }
    ExFreeToLookasideListEx(&NtfsAsyncCachedReadCtxLookasideList, v14);
    if ( !NtfsStatusDebugFlags )
      return 3221225626LL;
    v22 = 1838927;
LABEL_38:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, v22);
    return 3221225626LL;
  }
LABEL_22:
  *(_BYTE *)(*(_QWORD *)(a3 + 184) + 3LL) |= 1u;
  v20 = (void *)((unsigned __int64)(v14 + 4) | 3);
  *v14 = 0LL;
  v14[2] = 0LL;
  v14[4] = 0LL;
  v14[5] = 0LL;
  v14[6] = 0LL;
  v14[7] = 0LL;
  v14[8] = 0LL;
  v14[1] = a1;
  v14[3] = v20;
  v14[2] = *(_QWORD *)(a4 + 16);
  if ( v11 )
    *((_DWORD *)v14 + 16) |= 1u;
  v14[4] = NtfsAsyncCachedReadCompletionCallBack;
  v14[5] = v14;
  v14[6] = *(_QWORD *)(a3 + 8);
  *((_BYTE *)v14 + 56) = *(_BYTE *)(a3 + 64);
  *((_DWORD *)v14 + 15) = *(_DWORD *)(*(_QWORD *)(a4 + 192) + 8000LL);
  ExSetResourceOwnerPointerEx(*(PERESOURCE *)(a4 + 16), v20, 0);
  *a7 &= ~1u;
  if ( !(unsigned __int8)CcAsyncCopyRead(
                           a2,
                           &a5,
                           a6,
                           *(_BYTE *)(a1 + 12) & 1,
                           a8,
                           a3 + 48,
                           *(_QWORD *)(a3 + 152),
                           v14 + 4,
                           v23,
                           (unsigned __int64)(v14 + 4) | 3,
                           v14) )
  {
    if ( NtfsStatusDebugFlags )
      goto LABEL_27;
    while ( 1 )
    {
      NtfsRaiseStatusInternal(a1, -1073741595, 0, 0, 1839008LL);
LABEL_27:
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000E5, 0x1C0FA0u);
    }
  }
  return 259LL;
}
