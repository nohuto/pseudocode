/*
 * XREFs of ?RemoveDevice@InteractiveControlManager@@AEAAJPEAVInteractiveControlDevice@@@Z
 * Callers:
 *     ?Deinitialize@InteractiveControlManager@@AEAAXXZ
 *     ?OnDeviceRemoval@InteractiveControlManager@@QEAAJPEAURawInputManagerDeviceObject@@@Z
 * Callees:
 *     ?Deinitialize@InteractiveControlDevice@@QEAAXXZ
 *     ?FindDevice@InteractiveControlManager@@AEAAJKPEAXPEAPEAVInteractiveControlDevice@@PEAK@Z
 */

__int64 __fastcall InteractiveControlManager::RemoveDevice(InteractiveControlManager *this, void **a2)
{
  void *v2; // r8
  __int64 v4; // rcx
  int Device; // esi
  __int64 v6; // rbx
  unsigned int v8; // [rsp+48h] [rbp+10h] BYREF

  v2 = *a2;
  v8 = 0;
  Device = InteractiveControlManager::FindDevice(this, 0, v2, 0LL, &v8);
  if ( Device >= 0 )
  {
    v6 = v8;
    InteractiveControlDevice::Deinitialize(*(InteractiveControlDevice **)(v4 + 8LL * v8 + 40));
    Win32FreePool(*((void **)this + v6 + 5));
    *((_QWORD *)this + v6 + 5) = 0LL;
    --*((_DWORD *)this + 20);
  }
  return (unsigned int)Device;
}
