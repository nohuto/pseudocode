/*
 * XREFs of MiQueryBasicInfo
 * Callers:
 *     MmQueryVirtualMemory
 * Callees:
 *     MiMemoryClassBasicInfo
 *     MiQueryReturnResults
 *     MiSetBasicInfoPartitionId
 */

__int64 __fastcall MiQueryBasicInfo(__int64 a1)
{
  int v2; // ecx
  __int64 v3; // rdx
  unsigned __int64 v4; // rax
  unsigned int v5; // edx
  __int128 v7; // [rsp+20h] [rbp-38h] BYREF
  __int128 v8; // [rsp+30h] [rbp-28h]
  __int128 v9; // [rsp+40h] [rbp-18h]

  v2 = *(_DWORD *)a1;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  if ( MiMemoryClassBasicInfo(v2) )
  {
    v4 = *(_QWORD *)(a1 + 40) & 0xFFFFFFFFFFFFF000uLL;
    LODWORD(v9) = 0x10000;
    *(_QWORD *)&v7 = v4;
    *((_QWORD *)&v8 + 1) = v3 - v4;
    *(_QWORD *)((char *)&v9 + 4) = 1LL;
    MiSetBasicInfoPartitionId((__int64)&v7, 0);
    *(_QWORD *)(a1 + 56) = 48LL;
    *(_QWORD *)(a1 + 64) = &v7;
  }
  else
  {
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  MiQueryReturnResults(a1);
  if ( !MiMemoryClassBasicInfo(*(_DWORD *)a1) )
  {
    return (unsigned int)-1073741503;
  }
  return v5;
}
