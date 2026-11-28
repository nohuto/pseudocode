/*
 * XREFs of ??_GCLauncherDragDropGestureProvider@@UEAAPEAXI@Z @ 0x1805825F0
 * Callers:
 *     ??_ECLauncherDragDropGestureProvider@@W7EAAPEAXI@Z @ 0x1801613A0 (--_ECLauncherDragDropGestureProvider@@W7EAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

CLauncherDragDropGestureProvider *__fastcall CLauncherDragDropGestureProvider::`scalar deleting destructor'(
        CLauncherDragDropGestureProvider *this,
        char a2)
{
  void *v4; // rcx

  v4 = (void *)*((_QWORD *)this + 5);
  if ( v4 )
  {
    CoTaskMemFree(v4);
    *((_QWORD *)this + 5) = 0LL;
  }
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_DWORD *)this + 7) = -1073741823;
  *((_QWORD *)this + 1) = &WrlIDuiBehaviorImpl::`vftable';
  *((_DWORD *)this + 5) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
