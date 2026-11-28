/*
 * XREFs of ??0CConnectionPointEnum@@QEAA@PEAVCConnectionPoint@@H@Z @ 0x180064334
 * Callers:
 *     ?EnumConnections@CConnectionPoint@@UEAAJPEAPEAUIEnumConnections@@@Z @ 0x180063D80 (-EnumConnections@CConnectionPoint@@UEAAJPEAPEAUIEnumConnections@@@Z.c)
 *     ?Clone@CConnectionPointEnum@@UEAAJPEAPEAUIEnumConnections@@@Z @ 0x18050DAB0 (-Clone@CConnectionPointEnum@@UEAAJPEAPEAUIEnumConnections@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CConnectionPointEnum *__fastcall CConnectionPointEnum::CConnectionPointEnum(
        CConnectionPointEnum *this,
        struct CConnectionPoint *a2,
        int a3)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CConnectionPointEnum::`vftable';
  *((_QWORD *)this + 2) = a2;
  *((_DWORD *)this + 6) = a3;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a2 + 3) + 8LL))(*((_QWORD *)a2 + 3));
  return this;
}
