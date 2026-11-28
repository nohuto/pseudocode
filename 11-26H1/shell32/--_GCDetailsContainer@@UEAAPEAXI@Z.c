/*
 * XREFs of ??_GCDetailsContainer@@UEAAPEAXI@Z @ 0x1800629D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDetailsContainer@@UEAA@XZ @ 0x180060AE8 (--1CDetailsContainer@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CDetailsContainer *__fastcall CDetailsContainer::`scalar deleting destructor'(CDetailsContainer *this, char a2)
{
  CDetailsContainer::~CDetailsContainer(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x160);
  return this;
}
