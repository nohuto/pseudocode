/*
 * XREFs of TxfPTRDORCheckBufferSize
 * Callers:
 *     TxfPrepareToRenameDirectoryOnRollback
 * Callees:
 *     memmove
 */

void __fastcall TxfPTRDORCheckBufferSize(unsigned __int16 *a1, unsigned __int16 a2)
{
  PVOID PoolWithTag; // rax
  const void *v5; // rdx
  PVOID v6; // rsi

  if ( a2 > a1[1] )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), a2, '1fxT');
    v5 = (const void *)*((_QWORD *)a1 + 1);
    v6 = PoolWithTag;
    if ( v5 )
    {
      memmove(PoolWithTag, v5, *a1);
      ExFreePoolWithTag(*((PVOID *)a1 + 1), 0);
    }
    *((_QWORD *)a1 + 1) = v6;
    a1[1] = a2;
  }
}
