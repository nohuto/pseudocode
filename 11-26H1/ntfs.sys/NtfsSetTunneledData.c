/*
 * XREFs of NtfsSetTunneledData
 * Callers:
 *     NtfsInitializeFcbAndStdInfo
 *     NtfsRenameToPrivateDir
 *     NtfsSetRenameInfo
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsRaiseStatusInternal
 *     NtfsReportViewIndexNotify
 *     NtfsSetObjectIdInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsSetTunneledData(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // r9d

  v3 = 0;
  *(_QWORD *)(a2 + 128) = *(_QWORD *)a3;
  if ( *(_BYTE *)(a3 + 72) )
  {
    return (unsigned int)NtfsSetObjectIdInternal(a1, a2, *(_QWORD *)(a2 + 96), (_OWORD *)(a3 + 8), 1);
  }
  return v3;
}
