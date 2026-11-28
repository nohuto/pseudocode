/*
 * XREFs of ?AdviseFO@CRecycleBinFinishOperation@@QEAAJPEAUIFileOperation@@@Z @ 0x180349110
 * Callers:
 *     ?AddFinishOperation@CRecycleBinFinishOperation@@SAJPEAUIFileOperation@@PEAUIRecycleBinManager@@@Z @ 0x1803490A8 (-AddFinishOperation@CRecycleBinFinishOperation@@SAJPEAUIFileOperation@@PEAUIRecycleBinManager@@@.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CRecycleBinFinishOperation::AdviseFO(CRecycleBinFinishOperation *this, struct IFileOperation *a2)
{
  int v4; // edi

  v4 = ((__int64 (__fastcall *)(struct IFileOperation *, CRecycleBinFinishOperation *, char *))a2->lpVtbl->Advise)(
         a2,
         this,
         (char *)this + 24);
  if ( v4 >= 0 )
  {
    *((_QWORD *)this + 2) = a2;
    ((void (__fastcall *)(struct IFileOperation *))a2->lpVtbl->AddRef)(a2);
  }
  return (unsigned int)v4;
}
