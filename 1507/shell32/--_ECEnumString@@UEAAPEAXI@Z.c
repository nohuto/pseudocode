/*
 * XREFs of ??_ECEnumString@@UEAAPEAXI@Z @ 0x1800FA960
 * Callers:
 *     ?Release@?$CEnumAny@UIEnumString@@PEAG@@UEAAKXZ @ 0x1800FA850 (-Release@-$CEnumAny@UIEnumString@@PEAG@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CAppEnumerator@@UEAAKXZ @ 0x1800FAC90 (-Release@CAppEnumerator@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CEnumString *__fastcall CEnumString::`vector deleting destructor'(CEnumString *this, char a2)
{
  CAppEnumerator *v2; // rdi
  unsigned int (__fastcall *v5)(CAppEnumerator *__hidden); // rsi

  v2 = (CAppEnumerator *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    *((_QWORD *)this + 2) = 0LL;
    v5 = *(unsigned int (__fastcall **)(CAppEnumerator *__hidden))(*(_QWORD *)v2 + 16LL);
    if ( v5 == CAppEnumerator::Release )
      CAppEnumerator::Release(v2);
    else
      v5(v2);
  }
  *(_QWORD *)this = &CEnumAny<IEnumString,unsigned short *>::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
