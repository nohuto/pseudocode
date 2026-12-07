/*
 * XREFs of MiInitializeDemandCoalesceContext
 * Callers:
 *     MiCreateLargePfnList
 *     MiCreatePagingFileCommit
 *     MiGetLargePagesForSystemMapping
 *     MiPartitionTransferAllocatePrepare
 *     MiPfPrepareSequentialReadList
 *     MiPrefetchVirtualMemory
 *     MiProcessVaContiguityInformation
 *     MiValidateMdlAllocationRequest
 * Callees:
 *     <none>
 */

__int64 __fastcall MiInitializeDemandCoalesceContext(char *a1, __int64 a2, unsigned __int64 a3, int a4)
{
  __int64 v4; // rbp
  __int64 v8; // r11
  char *v9; // rsi
  __int64 v10; // r9
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 result; // rax
  unsigned __int64 v14; // rcx

  v4 = (unsigned __int16)KeNumberNodes;
  v8 = 8LL;
  if ( ((unsigned __int8)a1 & 4) != 0 )
  {
    *(_DWORD *)a1 = (unsigned __int16)KeNumberNodes;
    v9 = a1 + 4;
    v10 = 0LL;
    v11 = 4LL;
  }
  else
  {
    v9 = a1;
    v10 = 1LL;
    v11 = 8LL;
  }
  memset64(v9, v4 | (v4 << 32), 1uLL);
  if ( v10 )
  {
    *(_DWORD *)&v9[v11] = v4;
  }
  v12 = 0LL;
  for ( result = 0LL; (unsigned int)result < 3; result = (unsigned int)(result + 1) )
  {
    if ( a2 == MiPageSizes[(unsigned int)result] )
    {
      v12 = MiDemandLargePageCoalesceTimeBounds[(unsigned int)result];
      break;
    }
  }
  if ( a3 < 8 )
  {
    v8 = a3;
  }
  v14 = v8 * v12;
  if ( !a4 )
  {
    v14 <<= 7;
    result = 1000000LL;
    if ( v14 >= 0xF4240 )
    {
      v14 = 1000000LL;
    }
  }
  *((_QWORD *)a1 + 6) = 0LL;
  *((_QWORD *)a1 + 7) = 0LL;
  *((_QWORD *)a1 + 5) = v14;
  return result;
}
