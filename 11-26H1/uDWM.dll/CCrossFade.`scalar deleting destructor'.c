/*
 * XREFs of ??_GCCrossFade@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CStoryboard@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CCrossFade *__fastcall CCrossFade::`scalar deleting destructor'(CCrossFade *this, char a2)
{
  CStoryboard::~CStoryboard(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x80);
  }
  return this;
}
