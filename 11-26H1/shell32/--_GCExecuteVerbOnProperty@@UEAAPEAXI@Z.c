/*
 * XREFs of ??_GCExecuteVerbOnProperty@@UEAAPEAXI@Z @ 0x18038AF2C
 * Callers:
 *     ??_ECExecuteVerbOnProperty@@W7EAAPEAXI@Z @ 0x18038AED0 (--_ECExecuteVerbOnProperty@@W7EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CExecuteVerbOnProperty@@UEAA@XZ @ 0x18038AE80 (--1CExecuteVerbOnProperty@@UEAA@XZ.c)
 */

CExecuteVerbOnProperty *__fastcall CExecuteVerbOnProperty::`scalar deleting destructor'(
        CExecuteVerbOnProperty *this,
        char a2)
{
  CExecuteVerbOnProperty::~CExecuteVerbOnProperty(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x98);
  return this;
}
