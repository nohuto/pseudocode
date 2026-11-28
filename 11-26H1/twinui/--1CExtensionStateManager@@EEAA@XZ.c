/*
 * XREFs of ??1CExtensionStateManager@@EEAA@XZ @ 0x180387960
 * Callers:
 *     ??_GCExtensionStateManager@@EEAAPEAXI@Z @ 0x180387A50 (--_GCExtensionStateManager@@EEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CExtensionStateManager::~CExtensionStateManager(CExtensionStateManager *this)
{
  HKEY v2; // rcx

  *(_QWORD *)this = &CExtensionStateManager::`vftable';
  v2 = (HKEY)*((_QWORD *)this + 2);
  if ( v2 )
    RegCloseKey(v2);
  *((_DWORD *)this + 3) = -1073741823;
}
