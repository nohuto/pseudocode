/*
 * XREFs of TxfProcessTransactionSummaryRecord
 * Callers:
 *     TxfRollforwardRedo
 * Callees:
 *     TxfDereferenceTransaction
 *     TxfHandleRecoveryError
 *     TxfHardErrorFcn
 *     TxfRmInForcedRecovery
 *     TxfTransMgrSearchAddTrans
 */

__int64 __fastcall TxfProcessTransactionSummaryRecord(__int64 a1, __int64 a2, unsigned __int16 *a3, _QWORD *a4)
{
  int v4; // ebx
  char *v5; // rdi
  unsigned int i; // r12d
  __int64 v10; // rdx
  unsigned __int64 v11; // rax
  __int64 v12; // rcx
  unsigned __int64 v13; // rax
  __int64 v14; // rcx
  int v15; // ecx
  unsigned __int16 v16; // cx
  unsigned int v17; // esi
  __int64 v18; // rcx
  _QWORD *v19; // rsi
  _QWORD *v20; // rcx
  __int64 v21; // rdx
  _QWORD *v22; // rax
  __int64 v24; // [rsp+90h] [rbp+50h] BYREF
  _QWORD *v25; // [rsp+98h] [rbp+58h]

  v25 = a4;
  v4 = 0;
  v5 = (char *)a3 + a3[42];
  v24 = 0LL;
  for ( i = 0; i < a3[40]; ++i )
  {
    v4 = TxfTransMgrSearchAddTrans(a2, (_OWORD *)v5 + 1, 0LL, 19, 0LL, &v24);
    if ( v4 < 0 || (v10 = v24) == 0 )
    {
      if ( TxfRmInForcedRecovery(a2) )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfRecovery.c", 1094, "Status", v4);
        if ( v4 == -1073741801
          || (v11 = (unsigned int)(v4 + 1073741697), (unsigned int)v11 <= 0x22)
          && (v12 = 0x408000001LL, _bittest64(&v12, v11)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v4 == -1072037845
               || v4 == -1073741202
               || v4 == -1073741435
               || v4 == -1073741496
               || (v13 = (unsigned int)(v4 + 1073741667), (unsigned int)v13 <= 0x23)
               && (v14 = 0x800000041LL, _bittest64(&v14, v13))
               || (unsigned int)(v4 + 1073741811) <= 0x15 && (v15 = 2097219, _bittest(&v15, v4 + 1073741811))
               || v4 == -2147483626
               || v4 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        TxfHandleRecoveryError(a1, a2, 0x100u, v4, (__int64)a3);
        v4 = 0;
        goto LABEL_37;
      }
      v10 = v24;
    }
    if ( v4 )
    {
      TxfHardErrorFcn(a1, a2, v4, 0x300454u);
      return (unsigned int)v4;
    }
    v16 = *((_WORD *)v5 + 16);
    v17 = (v16 >> 3) & 1 | ((v16 & 2) << 24) | ((v16 & 1) << 24);
    if ( (v16 & 0x10) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(v10 + 16), 0x40000u);
      v10 = v24;
    }
    if ( ClfsLsnNull((const CLFS_LSN *)(v10 + 40)) )
    {
      _InterlockedAnd((volatile signed __int32 *)(v24 + 16), 0xFCFFFFFF);
      _InterlockedOr((volatile signed __int32 *)(v24 + 16), v17);
      v19 = v25;
      *(_QWORD *)(v24 + 48) = *(_QWORD *)v5;
      *(_QWORD *)(v24 + 72) = *((_QWORD *)v5 + 1);
      *(_QWORD *)(v24 + 56) = *v19;
      *(_QWORD *)(v24 + 40) = *(_QWORD *)v5;
      *(_QWORD *)(v24 + 32) = *v19;
      KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
      v20 = (_QWORD *)(a2 + 168);
      v21 = *(_QWORD *)(a2 + 168);
      v22 = (_QWORD *)(v24 + 120);
      if ( *(_QWORD *)(v21 + 8) != a2 + 168 )
      {
        __fastfail(3u);
      }
      *v22 = v21;
      v22[1] = v20;
      *(_QWORD *)(v21 + 8) = v22;
      *v20 = v22;
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 236));
      KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
    }
    else
    {
      v18 = v24;
      if ( (*(_DWORD *)(v24 + 16) & 0x3000001) == v17 )
      {
        if ( ClfsLsnEqual((const CLFS_LSN *)(v24 + 48), (const CLFS_LSN *)v5)
          && !ClfsLsnEqual((const CLFS_LSN *)(v24 + 72), (const CLFS_LSN *)v5 + 1)
          && ClfsLsnEqual((const CLFS_LSN *)(v24 + 48), (const CLFS_LSN *)(v24 + 40)) )
        {
          ClfsLsnLess((const CLFS_LSN *)(v24 + 72), (const CLFS_LSN *)v5 + 1);
        }
        v18 = v24;
      }
      *(_QWORD *)(v18 + 56) = *v25;
    }
    TxfDereferenceTransaction(&v24, 1);
LABEL_37:
    v5 += a3[41];
  }
  return (unsigned int)v4;
}
