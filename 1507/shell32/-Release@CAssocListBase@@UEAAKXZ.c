/*
 * XREFs of ?Release@CAssocListBase@@UEAAKXZ @ 0x1800C31A0
 * Callers:
 *     ?Release@CDirectoryAssocList@@UEAAKXZ @ 0x1800C3130 (-Release@CDirectoryAssocList@@UEAAKXZ.c)
 *     ?Release@CAssocListBase@@WBA@EAAKXZ @ 0x180167B10 (-Release@CAssocListBase@@WBA@EAAKXZ.c)
 * Callees:
 *     ??_GCFileAssocList@@UEAAPEAXI@Z @ 0x1800C2EA0 (--_GCFileAssocList@@UEAAPEAXI@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CAssocListBase::Release(CAssocListBase *this)
{
  unsigned __int32 v1; // edi
  CFileAssocList *(__fastcall *v3)(CFileAssocList *, char); // rsi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
  {
    v3 = *(CFileAssocList *(__fastcall **)(CFileAssocList *, char))(*(_QWORD *)this + 40LL);
    if ( v3 == CFileAssocList::`scalar deleting destructor' )
      CFileAssocList::`scalar deleting destructor'(this, 1);
    else
      v3(this, 1);
  }
  return v1;
}
