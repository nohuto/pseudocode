/*
 * XREFs of TrimMarkedForEvictionAllocations
 * Callers:
 *     ?TrimMarkedForEvictionAllocations@VIDMM_PHYSICAL_ADAPTER_LEGACY@@UEAAX_K@Z
 *     PageInAllocation_0
 * Callees:
 *     ?TrimMarkedForEvictionAllocations@VIDMM_SEGMENT@@QEAAXPEA_K@Z
 */

__int64 __fastcall TrimMarkedForEvictionAllocations(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int16 i; // bx
  __int64 result; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  unsigned __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2;
  for ( i = 0; ; ++i )
  {
    result = i;
    if ( (unsigned int)i >= *(_DWORD *)(a1 + 148) )
    {
      break;
    }
    v6 = *(_QWORD *)(*(_QWORD *)(a1 + 1768) + 8LL * i);
    if ( *(_DWORD *)(v6 + 108) != 1 && *(_QWORD *)(v6 + 264) != v6 + 264 )
    {
      VIDMM_SEGMENT::TrimMarkedForEvictionAllocations((VIDMM_SEGMENT *)v6, &v8, a3);
      if ( !v8 )
      {
        result = *(_QWORD *)&g_IsInternalReleaseOrDbg;
        if ( g_IsInternalReleaseOrDbg )
        {
          result = WdLogNewEntry5_WdTrace(v7);
          WdLogGlobalForLineNumber = 1610;
        }
        return result;
      }
    }
  }
  return result;
}
