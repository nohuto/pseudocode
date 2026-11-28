/*
 * XREFs of ?Initialize@CFolderThumbnail@@UEAAJPEAUIShellItem@@K@Z @ 0x1804418B0
 * Callers:
 *     CFolderExtractImage_Create @ 0x180443278 (CFolderExtractImage_Create.c)
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x180094670 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?InitNew@CFolderThumbnail@@UEAAJXZ @ 0x180441800 (-InitNew@CFolderThumbnail@@UEAAJXZ.c)
 */

__int64 __fastcall CFolderThumbnail::Initialize(struct IUnknown **this, struct IUnknown *a2)
{
  __int64 result; // rax

  result = ((__int64 (__fastcall *)(struct IUnknown *, __int64, struct IUnknown **))a2->lpVtbl[1].Release)(
             a2,
             2147647488LL,
             this + 8);
  if ( (int)result >= 0 )
  {
    ATL::AtlComPtrAssign(this + 4, a2);
    return CFolderThumbnail::InitNew(this + 1);
  }
  return result;
}
