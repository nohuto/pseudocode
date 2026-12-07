/*
 * XREFs of PopDirectedDripsSendSessionData
 * Callers:
 *     PopDirectedDripsNotify
 * Callees:
 *     PopDirectedDripsDiagNotifySessionStop
 */

__int64 PopDirectedDripsSendSessionData()
{
  signed __int32 v0; // ecx
  int v1; // r8d
  bool v2; // zf
  signed __int32 v3; // eax
  unsigned int v4; // r9d
  int v5; // edx

  _m_prefetchw(&PopDirectedDripsState);
  v0 = PopDirectedDripsState;
  v1 = 0;
  do
  {
    v3 = _InterlockedCompareExchange(&PopDirectedDripsState, v0, v0);
    v2 = v0 == v3;
    v0 = v3;
  }
  while ( !v2 );
  v4 = dword_140F13F30 & 1 | 2;
  v5 = 0;
  if ( (dword_140F13F30 & 2) == 0 )
  {
    v4 = dword_140F13F30 & 1;
  }
  LOBYTE(v5) = (v3 & 0x1000) != 0;
  if ( (v3 & 0x2000) != 0 )
  {
    v5 = ((v3 & 0x1000) != 0) + 2;
  }
  LOBYTE(v1) = (v3 & 0x400) != 0;
  if ( (v3 & 0x800) != 0 )
  {
    v1 = ((v3 & 0x400) != 0) + 2;
  }
  return PopDirectedDripsDiagNotifySessionStop(v4, v5, v1);
}
