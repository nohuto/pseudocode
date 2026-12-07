/*
 * XREFs of PfFbLogEntryReserve
 * Callers:
 *     PfTFiNotifyFileInfoDeleteCallback
 *     PfTFiNotifyFileStreamCreateCallback
 *     PfTFiNotifyVolumeCreateCallback
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 */

__int64 __fastcall PfFbLogEntryReserve(__int64 a1, __int64 a2, PSLIST_ENTRY *a3, _QWORD *a4, unsigned int a5)
{
  PSLIST_ENTRY v9; // rdx
  __int64 v10; // r8
  int v11; // edi

  while ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)a2) )
  {
    while ( 1 )
    {
      v9 = RtlpInterlockedPopEntrySList((PSLIST_HEADER)(a2 + 32));
      if ( v9 )
      {
        break;
      }
      v9 = RtlpInterlockedPopEntrySList((PSLIST_HEADER)(a2 + 16));
      if ( v9 )
      {
        break;
      }
      v11 = guard_dispatch_icall_no_overrides(a1, a2);
      if ( v11 < 0 )
      {
        goto LABEL_13;
      }
    }
    v10 = *((_QWORD *)&v9[1].Next + 1);
    if ( a5 <= (__int64)v9[2].Next - v10 )
    {
      *a4 = v10;
      v11 = 0;
      *a3 = v9;
      return (unsigned int)v11;
    }
    if ( !*((_DWORD *)&v9[2].Next + 2) )
    {
      RtlpInterlockedPushEntrySList((PSLIST_HEADER)(a2 + 16), v9);
      v11 = -1073741789;
LABEL_13:
      ++*(_DWORD *)(a2 + 116);
      *(_DWORD *)(a2 + 120) += a5;
      ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)a2);
      return (unsigned int)v11;
    }
    guard_dispatch_icall_no_overrides(a1);
  }
  return 3221225865LL;
}
