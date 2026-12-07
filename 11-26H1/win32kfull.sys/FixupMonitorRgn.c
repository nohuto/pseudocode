/*
 * XREFs of ?FixupMonitorRgn@@YAXPEAUtagWND@@_N@Z
 * Callers:
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 * Callees:
 *     IsSmallerThanScreen
 *     SelectWindowRgn
 */

void __fastcall FixupMonitorRgn(struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // edi
  __int64 v6; // rdx

  v5 = (unsigned __int8)a2;
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 21LL) & 8) != 0 )
  {
    if ( ***(_DWORD ***)(W32GetUserSessionState(a1, a2, a3, a4) + 58104) <= 1u || IsSmallerThanScreen(a1) )
    {
      v6 = 0LL;
    }
    else
    {
      v6 = 2LL;
    }
    SelectWindowRgn(a1, v6, v5);
  }
}
