/*
 * XREFs of ??1CTransformGroup@@MEAA@XZ
 * Callers:
 *     ??_GCTransformGroup@@MEAAPEAXI@Z
 * Callees:
 *     ??$SAFE_DELETE@VCMILMatrix@@@@YAXAEAPEAVCMILMatrix@@@Z
 *     ??1?$CTransform3DGroupGeneratedT@VCTransform3DGroup@@VCTransform3D@@@@MEAA@XZ
 *     ??1CCyclicResourceListEntry@@IEAA@XZ
 */

void __fastcall CTransformGroup::~CTransformGroup(CTransformGroup *this)
{
  CCyclicResourceListEntry *v1; // rbx

  v1 = (CTransformGroup *)((char *)this + 184);
  *(_QWORD *)this = &CTransformGroup::`vftable'{for `CTransformGroupGeneratedT<CTransformGroup,CTransform>'};
  *((_QWORD *)this + 23) = &CTransform3DGroup::`vftable'{for `CCyclicResourceListEntry'};
  SAFE_DELETE<CMILMatrix>((void **)this + 26);
  CCyclicResourceListEntry::~CCyclicResourceListEntry(v1);
  CTransform3DGroupGeneratedT<CTransform3DGroup,CTransform3D>::~CTransform3DGroupGeneratedT<CTransform3DGroup,CTransform3D>((struct CResource ***)this);
}
