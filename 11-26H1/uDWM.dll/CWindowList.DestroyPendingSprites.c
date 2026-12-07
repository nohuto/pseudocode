/*
 * XREFs of ?DestroyPendingSprites@CWindowList@@QEAAXXZ
 * Callers:
 *     ?UpdateSceneImpl@CDesktopManager@@AEAAJPEAVCVisual@@@Z
 * Callees:
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?ImmediateDestroySprite@CWindowList@@AEAAXPEAVCWindowData@@@Z
 */

void __fastcall CWindowList::DestroyPendingSprites(CWindowList *this)
{
  char *v1; // rbx
  struct CWindowData **v3; // rcx

  v1 = (char *)this + 312;
  while ( *((_DWORD *)this + 84) )
  {
    CWindowList::ImmediateDestroySprite(this, **(struct CWindowData ***)v1);
  }
  v3 = *(struct CWindowData ***)v1;
  *((_DWORD *)v1 + 6) = 0;
  if ( v3 != *((struct CWindowData ***)v1 + 1) )
  {
    DefaultHeap::Free(v3);
    *(_QWORD *)v1 = *((_QWORD *)v1 + 1);
    *((_DWORD *)v1 + 5) = *((_DWORD *)v1 + 4);
  }
}
