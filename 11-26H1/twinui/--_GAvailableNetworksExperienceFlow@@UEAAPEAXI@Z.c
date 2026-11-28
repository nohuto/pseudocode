/*
 * XREFs of ??_GAvailableNetworksExperienceFlow@@UEAAPEAXI@Z @ 0x1802DA6D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CWRLExecuteCommandBase@@MEAA@XZ @ 0x1802DA5F0 (--1CWRLExecuteCommandBase@@MEAA@XZ.c)
 */

AvailableNetworksExperienceFlow *__fastcall AvailableNetworksExperienceFlow::`scalar deleting destructor'(
        AvailableNetworksExperienceFlow *this,
        char a2)
{
  *((_DWORD *)this + 33) = -1073741823;
  CWRLExecuteCommandBase::~CWRLExecuteCommandBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x88);
  return this;
}
