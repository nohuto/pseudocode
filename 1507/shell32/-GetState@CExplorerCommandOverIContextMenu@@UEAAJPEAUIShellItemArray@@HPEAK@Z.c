/*
 * XREFs of ?GetState@CExplorerCommandOverIContextMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1802DBD20
 * Callers:
 *     <none>
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x180094670 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     CreateDataObjectFromShellItemArray @ 0x1802DD54C (CreateDataObjectFromShellItemArray.c)
 */

__int64 __fastcall CExplorerCommandOverIContextMenu::GetState(
        CExplorerCommandOverIContextMenu *this,
        struct IShellItemArray *a2,
        unsigned int a3,
        unsigned int *a4)
{
  __int64 result; // rax
  __int64 v8; // rdx

  *a4 = 1;
  result = (*(__int64 (__fastcall **)(__int64, struct IShellItemArray *, _QWORD, unsigned int *))(*(_QWORD *)(*((_QWORD *)this + 14) + 16LL)
                                                                                                + 24LL))(
             *((_QWORD *)this + 14) + 16LL,
             a2,
             a3,
             a4);
  if ( (int)result >= 0 && (*(_BYTE *)a4 & 3) == 0 )
  {
    ATL::AtlComPtrAssign((struct IUnknown **)this + 11, 0LL);
    return CreateDataObjectFromShellItemArray(a2, v8, (char *)this + 88);
  }
  return result;
}
