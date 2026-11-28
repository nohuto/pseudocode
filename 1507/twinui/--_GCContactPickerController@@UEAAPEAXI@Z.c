/*
 * XREFs of ??_GCContactPickerController@@UEAAPEAXI@Z @ 0x18043E9AC
 * Callers:
 *     ??_ECContactPickerController@@W7EAAPEAXI@Z @ 0x18015C410 (--_ECContactPickerController@@W7EAAPEAXI@Z.c)
 * Callees:
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18005DD14 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ??1CPickerController@@MEAA@XZ @ 0x180412070 (--1CPickerController@@MEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
CContactPickerController *__fastcall CContactPickerController::`scalar deleting destructor'(
        CContactPickerController *this,
        char a2)
{
  *((_DWORD *)this + 345) = -1073741823;
  CPickerController::~CPickerController((CContactPickerController *)((char *)this + 8));
  if ( *((int *)this + 346) >= 0 )
  {
    CDUIResourceManager::UninitThread(g_resmgrPickerDUI);
    *((_DWORD *)this + 346) = -2147024875;
  }
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
