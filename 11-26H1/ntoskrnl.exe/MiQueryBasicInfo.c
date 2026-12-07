/*
 * XREFs of MiQueryBasicInfo
 * Callers:
 *     MmQueryVirtualMemory
 * Callees:
 *     MiMemoryClassBasicInfo
 *     MiQueryReturnResults
 *     MiSetBasicInfoPartitionId
 */

__int64 __fastcall MiQueryBasicInfo(__int64 a1, __int64 a2)
{
  int v3; // ecx
  __int64 v4; // rdx
  unsigned __int64 v5; // rax
  unsigned int ReturnResults; // eax
  unsigned int v7; // edx
  __int128 v9; // [rsp+20h] [rbp-38h] BYREF
  __int128 v10; // [rsp+30h] [rbp-28h]
  __int128 v11; // [rsp+40h] [rbp-18h]

  v3 = *(_DWORD *)a1;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  if ( MiMemoryClassBasicInfo(v3, a2) )
  {
    v5 = *(_QWORD *)(a1 + 40) & 0xFFFFFFFFFFFFF000uLL;
    LODWORD(v11) = 0x10000;
    *(_QWORD *)&v9 = v5;
    *((_QWORD *)&v10 + 1) = v4 - v5;
    *(_QWORD *)((char *)&v11 + 4) = 1LL;
    MiSetBasicInfoPartitionId((__int64)&v9, 0);
    *(_QWORD *)(a1 + 56) = 48LL;
    *(_QWORD *)(a1 + 64) = &v9;
  }
  else
  {
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  ReturnResults = MiQueryReturnResults(a1);
  if ( !MiMemoryClassBasicInfo(*(_DWORD *)a1, ReturnResults) )
  {
    return (unsigned int)-1073741503;
  }
  return v7;
}
