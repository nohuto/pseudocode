/*
 * XREFs of ??_GCPartialPropertyChangeOperation@@AEAAPEAXI@Z @ 0x18050BEBC
 * Callers:
 *     ?Release@CPartialPropertyChangeOperation@@UEAAKXZ @ 0x18050C660 (-Release@CPartialPropertyChangeOperation@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CPartialPropertyChangeOperation *__fastcall CPartialPropertyChangeOperation::`scalar deleting destructor'(
        CPartialPropertyChangeOperation *this)
{
  __int64 v2; // rsi

  *(_QWORD *)this = &CPartialPropertyChangeOperation::`vftable'{for `IPropertyChange'};
  *((_QWORD *)this + 1) = &CPartialPropertyChangeOperation::`vftable'{for `IPropertyChangePriv'};
  v2 = *((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  CZeroInitNew::operator delete(this);
  return this;
}
