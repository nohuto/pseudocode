/*
 * XREFs of PoDirectedDripsClearDeviceFlags
 * Callers:
 *     PopPowerInformationInternal
 * Callees:
 *     <none>
 */

__int64 __fastcall PoDirectedDripsClearDeviceFlags(__int64 a1, int a2)
{
  __int64 v2; // rcx

  if ( !a1 )
  {
    return 3221225485LL;
  }
  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 312) + 40LL);
  if ( !v2 || (a2 & 0xFFFFFFC0) != 0 )
  {
    return 3221225485LL;
  }
  *(_DWORD *)(v2 + 760) &= ~a2;
  return 0LL;
}
