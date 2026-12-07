/*
 * XREFs of SmmIommuMapStagingArray
 * Callers:
 *     SmmMapPagesToIommuInternal
 * Callees:
 *     DxgkLogInternalTriageEvent
 *     SmmIoMmuReferencePages
 *     SmmIoMmuUnmapStagingArray
 *     SmmMapIommu
 */

__int64 __fastcall SmmIommuMapStagingArray(__int64 a1, __int64 a2)
{
  int v2; // r14d
  unsigned int v4; // ebx
  __int64 v6; // rsi
  unsigned int v7; // eax
  unsigned int v8; // eax
  __int64 v10; // [rsp+28h] [rbp-60h]

  v2 = 0;
  v4 = 0;
  while ( 1 )
  {
    LODWORD(v6) = SmmIoMmuReferencePages(a1 + 64, a2, 1);
    if ( (int)v6 < 0 )
    {
      break;
    }
    v7 = *(_DWORD *)(a2 + 28);
    if ( v7 )
    {
      v6 = (int)SmmMapIommu(a1, 0LL, *(_QWORD *)(a2 + 8), v7);
      if ( (int)v6 < 0 )
      {
        WdLogSingleEntry3(2LL, a1, *(unsigned int *)(a2 + 24), v6);
        v10 = *(unsigned int *)(a2 + 24);
        WdLogGlobalForLineNumber = 759;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to map referenced PFNs IOMMU. pIommu=0x%.16I64x, InputIndex=%u, Status=0x%.8x",
          a1,
          v10,
          v6,
          0LL,
          0LL);
        break;
      }
      v4 += *(_DWORD *)(a2 + 28);
      v2 = *(_DWORD *)(a2 + 24);
    }
    v8 = *(_DWORD *)(a2 + 16);
    if ( *(_DWORD *)(a2 + 24) == v8 )
    {
      WdLogSingleEntry3(4LL, a1, v8, v4);
      WdLogGlobalForLineNumber = 794;
      return (unsigned int)v6;
    }
  }
  if ( v2 )
  {
    *(_DWORD *)(a2 + 16) = v2;
    *(_DWORD *)(a2 + 24) = 0;
    SmmIoMmuUnmapStagingArray(a1, a2);
  }
  return (unsigned int)v6;
}
