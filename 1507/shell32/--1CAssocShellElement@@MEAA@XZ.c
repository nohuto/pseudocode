/*
 * XREFs of ??1CAssocShellElement@@MEAA@XZ @ 0x180031A08
 * Callers:
 *     ??_ECAssocApplicationElement@@UEAAPEAXI@Z @ 0x180003E10 (--_ECAssocApplicationElement@@UEAAPEAXI@Z.c)
 *     ??_GCAssocKindElement@@UEAAPEAXI@Z @ 0x18002E8D0 (--_GCAssocKindElement@@UEAAPEAXI@Z.c)
 *     ??1CAssocProgidElement@@MEAA@XZ @ 0x1800312C4 (--1CAssocProgidElement@@MEAA@XZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CAssocShellElement::~CAssocShellElement(CAssocShellElement *this)
{
  char *v2; // rcx
  HKEY v3; // rcx
  __int64 v4; // rdi

  *(_QWORD *)this = &CAssocShellElement::`vftable'{for `IObjectWithQuerySource'};
  *((_QWORD *)this + 1) = &CAssocPerceivedElement::`vftable'{for `IAssociationElement'};
  *((_QWORD *)this + 4) = &CAssocShellElement::`vftable';
  v2 = (char *)*((_QWORD *)this + 5);
  if ( v2 != (char *)this + 56 )
    CoTaskMemFree(v2);
  v3 = (HKEY)*((_QWORD *)this + 6);
  if ( v3 != HKEY_CLASSES_ROOT )
    RegCloseKey(v3);
  *(_QWORD *)this = &CAssocElement::`vftable'{for `IObjectWithQuerySource'};
  *((_QWORD *)this + 1) = &CAssocElement::`vftable'{for `IAssociationElement'};
  v4 = *((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
}
