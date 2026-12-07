/*
 * XREFs of ??_ECortanaPositionerSelector@Cortana@TwinUI@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CortanaPositionerSelector@Cortana@TwinUI@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

TwinUI::Cortana::CortanaPositionerSelector *__fastcall TwinUI::Cortana::CortanaPositionerSelector::`vector deleting destructor'(
        TwinUI::Cortana::CortanaPositionerSelector *this,
        char a2)
{
  TwinUI::Cortana::CortanaPositionerSelector::~CortanaPositionerSelector(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x30);
  }
  return this;
}
