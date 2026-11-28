/*
 * XREFs of ??_GImmersivePlacesReader@@UEAAPEAXI@Z @ 0x1805A8160
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

ImmersivePlacesReader *__fastcall ImmersivePlacesReader::`scalar deleting destructor'(
        ImmersivePlacesReader *this,
        char a2)
{
  HKEY v4; // rcx

  v4 = (HKEY)*((_QWORD *)this + 2);
  if ( v4 )
    RegCloseKey(v4);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
