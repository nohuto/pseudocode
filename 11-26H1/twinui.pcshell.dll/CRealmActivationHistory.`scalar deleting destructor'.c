/*
 * XREFs of ??_GCRealmActivationHistory@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRealmActivationHistory@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CRealmActivationHistory *__fastcall CRealmActivationHistory::`scalar deleting destructor'(
        CRealmActivationHistory *this,
        char a2)
{
  CRealmActivationHistory::~CRealmActivationHistory(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x198);
  }
  return this;
}
