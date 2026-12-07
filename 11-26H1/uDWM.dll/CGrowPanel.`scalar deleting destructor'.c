/*
 * XREFs of ??_GCGrowPanel@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CStoryboard@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CGrowPanel *__fastcall CGrowPanel::`scalar deleting destructor'(CGrowPanel *this, char a2)
{
  CStoryboard::~CStoryboard(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xA0);
  }
  return this;
}
