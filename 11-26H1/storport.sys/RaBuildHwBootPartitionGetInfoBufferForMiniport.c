/*
 * XREFs of RaBuildHwBootPartitionGetInfoBufferForMiniport
 * Callers:
 *     RaidAdapterHwBootPartitionGetInfoIoctl
 * Callees:
 *     RaidAllocatePool
 */

__int64 __fastcall RaBuildHwBootPartitionGetInfoBufferForMiniport(_QWORD *a1, __int64 a2, _QWORD *a3, _DWORD *a4)
{
  __int64 v4; // rbx
  unsigned int v5; // edi
  __int64 v6; // rbp
  __int64 v9; // rsi
  char *Pool; // rax
  int v11; // ecx
  __int64 result; // rax

  v4 = a1[8];
  v5 = 0;
  v6 = *(_QWORD *)(a2 + 24);
  if ( *(_DWORD *)v4 == 1431193940 )
  {
    v9 = *(_QWORD *)(v4 + 24);
  }
  else
  {
    v9 = a1[8];
  }
  if ( *(_DWORD *)v4 != 1431193940 )
  {
    v4 = 0LL;
  }
  Pool = (char *)RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x58uLL, 0x72536152u, a1);
  if ( Pool )
  {
    *(_DWORD *)Pool = 28;
    *((_DWORD *)Pool + 4) = 1771408;
    *(_QWORD *)(Pool + 4) = 0x464E4950544F4F42LL;
    if ( v4 )
    {
      v11 = *(_DWORD *)(v4 + 1392);
    }
    else
    {
      v11 = *(_DWORD *)(v9 + 4188);
    }
    *((_DWORD *)Pool + 3) = v11;
    *((_DWORD *)Pool + 6) = 60;
    *((_DWORD *)Pool + 7) = 1;
    *((_DWORD *)Pool + 8) = 24;
    *((_DWORD *)Pool + 9) = 3;
    *((_DWORD *)Pool + 10) = *(_DWORD *)(v6 + 16);
    *((_DWORD *)Pool + 12) = 32;
    *((_DWORD *)Pool + 11) = 56;
    *((_DWORD *)Pool + 14) = 1;
    *((_DWORD *)Pool + 15) = 32;
  }
  else
  {
    v5 = -1073741670;
  }
  *a3 = Pool;
  result = v5;
  *a4 = 88;
  return result;
}
