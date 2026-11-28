/*
 * XREFs of ?RuntimeClassInitialize@VirtualDesktopManagerSuspensionToken@@QEAAJPEAUISuspendableVirtualDesktopManager@@@Z @ 0x1804EEFD0
 * Callers:
 *     ??$MakeAndInitialize@VVirtualDesktopManagerSuspensionToken@@UIUnknown@@QEAVCVirtualDesktopManager@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@$$QEBQEAVCVirtualDesktopManager@@@Z @ 0x1804EDE1C (--$MakeAndInitialize@VVirtualDesktopManagerSuspensionToken@@UIUnknown@@QEAVCVirtualDesktopManage.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall VirtualDesktopManagerSuspensionToken::RuntimeClassInitialize(
        VirtualDesktopManagerSuspensionToken *this,
        struct ISuspendableVirtualDesktopManager *a2)
{
  __int64 v4; // rbx

  if ( *((struct ISuspendableVirtualDesktopManager **)this + 5) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(struct ISuspendableVirtualDesktopManager *))(*(_QWORD *)a2 + 8LL))(a2);
    v4 = *((_QWORD *)this + 5);
    *((_QWORD *)this + 5) = a2;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 5) + 24LL))(*((_QWORD *)this + 5), 1LL);
  return 0LL;
}
