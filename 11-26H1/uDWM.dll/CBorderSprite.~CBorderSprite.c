/*
 * XREFs of ??1CBorderSprite@@UEAA@XZ
 * Callers:
 *     ??_ECBorderSprite@@UEAAPEAXI@Z
 * Callees:
 *     ??1CRectangleVisual@@UEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall CBorderSprite::~CBorderSprite(CBorderSprite *this)
{
  std::_Ref_count_base *v2; // rcx

  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 27);
  if ( v2 )
  {
    std::_Ref_count_base::_Decref(v2);
  }
  CRectangleVisual::~CRectangleVisual((CBaseObject **)this);
}
