/*
 * XREFs of RtlSetActiveConsoleId
 * Callers:
 *     <none>
 * Callees:
 *     PsGetCurrentServerSiloGlobals
 *     PsIsCurrentThreadInServerSilo
 */

_QWORD *__fastcall RtlSetActiveConsoleId(int a1)
{
  _QWORD *result; // rax

  if ( PsIsCurrentThreadInServerSilo() )
  {
    result = PsGetCurrentServerSiloGlobals();
    *(_DWORD *)(result[161] + 4LL) = a1;
  }
  else
  {
    result = (_QWORD *)MmWriteableSharedUserData;
    *(_DWORD *)(MmWriteableSharedUserData + 728) = a1;
  }
  return result;
}
