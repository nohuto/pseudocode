/*
 * XREFs of ?_IsValidAndEmptyTargetRect@CPortraitTileLayoutResolver@@AEAA_NAEBUCRect@Geometry@@@Z @ 0x1805C3408
 * Callers:
 *     ?_FindTargetDestinationForNewSize@CPortraitTileLayoutResolver@@MEAAJAEBU_GUID@@AEBUtagSIZE@@PEAUCRect@Geometry@@@Z @ 0x1805C3130 (-_FindTargetDestinationForNewSize@CPortraitTileLayoutResolver@@MEAAJAEBU_GUID@@AEBUtagSIZE@@PEAU.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall CPortraitTileLayoutResolver::_IsValidAndEmptyTargetRect(
        CPortraitTileLayoutResolver *this,
        const struct Geometry::CRect *a2)
{
  char v4; // si
  __int64 *v5; // rdi
  __int64 v6; // rax
  BOOL SecuritySet[6]; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD, const struct Geometry::CRect *))(**((_QWORD **)this + 5) + 64LL))(
         *((_QWORD *)this + 5),
         a2) )
  {
    v5 = (__int64 *)*((_QWORD *)this + 5);
    v6 = *v5;
    *(_OWORD *)SecuritySet = *(_OWORD *)a2;
    return (*(unsigned __int8 (__fastcall **)(__int64 *, BOOL *))(v6 + 88))(v5, SecuritySet) != 0;
  }
  return v4;
}
