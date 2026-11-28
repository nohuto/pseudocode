/*
 * XREFs of RemoveWindowSubclass @ 0x1801C0238
 * Callers:
 *     ?_NativeHWNDHostSubclassWndProc@CFloatingBarHWNDHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180436910 (-_NativeHWNDHostSubclassWndProc@CFloatingBarHWNDHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?OnDestroy@UIPicker@@UEAAXXZ @ 0x18043A380 (-OnDestroy@UIPicker@@UEAAXXZ.c)
 *     ?_UIPickerSubclassProc@UIPicker@@QEAA_JPEAUHWND__@@I_K_J1@Z @ 0x18043A814 (-_UIPickerSubclassProc@UIPicker@@QEAA_JPEAUHWND__@@I_K_J1@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800F1EC4 (_GetProcFromComCtl32.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

BOOL __stdcall RemoveWindowSubclass(HWND hWnd, SUBCLASSPROC pfnSubclass, UINT_PTR uIdSubclass)
{
  CTileHost *v3; // rbx

  v3 = qword_18072E068;
  if ( qword_18072E068 == (CTileHost *)-1LL )
  {
    GetProcFromComCtl32((FARPROC *)&qword_18072E068, (const CHAR *)0x19C);
    v3 = qword_18072E068;
  }
  if ( v3 )
    return ((__int64 (__fastcall *)(HWND, SUBCLASSPROC, UINT_PTR))v3)(hWnd, pfnSubclass, uIdSubclass);
  else
    return 0;
}
