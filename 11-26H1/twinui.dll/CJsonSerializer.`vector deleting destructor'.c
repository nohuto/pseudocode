/*
 * XREFs of ??_ECJsonSerializer@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CJsonSerializer@@EEAA@XZ
 *     ??3@YAXPEAX@Z
 */

CJsonSerializer *__fastcall CJsonSerializer::`vector deleting destructor'(CJsonSerializer *this, char a2)
{
  CJsonSerializer::~CJsonSerializer(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
