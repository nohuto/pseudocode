/*
 * XREFs of ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UITabletModeChangeListener@@@@AEAAXXZ @ 0x1804E14F8
 * Callers:
 *     ??0Iterator@?$ObjectArrayAdapter@UITabletModeChangeListener@@@@QEAA@QEAV1@I@Z @ 0x1804E0D3C (--0Iterator@-$ObjectArrayAdapter@UITabletModeChangeListener@@@@QEAA@QEAV1@I@Z.c)
 *     ?NotifyTabletModeChangeListeners@TabletModeController@@CAXPEAUIObjectArray@@W4_TABLETMODESTATE@@@Z @ 0x1804E1774 (-NotifyTabletModeChangeListeners@TabletModeController@@CAXPEAUIObjectArray@@W4_TABLETMODESTATE@@.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VVirtualDesktopTabletModeNotificationListener@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E15AC (-InternalRelease@-$ComPtr@VVirtualDesktopTabletModeNotificationListener@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall ObjectArrayAdapter<ITabletModeChangeListener>::Iterator::GetCurrentObject(unsigned int *a1)
{
  VirtualDesktopTabletModeNotificationListener **v1; // rbp
  __int64 result; // rax
  __int64 v4; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (VirtualDesktopTabletModeNotificationListener **)(a1 + 2);
  Microsoft::WRL::ComPtr<VirtualDesktopTabletModeNotificationListener>::InternalRelease((VirtualDesktopTabletModeNotificationListener **)a1 + 1);
  for ( result = *((_QWORD *)a1 + 2); *a1 < *(_DWORD *)(result + 8); result = *((_QWORD *)a1 + 2) )
  {
    v4 = **((_QWORD **)a1 + 2);
    Microsoft::WRL::ComPtr<VirtualDesktopTabletModeNotificationListener>::InternalRelease(v1);
    result = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, VirtualDesktopTabletModeNotificationListener **))(*(_QWORD *)v4 + 32LL))(
               v4,
               *a1,
               &GUID_86fb57a6_3c81_4f40_a971_6280be4e526e,
               v1);
    if ( (int)result >= 0 )
      break;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x30,
      (__int64)"shell\\inc\\objectarrayadapter.h",
      (const char *)(unsigned int)result);
    ++*a1;
  }
  return result;
}
