/*
 * XREFs of ??_ECAppSpaceXMLParser@@UEAAPEAXI@Z @ 0x180310BE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAppSpaceXMLParser@@UEAA@XZ @ 0x180310AC0 (--1CAppSpaceXMLParser@@UEAA@XZ.c)
 */

CAppSpaceXMLParser *__fastcall CAppSpaceXMLParser::`vector deleting destructor'(CAppSpaceXMLParser *this, char a2)
{
  CAppSpaceXMLParser::~CAppSpaceXMLParser(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
