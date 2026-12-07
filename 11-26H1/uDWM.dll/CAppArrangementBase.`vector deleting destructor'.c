/*
 * XREFs of ??_ECAppArrangementBase@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAppArrangementBase@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void **__fastcall CAppArrangementBase::`vector deleting destructor'(void **this, char a2)
{
  CAppArrangementBase::~CAppArrangementBase(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xB8);
  }
  return this;
}
