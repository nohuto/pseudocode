/*
 * XREFs of ?_PopulateUIFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z
 * Callees:
 *     ?_CountGeneralHandlers@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z
 *     ?_TryAddRecommendedFromList@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z
 *     ?AddHandlerGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandlerList@@PEAGW4tag_GROUPIDS@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?SelectHandler@CAutoPlayHandlerChooser@@MEAAJPEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAutoplayDialog::_PopulateUIFromDeviceHandler(
        const unsigned __int16 **this,
        struct IAutoplayDeviceHandler *a2)
{
  __int64 v2; // rax
  __int64 (__fastcall *v5)(struct IAutoplayDeviceHandler *, struct IAutoplayHandlerList **); // rbx
  int v6; // esi
  struct IAutoplayHandlerList *v8; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(_QWORD *)a2;
  v8 = 0LL;
  v5 = *(__int64 (__fastcall **)(struct IAutoplayDeviceHandler *, struct IAutoplayHandlerList **))(v2 + 120);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v8);
  v6 = v5(a2, &v8);
  if ( v6 >= 0 )
  {
    if ( this[3] )
    {
      CAutoplayDialog::_TryAddRecommendedFromList((CAutoplayDialog *)this, v8);
    }
    v6 = CAutoPlayHandlerChooser::AddHandlerGroup((__int64)this, (__int64 *)v8, 0LL, 4);
    if ( v6 >= 0 )
    {
      CAutoplayDialog::_CountGeneralHandlers((CAutoplayDialog *)this, v8);
      (*(void (__fastcall **)(struct IAutoplayDeviceHandler *, _QWORD, char *))(*(_QWORD *)a2 + 96LL))(
        a2,
        0LL,
        (char *)this + 456);
      CAutoPlayHandlerChooser::SelectHandler((CAutoPlayHandlerChooser *)this, this[57]);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v8);
  return (unsigned int)v6;
}
