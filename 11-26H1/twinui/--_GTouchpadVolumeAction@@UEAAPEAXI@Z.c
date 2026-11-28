/*
 * XREFs of ??_GTouchpadVolumeAction@@UEAAPEAXI@Z @ 0x1801BEB50
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TouchpadVolumeAction@@UEAA@XZ @ 0x1801BE884 (--1TouchpadVolumeAction@@UEAA@XZ.c)
 */

TouchpadVolumeAction *__fastcall TouchpadVolumeAction::`scalar deleting destructor'(
        TouchpadVolumeAction *this,
        char a2)
{
  TouchpadVolumeAction::~TouchpadVolumeAction(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
