/*
 * XREFs of ??_GCInputHostLayout@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECInputHostLayout@@OEI@EAAPEAXI@Z
 * Callees:
 *     ??1CInputHostLayout@@MEAA@XZ
 *     ??3@YAXPEAX@Z
 */

CInputHostLayout *__fastcall CInputHostLayout::`scalar deleting destructor'(CInputHostLayout *this, char a2)
{
  CInputHostLayout::~CInputHostLayout(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
