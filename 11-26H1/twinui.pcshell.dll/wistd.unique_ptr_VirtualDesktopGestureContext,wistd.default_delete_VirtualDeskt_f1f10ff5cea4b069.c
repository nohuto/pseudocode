/*
 * XREFs of ?reset@?$unique_ptr@VVirtualDesktopGestureContext@@U?$default_delete@VVirtualDesktopGestureContext@@@wistd@@@wistd@@QEAAXPEAVVirtualDesktopGestureContext@@@Z
 * Callers:
 *     ??1?$unique_ptr@VVirtualDesktopGestureContext@@U?$default_delete@VVirtualDesktopGestureContext@@@wistd@@@wistd@@QEAA@XZ
 *     ??1VirtualDesktopGestureHandler@@UEAA@XZ
 *     ?Cleanup@VirtualDesktopGestureHandler@@UEAAXI@Z
 *     ?InitializeContext@VirtualDesktopGestureHandler@@AEAAJI@Z
 * Callees:
 *     ??1VirtualDesktopGestureContext@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall wistd::unique_ptr<VirtualDesktopGestureContext,wistd::default_delete<VirtualDesktopGestureContext>>::reset(
        VirtualDesktopGestureContext **a1,
        VirtualDesktopGestureContext *a2)
{
  VirtualDesktopGestureContext *v2; // rbx

  v2 = *a1;
  *a1 = a2;
  if ( v2 )
  {
    VirtualDesktopGestureContext::~VirtualDesktopGestureContext(v2);
    operator delete(v2, (const struct std::nothrow_t *)0xC8);
  }
}
