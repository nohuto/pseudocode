/*
 * XREFs of ??_GCAppArrangementDelayed@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAppArrangementBase@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void **__fastcall CAppArrangementDelayed::`scalar deleting destructor'(void **this, char a2)
{
  CAppArrangementBase::~CAppArrangementBase(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xC0);
  }
  return this;
}
