/*
 * XREFs of ?StartIconicAnimation@CTopLevelWindow@@QEAAXXZ
 * Callers:
 *     ?SetRepresentationType@CWindowIconic@@QEAAJW4IconicRepresentationType@@_N@Z
 * Callees:
 *     ?HasAnimation@CTopLevelWindow@@AEAA_NXZ
 *     ?RegisterForGlobalTimeChangeNotification@CDesktopManager@@SAJPEAVCVisual@@@Z
 */

void __fastcall CTopLevelWindow::StartIconicAnimation(CTopLevelWindow *this)
{
  __int64 v2; // rdx
  struct CVisual *v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9

  if ( (*((_BYTE *)this + 184) & 0x40) == 0 )
  {
    if ( !CTopLevelWindow::HasAnimation(this) )
    {
      CDesktopManager::RegisterForGlobalTimeChangeNotification(v3, v2, v4, v5);
    }
    *((_BYTE *)this + 184) |= 0x40u;
  }
}
