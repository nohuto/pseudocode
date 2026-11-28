/*
 * XREFs of ??_ECJsonSerializer@@EEAAPEAXI@Z @ 0x180190730
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180106DB4 (--3@YAXPEAX@Z.c)
 *     ??1CJsonSerializer@@EEAA@XZ @ 0x1801906FC (--1CJsonSerializer@@EEAA@XZ.c)
 */

CJsonSerializer *__fastcall CJsonSerializer::`vector deleting destructor'(CJsonSerializer *this, char a2)
{
  CJsonSerializer::~CJsonSerializer(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
