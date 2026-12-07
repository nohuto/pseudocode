/*
 * XREFs of ExpWriteTimeZoneBiasStartEnd
 * Callers:
 *     ExpRefreshTimeZoneInformation
 * Callees:
 *     PsGetCurrentServerSiloGlobals
 *     PsIsCurrentThreadInServerSilo
 */

_QWORD *__fastcall ExpWriteTimeZoneBiasStartEnd(__int64 a1, __int64 a2)
{
  _QWORD *result; // rax
  __int64 v5; // r8
  _QWORD *v6; // r9
  _QWORD *v7; // r8

  if ( PsIsCurrentThreadInServerSilo() )
  {
    result = PsGetCurrentServerSiloGlobals();
    v5 = result[161];
    v6 = (_QWORD *)(v5 + 608);
    v7 = (_QWORD *)(v5 + 616);
  }
  else
  {
    result = (_QWORD *)MmWriteableSharedUserData;
    v6 = (_QWORD *)(MmWriteableSharedUserData + 968);
    v7 = (_QWORD *)(MmWriteableSharedUserData + 976);
  }
  *v6 = a1;
  *v7 = a2;
  return result;
}
