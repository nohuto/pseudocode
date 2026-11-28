/*
 * XREFs of ??_EPermissionsUI@@UEAAPEAXI@Z @ 0x18059E7C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1PermissionsUI@@UEAA@XZ @ 0x18059E71C (--1PermissionsUI@@UEAA@XZ.c)
 */

PermissionsUI *__fastcall PermissionsUI::`vector deleting destructor'(PermissionsUI *this, char a2)
{
  PermissionsUI::~PermissionsUI(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
