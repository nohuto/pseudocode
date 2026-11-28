/*
 * XREFs of ??_GCGetPropertiesWorkItem@@EEAAPEAXI@Z @ 0x1800603A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CGetPropertiesWorkItem@@EEAA@XZ @ 0x1800603DC (--1CGetPropertiesWorkItem@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CGetPropertiesWorkItem *__fastcall CGetPropertiesWorkItem::`scalar deleting destructor'(
        CGetPropertiesWorkItem *this,
        char a2)
{
  CGetPropertiesWorkItem::~CGetPropertiesWorkItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x98);
  return this;
}
