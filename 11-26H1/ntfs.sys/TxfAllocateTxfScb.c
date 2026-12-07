/*
 * XREFs of TxfAllocateTxfScb
 * Callers:
 *     TxfCreateTxfScb
 *     TxfSetUpNtfsPtrs
 * Callees:
 *     memmove
 *     memset
 */

_DWORD *__fastcall TxfAllocateTxfScb(__int64 a1, int a2, const void **a3)
{
  char *PoolWithTag; // rax
  _DWORD *v7; // rbx
  _KMUTANT *v8; // rax
  void *v9; // rcx
  _DWORD *result; // rax
  __int64 v11; // rax
  unsigned int v12; // eax
  PVOID v13; // rax

  PoolWithTag = (char *)ExAllocatePoolWithTag(PoolType, 0xE8uLL, 'csxT');
  v7 = PoolWithTag;
  if ( !PoolWithTag )
  {
    return 0LL;
  }
  memset(PoolWithTag + 8, 0, 0xE0uLL);
  *v7 = 15206165;
  v7[1] = a2;
  if ( *(_WORD *)a3 )
  {
    *((_WORD *)v7 + 4) = *(_WORD *)a3;
    v12 = *((unsigned __int16 *)a3 + 1);
    *((_WORD *)v7 + 5) = v12;
    v13 = ExAllocatePoolWithTag(PoolType, v12, 'kfxT');
    *((_QWORD *)v7 + 2) = v13;
    if ( !v13 )
    {
LABEL_7:
      ExFreePoolWithTag(v7, 0);
      return 0LL;
    }
    memmove(v13, a3[1], *(unsigned __int16 *)a3);
  }
  if ( a2 == 128 )
  {
    v8 = (_KMUTANT *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x38uLL, 'lfxT');
    *((_QWORD *)v7 + 15) = v8;
    if ( !v8 )
    {
      v9 = (void *)*((_QWORD *)v7 + 2);
      if ( v9 )
      {
        ExFreePoolWithTag(v9, 0);
      }
      goto LABEL_7;
    }
    KeInitializeMutex(v8, 0);
  }
  v11 = *(_QWORD *)(a1 + 32);
  if ( v11 )
  {
    *((_QWORD *)v7 + 9) = v11;
    *(_QWORD *)(*(_QWORD *)(a1 + 32) + 80LL) = v7;
  }
  *(_QWORD *)(a1 + 32) = v7;
  result = v7;
  ++v7[7];
  *((_QWORD *)v7 + 8) = a1;
  return result;
}
