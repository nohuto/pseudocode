/*
 * XREFs of _lambda_e890a2cd24c5ee7457cfb41c87ec3945_::__lambda_e890a2cd24c5ee7457cfb41c87ec3945_ @ 0x1804EBCC8
 * Callers:
 *     ??$_QueueNotification@UIVirtualDesktop@@U1@@CVirtualDesktopNotifications@@AEAAJP8IVirtualDesktopNotification@@EAAJPEAUIVirtualDesktop@@0@ZV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@2@Z @ 0x1804EBB68 (--$_QueueNotification@UIVirtualDesktop@@U1@@CVirtualDesktopNotifications@@AEAAJP8IVirtualDesktop.c)
 *     ??_E?$CTaskWrapper@V_lambda_e890a2cd24c5ee7457cfb41c87ec3945_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1804EBF40 (--_E-$CTaskWrapper@V_lambda_e890a2cd24c5ee7457cfb41c87ec3945_@@@ComTaskPool@Internal@Windows@@UE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x18006028C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 */

unsigned int __fastcall lambda_e890a2cd24c5ee7457cfb41c87ec3945_::__lambda_e890a2cd24c5ee7457cfb41c87ec3945_(
        __int64 a1,
        volatile int *a2)
{
  volatile int *v3; // rdx

  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)(a1 + 24), a2);
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)(a1 + 16), v3);
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)(a1 + 8));
}
