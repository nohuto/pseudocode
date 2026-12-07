/*
 * XREFs of KiSetVpThreadHrTimerActive
 * Callers:
 *     KePrepareClockTimerForPlatformIdle
 *     KeResumeClockTimerFromIdle
 * Callees:
 *     <none>
 */

bool __fastcall KiSetVpThreadHrTimerActive(__int64 a1, char a2)
{
  signed __int32 *v2; // r8
  char v5; // dl
  bool v6; // zf
  signed __int32 v7; // eax
  signed __int32 v8; // ett
  signed __int32 v9; // ett

  v2 = *(signed __int32 **)(a1 + 36728);
  if ( !v2 )
  {
    return 0;
  }
  v5 = 0;
  _m_prefetchw(v2);
  v6 = a2 == 0;
  v7 = *v2;
  if ( v6 )
  {
    do
    {
      v8 = v7;
      v7 = _InterlockedCompareExchange(v2, v7 & 0xFFF7FFFF, v7);
    }
    while ( v8 != v7 );
    return (v7 & 0x80000) != 0;
  }
  else
  {
    do
    {
      v9 = v7;
      v7 = _InterlockedCompareExchange(v2, v7 | 0x80000, v7);
    }
    while ( v9 != v7 );
    if ( (v7 & 0x80000) == 0 )
    {
      return 1;
    }
  }
  return v5;
}
