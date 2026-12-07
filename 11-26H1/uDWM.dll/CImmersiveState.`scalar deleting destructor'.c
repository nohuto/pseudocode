/*
 * XREFs of ??_GCImmersiveState@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CImmersiveState@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void **__fastcall CImmersiveState::`scalar deleting destructor'(void **this, char a2)
{
  CImmersiveState::~CImmersiveState(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x58);
  }
  return this;
}
