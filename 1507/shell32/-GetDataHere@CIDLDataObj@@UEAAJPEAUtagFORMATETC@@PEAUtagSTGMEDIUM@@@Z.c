/*
 * XREFs of ?GetDataHere@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18021B670
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CIDLDataObj::GetDataHere(CIDLDataObj *this, struct tagFORMATETC *a2, struct tagSTGMEDIUM *a3)
{
  __int64 v3; // rdi

  v3 = *((_QWORD *)this + 5);
  if ( v3 )
    return (*(__int64 (__fastcall **)(_QWORD, struct tagFORMATETC *, struct tagSTGMEDIUM *))(*(_QWORD *)v3 + 32LL))(
             *((_QWORD *)this + 5),
             a2,
             a3);
  else
    return 2147500033LL;
}
