/*
 * XREFs of ??_GPendingMove@VirtualDesktopWindowMoveManager@@QEAAPEAXI@Z @ 0x1804F264C
 * Callers:
 *     ??_GVirtualDesktopWindowMoveManager@@UEAAPEAXI@Z @ 0x180136EA0 (--_GVirtualDesktopWindowMoveManager@@UEAAPEAXI@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@UPendingMove@VirtualDesktopWindowMoveManager@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPendingMove@VirtualDesktopWindowMoveManager@@@@V?$CSimpleArrayStandardCompareHelper@UPendingMove@VirtualDesktopWindowMoveManager@@@@V?$CSimpleArrayStandardMergeHelper@UPendingMove@VirtualDesktopWindowMoveManager@@@@@@QEAAJ_K@Z @ 0x1804F2874 (-RemoveAt@-$CTSimpleArray@UPendingMove@VirtualDesktopWindowMoveManager@@$0PPPPPPPO@V-$CTPolicyCo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x18006028C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 */

VirtualDesktopWindowMoveManager::PendingMove *__fastcall VirtualDesktopWindowMoveManager::PendingMove::`scalar deleting destructor'(
        VirtualDesktopWindowMoveManager::PendingMove *this,
        volatile int *a2)
{
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)this + 1, a2);
  return this;
}
