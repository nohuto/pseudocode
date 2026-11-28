/*
 * XREFs of ??_GCNavigationSite@@UEAAPEAXI@Z @ 0x1800F6854
 * Callers:
 *     ?Release@CNavigationSite@@UEAAKXZ @ 0x1800F6820 (-Release@CNavigationSite@@UEAAKXZ.c)
 *     ??_ECNavigationSite@@WDA@EAAPEAXI@Z @ 0x18016D9A0 (--_ECNavigationSite@@WDA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800C4BE4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??1CProfferService@@IEAA@XZ @ 0x1801376C8 (--1CProfferService@@IEAA@XZ.c)
 */

CNavigationSite *__fastcall CNavigationSite::`scalar deleting destructor'(CNavigationSite *this, char a2)
{
  *((_QWORD *)this + 6) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 7);
  CProfferService::~CProfferService(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
