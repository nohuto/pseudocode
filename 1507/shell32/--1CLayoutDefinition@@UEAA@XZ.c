/*
 * XREFs of ??1CLayoutDefinition@@UEAA@XZ @ 0x1802CFD04
 * Callers:
 *     ??_GCLayoutDefinition@@UEAAPEAXI@Z @ 0x1802CFF10 (--_GCLayoutDefinition@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Release@CLayoutFolder@@UEAAKXZ @ 0x1802D1AF0 (-Release@CLayoutFolder@@UEAAKXZ.c)
 */

void __fastcall CLayoutDefinition::~CLayoutDefinition(CLayoutDefinition *this)
{
  __int64 v1; // rdi
  __int64 v3; // rdi

  v1 = *((_QWORD *)this + 3);
  *(_QWORD *)this = &CLayoutDefinition::`vftable'{for `IFrameLayoutDefinition'};
  *((_QWORD *)this + 1) = &CLayoutDefinition::`vftable'{for `IElementClassProvider'};
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  CLayoutFolder::Release(*((CLayoutFolder **)this + 4));
  v3 = *((_QWORD *)this + 5);
  if ( v3 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 16LL))(*((_QWORD *)this + 5));
}
