/*
 * XREFs of InvalidateWEFCOMPOSITEDDCEs
 * Callers:
 *     xxxSystemTimerProc
 * Callees:
 *     FlushWEFCOMPOSITEDDCEBounds
 */

__int64 __fastcall InvalidateWEFCOMPOSITEDDCEs(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 i; // rbx

  GreLockVisRgn(a1, a2, a3);
  v6 = *(_QWORD *)(W32GetUserSessionState(v4, v3) + 58104);
  for ( i = *(_QWORD *)(v6 + 24); ; i = *(_QWORD *)i )
  {
    v6 = *(_QWORD *)(W32GetUserSessionState(v6, v5) + 58104) + 24LL;
    if ( i == v6 )
    {
      break;
    }
    if ( (*(_DWORD *)(i + 48) & 0x4400800) == 0 )
    {
      if ( *(_QWORD *)(i + 80) )
      {
        if ( !(unsigned int)GreIsRendering(*(_QWORD *)(i + 16)) && (*(_DWORD *)(i + 48) & 0x5000) == 0x5000 )
        {
          v6 = *(_QWORD *)(*(_QWORD *)(i + 96) + 40LL);
          if ( (*(_BYTE *)(v6 + 27) & 2) != 0 )
          {
            FlushWEFCOMPOSITEDDCEBounds(i);
          }
        }
      }
    }
  }
  return GreUnlockVisRgn(v6);
}
