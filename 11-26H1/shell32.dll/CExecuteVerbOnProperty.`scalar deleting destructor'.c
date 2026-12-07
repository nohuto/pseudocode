/*
 * XREFs of ??_GCExecuteVerbOnProperty@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECExecuteVerbOnProperty@@W7EAAPEAXI@Z
 * Callees:
 *     ??1CExecuteVerbOnProperty@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CExecuteVerbOnProperty *__fastcall CExecuteVerbOnProperty::`scalar deleting destructor'(
        CExecuteVerbOnProperty *this,
        char a2)
{
  CExecuteVerbOnProperty::~CExecuteVerbOnProperty(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x98);
  }
  return this;
}
