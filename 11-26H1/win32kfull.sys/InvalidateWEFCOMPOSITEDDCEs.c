/*
 * XREFs of InvalidateWEFCOMPOSITEDDCEs
 * Callers:
 *     xxxSystemTimerProc
 * Callees:
 *     FlushWEFCOMPOSITEDDCEBounds
 */

__int64 __fastcall InvalidateWEFCOMPOSITEDDCEs(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // edx
  int v4; // ecx
  __int64 v5; // r8
  int v6; // edx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 i; // rbx

  GreLockVisRgn(a1, a2, a3);
  v7 = *(_QWORD *)(W32GetUserSessionState(v4, v3, v5) + 58104);
  for ( i = *(_QWORD *)(v7 + 24); ; i = *(_QWORD *)i )
  {
    v7 = *(_QWORD *)(W32GetUserSessionState(v7, v6, v8) + 58104) + 24LL;
    if ( i == v7 )
    {
      break;
    }
    if ( (*(_DWORD *)(i + 48) & 0x4400800) == 0 )
    {
      if ( *(_QWORD *)(i + 80) )
      {
        if ( !(unsigned int)GreIsRendering(*(_QWORD *)(i + 16)) && (*(_DWORD *)(i + 48) & 0x5000) == 0x5000 )
        {
          v7 = *(_QWORD *)(*(_QWORD *)(i + 96) + 40LL);
          if ( (*(_BYTE *)(v7 + 27) & 2) != 0 )
          {
            FlushWEFCOMPOSITEDDCEBounds(i);
          }
        }
      }
    }
  }
  return GreUnlockVisRgn(v7);
}
