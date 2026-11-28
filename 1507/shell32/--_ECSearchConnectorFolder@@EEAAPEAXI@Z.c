/*
 * XREFs of ??_ECSearchConnectorFolder@@EEAAPEAXI@Z @ 0x1800FC560
 * Callers:
 *     ?Release@CUnkInner@CAggregatedUnknown@@UEAAKXZ @ 0x1800C4780 (-Release@CUnkInner@CAggregatedUnknown@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CSearchConnectorFolder *__fastcall CSearchConnectorFolder::`vector deleting destructor'(
        CSearchConnectorFolder *this,
        char a2)
{
  *(_QWORD *)this = &CSearchConnectorFolder::`vftable'{for `CAggregatedUnknown'};
  *((_QWORD *)this + 4) = &CSearchConnectorFolder::`vftable'{for `IPersistFolder3'};
  *((_QWORD *)this + 5) = &CSearchConnectorFolder::`vftable'{for `ISearchBoxSettings'};
  CoTaskMemFree(*((LPVOID *)this + 7));
  SHWeakReleaseInterface((char *)this + 32, (char *)this + 48);
  *(_QWORD *)this = &CAggregatedUnknown::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
