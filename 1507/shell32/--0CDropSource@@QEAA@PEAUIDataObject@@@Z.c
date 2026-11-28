/*
 * XREFs of ??0CDropSource@@QEAA@PEAUIDataObject@@@Z @ 0x18022F370
 * Callers:
 *     SHDoDragDrop @ 0x180233B20 (SHDoDragDrop.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z @ 0x18022F6FC (-DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z.c)
 */

CDropSource *__fastcall CDropSource::CDropSource(CDropSource *this, struct IDataObject *a2)
{
  *((_DWORD *)this + 3) = 0;
  *(_QWORD *)this = &CDropSource::`vftable';
  *((_DWORD *)this + 2) = 1;
  *((_QWORD *)this + 2) = a2;
  ((void (__fastcall *)(struct IDataObject *))a2->lpVtbl->AddRef)(a2);
  DataObj_SetDWORDOpt(*((struct IDataObject **)this + 2), (unsigned __int16)word_1807125B4, 1u);
  return this;
}
