/*
 * XREFs of ??1CAssocProgidElement@@MEAA@XZ @ 0x1800312C4
 * Callers:
 *     ??_ECAssocExtensionElement@@UEAAPEAXI@Z @ 0x180031240 (--_ECAssocExtensionElement@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

void __fastcall CAssocProgidElement::~CAssocProgidElement(CAssocProgidElement *this)
{
  *(_QWORD *)this = &CAssocProgidElement::`vftable'{for `IObjectWithQuerySource'};
  *((_QWORD *)this + 1) = &CAssocExtensionElement::`vftable'{for `IAssociationElement'};
  *((_QWORD *)this + 4) = &CAssocProgidElement::`vftable';
  SafeRelease<IShellItemArray>((char *)this + 192);
  SafeRelease<IShellItemArray>((char *)this + 184);
  CAssocShellElement::~CAssocShellElement(this);
}
