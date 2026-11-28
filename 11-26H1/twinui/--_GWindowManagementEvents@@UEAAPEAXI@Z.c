/*
 * XREFs of ??_GWindowManagementEvents@@UEAAPEAXI@Z @ 0x18036C2CC
 * Callers:
 *     ??_EWindowManagementEvents@@WCA@EAAPEAXI@Z @ 0x18036C200 (--_EWindowManagementEvents@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1WindowManagementEvents@@UEAA@XZ @ 0x18036C094 (--1WindowManagementEvents@@UEAA@XZ.c)
 */

WindowManagementEvents *__fastcall WindowManagementEvents::`scalar deleting destructor'(
        WindowManagementEvents *this,
        char a2)
{
  WindowManagementEvents::~WindowManagementEvents(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x200);
  return this;
}
