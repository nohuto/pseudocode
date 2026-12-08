/*
 * XREFs of ?GetState@CExplorerCommandOverIContextMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CreateDataObjectFromShellItemArray
 */

HRESULT __fastcall CExplorerCommandOverIContextMenu::GetState(
        CExplorerCommandOverIContextMenu *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  HRESULT result; // eax
  __int64 v8; // rdx

  *a4 = 1;
  result = (*(__int64 (__fastcall **)(__int64, struct IShellItemArray *, __int64))(*(_QWORD *)(*((_QWORD *)this + 14)
                                                                                             + 16LL)
                                                                                 + 24LL))(
             *((_QWORD *)this + 14) + 16LL,
             a2,
             a3);
  if ( result >= 0 && (*(_BYTE *)a4 & 3) == 0 )
  {
    ATL::AtlComPtrAssign((struct IUnknown **)this + 11, 0LL);
    return CreateDataObjectFromShellItemArray(a2, v8, (void **)this + 11);
  }
  return result;
}
