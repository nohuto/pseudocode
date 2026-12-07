/*
 * XREFs of ??_Gtype_info@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3CDisplayBlackCurtainAnimatedVisual@@KAXPEAXAEBUnothrow_t@std@@@Z
 */

type_info *__fastcall type_info::`scalar deleting destructor'(type_info *this, const struct std::nothrow_t *a2)
{
  *(_QWORD *)this = &type_info::`vftable';
  if ( ((unsigned __int8)a2 & 1) != 0 )
  {
    CDisplayBlackCurtainAnimatedVisual::operator delete(this, a2);
  }
  return this;
}
