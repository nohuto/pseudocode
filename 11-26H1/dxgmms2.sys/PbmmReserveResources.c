/*
 * XREFs of ?PbmmReserveResources@@YAJPEAUPBMM_ALLOCATOR@@PEAUPBMM_RESERVE_STATE@@I@Z
 * Callers:
 *     PageInAllocation
 * Callees:
 *     PrepareReservePass
 *     ReserveResourcesForOneAllocation
 */

__int64 __fastcall PbmmReserveResources(
        struct PBMM_ALLOCATOR *a1,
        struct PBMM_RESERVE_STATE *a2,
        __int64 a3,
        unsigned int a4)
{
  unsigned int v6; // edi
  __int64 v7; // rdx
  __int64 result; // rax
  __int64 v9; // rcx
  unsigned int v10; // r8d

  v6 = 0;
  while ( *((_DWORD *)a2 + 13) < 4u )
  {
    while ( 1 )
    {
      v7 = *((_QWORD *)a2 + 4);
      if ( !v7 )
      {
        break;
      }
      result = ReserveResourcesForOneAllocation((__int64)a1, v7 - 24, (__int64)a2, a4);
      v6 = result;
      if ( (int)result < 0 )
      {
        return result;
      }
      v9 = **((_QWORD **)a2 + 4);
      *((_QWORD *)a2 + 4) = v9;
      if ( v9 )
      {
        *((_QWORD *)a2 + 5) = *(_QWORD *)(v9 + 8);
        *((_DWORD *)a2 + 12) = 0;
      }
    }
    v10 = *((_DWORD *)a2 + 13) + 1;
    *((_DWORD *)a2 + 13) = v10;
    if ( v10 < 4 )
    {
      PrepareReservePass((__int64)a1, (__int64)a2, v10);
    }
  }
  return v6;
}
