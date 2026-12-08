/*
 * XREFs of DifExInitializeResourceLiteWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExpAddResourceToSystemResourceList
 *     ExpTraceLogBadResourceAddress
 *     ExReleaseRundownProtection_0
 *     memset_0
 *     MmDeterminePoolType
 *     PerfLogExecutiveResourceInitialize
 *     RtlpStdGetRecordedStackTraceIndex
 *     RtlStdLogStackTrace
 *     RtlStdReleaseStackTrace
 */

__int64 __fastcall DifExInitializeResourceLiteWrapper(_QWORD *a1)
{
  __int128 *APIThunkContextById; // rax
  __int128 *v3; // rbp
  int v4; // ecx
  BOOLEAN v5; // si
  __int128 *i; // rdi
  __int64 v7; // rax
  KSPIN_LOCK *v8; // rdi
  unsigned __int16 *v9; // rax
  __int64 v10; // r14
  int RecordedStackTraceIndex; // eax
  unsigned __int16 v12; // si
  BOOLEAN v13; // di
  __int128 *j; // rbx
  __int128 v16; // [rsp+20h] [rbp-48h] BYREF
  __int64 v17; // [rsp+30h] [rbp-38h]
  unsigned __int64 retaddr; // [rsp+68h] [rbp+0h]

  v17 = 0LL;
  v16 = 0LL;
  APIThunkContextById = DifGetAPIThunkContextById(395);
  v3 = APIThunkContextById;
  if ( APIThunkContextById )
  {
    v4 = *((_DWORD *)APIThunkContextById + 3);
    if ( (v4 & 0x18) != 0 )
    {
      *(_QWORD *)&v16 = retaddr;
    }
    else if ( (v4 & 4) != 0 )
    {
      *(_QWORD *)&v16 = DifGetReturnAddressForWrappers();
    }
    *((_QWORD *)&v16 + 1) = a1;
    if ( !VfDifRunningWithoutReboot && (v5 = 0, (VfOptionFlags & 0x800) == 0)
      || (v5 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      for ( i = (__int128 *)*((_QWORD *)v3 + 4); i != v3 + 2; i = *(__int128 **)i )
      {
        if ( i != (__int128 *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)&v16);
        }
      }
      if ( v5 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  if ( (unsigned __int64)a1 < 0xFFFF800000000000uLL || MmDeterminePoolType((unsigned __int64)a1) == 256 )
  {
    ExpTraceLogBadResourceAddress((__int64)a1, retaddr);
  }
  memset_0(a1, 0, 0x68uLL);
  v7 = 0LL;
  a1[1] = a1;
  *a1 = a1;
  a1[4] = 0LL;
  a1[5] = 0LL;
  a1[12] = 0LL;
  if ( (NtGlobalFlag & 0x2000) != 0 )
  {
    v8 = RtlpStackTraceDatabase;
    if ( RtlpStackTraceDatabase
      && (v9 = (unsigned __int16 *)RtlStdLogStackTrace(RtlpStackTraceDatabase, 1), (v10 = (__int64)v9) != 0) )
    {
      RecordedStackTraceIndex = RtlpStdGetRecordedStackTraceIndex(v8, v9);
      v12 = RecordedStackTraceIndex;
      if ( !RecordedStackTraceIndex )
      {
        RtlStdReleaseStackTrace((__int64)v8, v10);
      }
    }
    else
    {
      v12 = 0;
    }
    v7 = v12;
  }
  a1[11] = v7;
  *((_DWORD *)a1 + 21) = -1;
  ExpAddResourceToSystemResourceList((_ERESOURCE *)a1);
  __incgsdword(0x9118u);
  if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x20000) != 0 )
  {
    PerfLogExecutiveResourceInitialize(0x10008u, (__int64)a1, 0, 0);
  }
  LODWORD(v17) = 0;
  if ( v3 )
  {
    if ( !VfDifRunningWithoutReboot && (v13 = 0, (VfOptionFlags & 0x800) == 0)
      || (v13 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      for ( j = (__int128 *)*((_QWORD *)v3 + 6); j != v3 + 3; j = *(__int128 **)j )
      {
        if ( j != (__int128 *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)&v16);
        }
      }
      if ( v13 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  return (unsigned int)v17;
}
