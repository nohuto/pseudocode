/*
 * XREFs of HvWriteLogFile
 * Callers:
 *     CmpFlushHive
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CmpDoFileSetSizeEx
 *     CmpFileFlushAndPurge
 *     CmpTraceHiveFlushWroteLogFile
 *     HvpGenerateLogEntryChecksums
 *     HvpLogTypeToLogArrayIndex
 */

__int64 __fastcall HvWriteLogFile(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v5; // rax
  unsigned int v6; // ebp
  __int64 v7; // r15
  __int64 v8; // rsi
  signed __int64 *v9; // rdx
  signed __int64 v10; // r8
  __int64 i; // rdi
  __int64 result; // rax
  unsigned int v13; // eax
  _DWORD *v14; // r14
  __int64 v15; // [rsp+20h] [rbp-48h]

  if ( (*(_DWORD *)(a1 + 160) & 0x8001) != 0 )
  {
    return 0LL;
  }
  v5 = *(unsigned int *)(a1 + 168);
  if ( !(_DWORD)v5 || !*(_QWORD *)(a1 + 8 * v5 + 1544) )
  {
    return 3221225485LL;
  }
  v6 = *(_DWORD *)(a1 + 1720);
  v7 = *(_QWORD *)(a1 + 1712);
  v8 = *(unsigned int *)(a1 + 1724);
  HvpGenerateLogEntryChecksums(v7, v6, *(_BYTE *)(a1 + 1728));
  if ( *(_DWORD *)(a1 + 168) == 1 || *(_DWORD *)(a1 + 168) == 4 )
  {
    v9 = (signed __int64 *)(a1 + 1816);
  }
  else if ( *(_DWORD *)(a1 + 168) == 5 )
  {
    v9 = (signed __int64 *)(a1 + 1824);
  }
  else
  {
    v9 = 0LL;
  }
  v10 = v8 + *(unsigned int *)(a1 + 180);
  if ( v10 > *v9 )
  {
    CmpDoFileSetSizeEx(a1, *(_DWORD *)(a1 + 168), v10, 1);
  }
  for ( i = 0LL; (unsigned int)i < v6; i = (unsigned int)(i + 1) )
  {
    v14 = (_DWORD *)(v7 + 24 * i);
    LODWORD(v15) = 0;
    *v14 = *(_DWORD *)(a1 + 180);
    result = guard_dispatch_icall_no_overrides(a1, *(unsigned int *)(a1 + 168), v14, 1LL, v15);
    if ( (int)result < 0 )
    {
      return result;
    }
    *(_DWORD *)(a1 + 180) += v14[4];
  }
  result = CmpFileFlushAndPurge(a1, *(_DWORD *)(a1 + 168));
  if ( (int)result >= 0 )
  {
    ++*(_DWORD *)(a1 + 172);
    LOBYTE(v13) = HvpLogTypeToLogArrayIndex(*(_DWORD *)(a1 + 168));
    *(_BYTE *)(v13 + a1 + 192) = 1;
    CmpTraceHiveFlushWroteLogFile(v13, v8);
    *a3 = v8;
    return 0LL;
  }
  return result;
}
