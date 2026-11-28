/*
 * XREFs of NtfsSetTunneledData @ 0x1C00ED298
 * Callers:
 *     NtfsInitializeFcbAndStdInfo @ 0x1C00AFA6C (NtfsInitializeFcbAndStdInfo.c)
 *     NtfsSetRenameInfo @ 0x1C00EE410 (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetObjectIdInternal @ 0x1C00F32F0 (NtfsSetObjectIdInternal.c)
 */

__int64 __fastcall NtfsSetTunneledData(int a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // r9d

  v3 = 0;
  *(_QWORD *)(a2 + 112) = *(_QWORD *)a3;
  if ( *(_BYTE *)(a3 + 72) )
    return (unsigned int)NtfsSetObjectIdInternal(a1, a2, 1);
  return v3;
}
