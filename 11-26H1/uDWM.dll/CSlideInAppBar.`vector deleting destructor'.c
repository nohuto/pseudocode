/*
 * XREFs of ??_ECSlideInAppBar@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CStoryboard@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CSlideInAppBar *__fastcall CSlideInAppBar::`vector deleting destructor'(CSlideInAppBar *this, char a2)
{
  CStoryboard::~CStoryboard(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x88);
  }
  return this;
}
