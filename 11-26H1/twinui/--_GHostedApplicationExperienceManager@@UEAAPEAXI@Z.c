/*
 * XREFs of ??_GHostedApplicationExperienceManager@@UEAAPEAXI@Z @ 0x180149CFC
 * Callers:
 *     ??_EHostedApplicationExperienceManager@@WDA@EAAPEAXI@Z @ 0x1801499E0 (--_EHostedApplicationExperienceManager@@WDA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1HostedApplicationExperienceManager@@UEAA@XZ @ 0x18014895C (--1HostedApplicationExperienceManager@@UEAA@XZ.c)
 */

HostedApplicationExperienceManager *__fastcall HostedApplicationExperienceManager::`scalar deleting destructor'(
        HostedApplicationExperienceManager *this,
        char a2)
{
  HostedApplicationExperienceManager::~HostedApplicationExperienceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x118);
  return this;
}
