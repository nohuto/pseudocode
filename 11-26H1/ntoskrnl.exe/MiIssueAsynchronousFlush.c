/*
 * XREFs of MiIssueAsynchronousFlush
 * Callers:
 *     MiFlushSubsection
 * Callees:
 *     IoAsynchronousPageWrite
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiFlushComplete
 *     MiGetAsynchronousFlushEntry
 */

__int64 __fastcall MiIssueAsynchronousFlush(
        struct _FILE_OBJECT *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        LARGE_INTEGER a5,
        char a6,
        int a7,
        __int64 a8)
{
  struct _MDL *v11; // rbp
  __int64 v12; // rdx
  unsigned int v13; // r14d
  unsigned __int8 CurrentIrql; // di
  __int64 v16; // rdx

  *(_WORD *)(a2 + 48) = 0;
  *(_BYTE *)(a2 + 50) = 6;
  *(_DWORD *)(a2 + 52) = 0;
  *(_QWORD *)(a2 + 64) = a2 + 56;
  *(_QWORD *)(a2 + 56) = a2 + 56;
  v11 = *(struct _MDL **)(a2 + 72);
  *(_DWORD *)a2 = 0;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 16) = (char *)v11 + 8 * ((unsigned __int64)v11->ByteCount >> 12) + 48;
  if ( a4 )
  {
    _InterlockedAdd((volatile signed __int32 *)(a4 + 16), 1u);
  }
  v13 = IoAsynchronousPageWrite(
          a1,
          v11,
          &a5,
          (LARGE_INTEGER)MiFlushComplete,
          (void *)a2,
          a7,
          0,
          a6,
          a8,
          (struct _IO_STATUS_BLOCK *)a2,
          (IRP **)(a2 + 24));
  if ( v13 >> 30 != 3 )
  {
    return MiGetAsynchronousFlushEntry(a3, v12);
  }
  *(_DWORD *)a2 = v13;
  *(_QWORD *)(a2 + 8) = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 1 )
  {
    __writecr8(1uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v12) = 1;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v12);
  }
  MiFlushComplete(a2, a2, 0LL);
  if ( KiIrqlFlags )
  {
    LOBYTE(v16) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v16);
  }
  __writecr8(CurrentIrql);
  if ( a4 )
  {
    *(_DWORD *)(a4 + 20) = v13;
  }
  v11->ByteCount = 0;
  return 0LL;
}
