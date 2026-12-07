/*
 * XREFs of PsTestProtectedProcessIncompatibility
 * Callers:
 *     DbgkCopyProcessDebugPort
 *     DbgkOpenProcessDebugPort
 *     DbgkpSendErrorMessage
 *     NtCreateUserProcess
 *     NtDebugActiveProcess
 *     NtRemoveProcessDebug
 *     PspProcessOpen
 *     PspThreadOpen
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

bool __fastcall PsTestProtectedProcessIncompatibility(char a1, __int64 a2, __int64 a3)
{
  int v4; // eax

  if ( a2 == a3 )
  {
    return 0;
  }
  if ( !a1 )
  {
    return 0;
  }
  if ( (*(_BYTE *)(a3 + 1530) & 7) == 0 )
  {
    return 0;
  }
  if ( (unsigned __int8)(*(_BYTE *)(a2 + 1530) & 7) >= (unsigned __int8)(*(_BYTE *)(a3 + 1530) & 7) )
  {
    v4 = *((_DWORD *)&RtlProtectedAccess + 3 * ((unsigned __int64)*(unsigned __int8 *)(a2 + 1530) >> 4));
    if ( _bittest(&v4, *(_BYTE *)(a3 + 1530) >> 4) )
    {
      return 0;
    }
  }
  if ( qword_140F09B98 )
  {
    return (unsigned __int8)guard_dispatch_icall_no_overrides(a2, a3) == 0;
  }
  return 1;
}
