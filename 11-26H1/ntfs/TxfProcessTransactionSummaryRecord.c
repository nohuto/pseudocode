/*
 * XREFs of TxfProcessTransactionSummaryRecord @ 0x140104818
 * Callers:
 *     TxfRollforwardRedo @ 0x14023E538 (TxfRollforwardRedo.c)
 * Callees:
 *     TxfHardErrorFcn @ 0x140001480 (TxfHardErrorFcn.c)
 *     TxfHandleRecoveryError @ 0x140036194 (TxfHandleRecoveryError.c)
 *     TxfRmInForcedRecovery @ 0x1400366E0 (TxfRmInForcedRecovery.c)
 *     TxfTransMgrSearchAddTrans @ 0x140190628 (TxfTransMgrSearchAddTrans.c)
 *     TxfDereferenceTransaction @ 0x1401916D8 (TxfDereferenceTransaction.c)
 */

__int64 __fastcall TxfProcessTransactionSummaryRecord(__int64 a1, __int64 a2, unsigned __int16 *a3, const CLFS_LSN *a4)
{
  unsigned int v4; // ebx
  char *v5; // rdi
  unsigned int i; // r12d
  const CLFS_LSN *v10; // rdx
  unsigned __int64 v11; // rax
  __int64 v12; // rcx
  unsigned __int64 v13; // rax
  __int64 v14; // rcx
  int v15; // ecx
  unsigned __int16 v16; // cx
  unsigned int v17; // esi
  __int64 v18; // rdx
  const CLFS_LSN *v19; // rcx
  const CLFS_LSN *v20; // rsi
  CLFS_LSN **v21; // rcx
  ULONGLONG v22; // rdx
  CLFS_LSN *v23; // rax
  const CLFS_LSN *v25; // [rsp+90h] [rbp+50h] BYREF
  const CLFS_LSN *v26; // [rsp+98h] [rbp+58h]

  v26 = a4;
  v4 = 0;
  v5 = (char *)a3 + a3[42];
  v25 = 0LL;
  for ( i = 0; i < a3[40]; ++i )
  {
    v4 = TxfTransMgrSearchAddTrans(a2, v5 + 16, 0LL, 19LL, 0LL, &v25);
    if ( (v4 & 0x80000000) != 0 || (v10 = v25) == 0LL )
    {
      if ( TxfRmInForcedRecovery(a2) )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfRecovery.c", 1094, "Status", v4);
        if ( v4 == -1073741801
          || (v11 = v4 + 1073741697, (unsigned int)v11 <= 0x22) && (v12 = 0x408000001LL, _bittest64(&v12, v11)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v4 == -1072037845
               || v4 == -1073741202
               || v4 == -1073741435
               || v4 == -1073741496
               || (v13 = v4 + 1073741667, (unsigned int)v13 <= 0x23) && (v14 = 0x800000041LL, _bittest64(&v14, v13))
               || v4 + 1073741811 <= 0x15 && (v15 = 2097219, _bittest(&v15, v4 + 1073741811))
               || v4 == -2147483626
               || v4 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        TxfHandleRecoveryError(a1, a2, 256LL, v4, (__int64)a3);
        v4 = 0;
        goto LABEL_37;
      }
      v10 = v25;
    }
    if ( v4 )
    {
      TxfHardErrorFcn(a1, a2, v4, 0x300454u);
      return v4;
    }
    v16 = *((_WORD *)v5 + 16);
    v17 = (v16 >> 3) & 1 | ((v16 & 2) << 24) | ((v16 & 1) << 24);
    if ( (v16 & 0x10) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)&v10[2], 0x40000u);
      v10 = v25;
    }
    if ( ClfsLsnNull(v10 + 5) )
    {
      _InterlockedAnd((volatile signed __int32 *)&v25[2], 0xFCFFFFFF);
      _InterlockedOr((volatile signed __int32 *)&v25[2], v17);
      v20 = v26;
      v25[6] = *(const CLFS_LSN *)v5;
      v25[9] = *(const CLFS_LSN *)(v5 + 8);
      v25[7] = *v20;
      v25[5] = *(const CLFS_LSN *)v5;
      v25[4] = *v20;
      KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
      v21 = (CLFS_LSN **)(a2 + 168);
      v22 = *(_QWORD *)(a2 + 168);
      v23 = (CLFS_LSN *)&v25[15];
      if ( *(_QWORD *)(v22 + 8) != a2 + 168 )
        __fastfail(3u);
      v23->ullOffset = v22;
      v23[1].ullOffset = (ULONGLONG)v21;
      *(_QWORD *)(v22 + 8) = v23;
      *v21 = v23;
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 236));
      KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
    }
    else
    {
      v19 = v25;
      if ( (v25[2].offset.idxRecord & 0x3000001) == v17 )
      {
        if ( ClfsLsnEqual(v25 + 6, (const CLFS_LSN *)v5)
          && !ClfsLsnEqual(v25 + 9, (const CLFS_LSN *)v5 + 1)
          && ClfsLsnEqual(v25 + 6, v25 + 5) )
        {
          ClfsLsnLess(v25 + 9, (const CLFS_LSN *)v5 + 1);
        }
        v19 = v25;
      }
      v19[7] = *v26;
    }
    LOBYTE(v18) = 1;
    TxfDereferenceTransaction(&v25, v18);
LABEL_37:
    v5 += a3[41];
  }
  return v4;
}
