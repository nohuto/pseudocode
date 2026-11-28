/*
 * XREFs of SetWindowSubclass @ 0x1801C02B4
 * Callers:
 *     ?CreateInstance@CFloatingBarHWNDHost@@SAJPEAUHWND__@@PEAPEAV1@@Z @ 0x180430B74 (-CreateInstance@CFloatingBarHWNDHost@@SAJPEAUHWND__@@PEAPEAV1@@Z.c)
 *     ?Initialize@UIPicker@@QEAAJPEAUHWND__@@_NIPEAVElement@DirectUI@@PEAK@Z @ 0x18043A2B8 (-Initialize@UIPicker@@QEAAJPEAUHWND__@@_NIPEAVElement@DirectUI@@PEAK@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800F1EC4 (_GetProcFromComCtl32.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

BOOL __stdcall SetWindowSubclass(HWND hWnd, SUBCLASSPROC pfnSubclass, UINT_PTR uIdSubclass, DWORD_PTR dwRefData)
{
  CTileHost *v4; // rbx

  v4 = qword_18072E070;
  if ( qword_18072E070 == (CTileHost *)-1LL )
  {
    GetProcFromComCtl32((FARPROC *)&qword_18072E070, (const CHAR *)0x19A);
    v4 = qword_18072E070;
  }
  if ( v4 )
    return ((__int64 (__fastcall *)(HWND, SUBCLASSPROC, _QWORD, DWORD_PTR))v4)(hWnd, pfnSubclass, 0LL, dwRefData);
  else
    return 0;
}
