/*
 * XREFs of ?FixupMonitorRgn@@YAXPEAUtagWND@@_N@Z
 * Callers:
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 * Callees:
 *     IsSmallerThanScreen
 *     SelectWindowRgn
 */

void __fastcall FixupMonitorRgn(struct tagWND *a1, __int64 a2)
{
  int v3; // edi
  __int64 v4; // rdx

  v3 = (unsigned __int8)a2;
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 21LL) & 8) != 0 )
  {
    if ( ***(_DWORD ***)(W32GetUserSessionState(a1, a2) + 58104) <= 1u || IsSmallerThanScreen(a1) )
    {
      v4 = 0LL;
    }
    else
    {
      v4 = 2LL;
    }
    SelectWindowRgn(a1, v4, v3);
  }
}
