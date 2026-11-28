/*
 * XREFs of TxfDeleteIsoNamesForTransaction @ 0x1401E9CFC
 * Callers:
 *     TxfTransCleanupOnTransEnd @ 0x1401E9454 (TxfTransCleanupOnTransEnd.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecrementCloseCounts @ 0x14001E280 (NtfsDecrementCloseCounts.c)
 *     TxfReportDirNotifyOnCommit @ 0x1401E9F40 (TxfReportDirNotifyOnCommit.c)
 */

char __fastcall TxfDeleteIsoNamesForTransaction(int a1, __int64 a2, __int64 a3)
{
  _RTL_AVL_TABLE *v5; // r15
  _WORD *i; // rax
  _WORD *v7; // rsi
  __int16 v8; // ax
  _WORD *v9; // rdi
  _BYTE *v10; // r12
  char v11; // cl
  _RTL_AVL_TABLE *Table; // [rsp+58h] [rbp-40h]

  v5 = (_RTL_AVL_TABLE *)(a2 + 120);
  Table = (_RTL_AVL_TABLE *)(a2 + 120);
  for ( i = RtlEnumerateGenericTableAvl((PRTL_AVL_TABLE)(a2 + 120), 1u); ; i = RtlEnumerateGenericTableAvl(v5, 0) )
  {
    v7 = i;
    if ( !i )
      break;
    v8 = *i & 3;
    if ( v8 == 2 )
    {
      v9 = v7;
    }
    else if ( v8 == 1 )
    {
      v9 = (_WORD *)*((_QWORD *)v7 + 1);
    }
    else
    {
      v9 = 0LL;
    }
    if ( *((_QWORD *)v9 + 3) == a3 )
    {
      v10 = v9 + 16;
      v11 = *((_BYTE *)v9 + 32);
      if ( v8 == 1 )
      {
        *v10 = v11 - 1;
      }
      else
      {
        v7 = (_WORD *)*((_QWORD *)v9 + 1);
        if ( v11 )
          continue;
      }
      if ( v7 )
      {
        if ( *((_BYTE *)v7 + 3) )
          TxfReportDirNotifyOnCommit(a2, a3, v7);
        RtlDeleteElementGenericTableAvl(v5, v7);
      }
      if ( !*v10 )
      {
        if ( *((_BYTE *)v9 + 3) )
          TxfReportDirNotifyOnCommit(a2, a3, v9);
        RtlDeleteElementGenericTableAvl(v5, v9);
      }
    }
  }
  if ( *(_QWORD *)(a2 + 48) )
  {
    LOBYTE(i) = RtlIsGenericTableEmptyAvl(Table);
    if ( (_BYTE)i )
    {
      LOBYTE(i) = (unsigned __int8)NtfsDecrementCloseCounts(a1, *(_QWORD *)(a2 + 48), 0LL, 0, 0, 1, 0LL);
      *(_QWORD *)(a2 + 48) = 0LL;
    }
  }
  return (char)i;
}
