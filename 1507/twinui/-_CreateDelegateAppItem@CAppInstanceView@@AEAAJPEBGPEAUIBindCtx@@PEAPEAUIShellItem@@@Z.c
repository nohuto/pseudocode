/*
 * XREFs of ?_CreateDelegateAppItem@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@PEAPEAUIShellItem@@@Z @ 0x1803DFBE4
 * Callers:
 *     ?CompleteFileUpdate@CAppInstanceView@@UEAAJPEAUIFileUpdateRequest@Provider@Storage@Windows@@PEAUIBindCtx@@@Z @ 0x1803D9D50 (-CompleteFileUpdate@CAppInstanceView@@UEAAJPEAUIFileUpdateRequest@Provider@Storage@Windows@@PEAU.c)
 *     ?ProvideCurrentLocation@CAppInstanceView@@UEAAJPEAUIBindCtx@@@Z @ 0x1803DDD00 (-ProvideCurrentLocation@CAppInstanceView@@UEAAJPEAUIBindCtx@@@Z.c)
 *     ?ProvideSaveFile@CAppInstanceView@@UEAAJPEAUIBindCtx@@@Z @ 0x1803DDDF0 (-ProvideSaveFile@CAppInstanceView@@UEAAJPEAUIBindCtx@@@Z.c)
 *     ?_OnItemActivated@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@W4TOUCHVIEW_VIEW_RESPONSE@@@Z @ 0x1803E0B64 (-_OnItemActivated@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@W4TOUCHVIEW_VIEW_RESPONSE@@@Z.c)
 * Callees:
 *     ParseDisplayNameChild @ 0x180517C44 (ParseDisplayNameChild.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppInstanceView::_CreateDelegateAppItem(
        IUnknown *punkSite,
        const unsigned __int16 *a2,
        struct IBindCtx *a3,
        struct IShellItem **a4)
{
  int v5; // edi
  int v6; // ebx
  int v8; // edx
  int v9; // ebx

  v5 = (int)a3;
  v6 = (int)a2;
  *a4 = 0LL;
  IUnknown_SetSite((IUnknown *)punkSite[31].__vftable, punkSite);
  v9 = ParseDisplayNameChild(punkSite[31].__vftable, v8, v5, v6);
  IUnknown_SetSite((IUnknown *)punkSite[31].__vftable, 0LL);
  if ( v9 >= 0 )
    v9 = SHCreateItemWithParent(
           0LL,
           (IShellFolder *)punkSite[31].__vftable,
           0LL,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           (void **)a4);
  CoTaskMemFree(0LL);
  return (unsigned int)v9;
}
