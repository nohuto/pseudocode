/*
 * XREFs of TxfDeleteIsoNamesForTransaction
 * Callers:
 *     TxfTransCleanupOnTransEnd
 * Callees:
 *     NtfsDecrementCloseCounts
 *     NtfsStatusTraceAndDebugInternal
 *     TxfReportDirNotifyOnCommit
 */

void __fastcall TxfDeleteIsoNamesForTransaction(__int64 a1, __int64 a2, __int64 a3)
{
  RTL_AVL_TABLE *v5; // r15
  _WORD *i; // rax
  __int64 v7; // rsi
  __int16 v8; // ax
  __int64 v9; // rdi
  _BYTE *v10; // r12
  char v11; // cl
  RTL_AVL_TABLE *Table; // [rsp+58h] [rbp-40h]

  v5 = (RTL_AVL_TABLE *)(a2 + 120);
  Table = (RTL_AVL_TABLE *)(a2 + 120);
  for ( i = RtlEnumerateGenericTableAvl((PRTL_AVL_TABLE)(a2 + 120), 1u); ; i = RtlEnumerateGenericTableAvl(v5, 0) )
  {
    v7 = (__int64)i;
    if ( !i )
    {
      break;
    }
    v8 = *i & 3;
    if ( v8 == 2 )
    {
      v9 = v7;
    }
    else if ( v8 == 1 )
    {
      v9 = *(_QWORD *)(v7 + 8);
    }
    else
    {
      v9 = 0LL;
    }
    if ( *(_QWORD *)(v9 + 24) == a3 )
    {
      v10 = (_BYTE *)(v9 + 32);
      v11 = *(_BYTE *)(v9 + 32);
      if ( v8 == 1 )
      {
        *v10 = v11 - 1;
      }
      else
      {
        v7 = *(_QWORD *)(v9 + 8);
        if ( v11 )
        {
          continue;
        }
      }
      if ( v7 )
      {
        if ( *(_BYTE *)(v7 + 3) )
        {
          TxfReportDirNotifyOnCommit(a2, a3, v7);
        }
        RtlDeleteElementGenericTableAvl(v5, (PVOID)v7);
      }
      if ( !*v10 )
      {
        if ( *(_BYTE *)(v9 + 3) )
        {
          TxfReportDirNotifyOnCommit(a2, a3, v9);
        }
        RtlDeleteElementGenericTableAvl(v5, (PVOID)v9);
      }
    }
  }
  if ( *(_QWORD *)(a2 + 48) && RtlIsGenericTableEmptyAvl(Table) )
  {
    NtfsDecrementCloseCounts(a1, *(_QWORD *)(a2 + 48), 0LL, 0, 0, 1, 0LL);
    *(_QWORD *)(a2 + 48) = 0LL;
  }
}
