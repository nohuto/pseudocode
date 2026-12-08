/*
 * XREFs of BindCtx_RegisterObjectParam
 * Callers:
 *     BindCtx_RegisterUIWindow
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     BindCtx_AddObjectParam_3
 */

__int64 __fastcall BindCtx_RegisterObjectParam(IBindCtx *a1, __int64 a2, __int64 a3, LPBC *a4)
{
  int BindCtx; // ebx

  *a4 = a1;
  if ( a1 )
  {
    ((void (__fastcall *)(IBindCtx *, __int64))a1->lpVtbl->AddRef)(a1, a2);
  }
  else
  {
    BindCtx = CreateBindCtx(0, a4);
    if ( BindCtx < 0 )
    {
      return (unsigned int)BindCtx;
    }
  }
  BindCtx = BindCtx_AddObjectParam_3(*a4, (__int64)L"UI During Binding", a3);
  if ( BindCtx < 0 )
  {
    SafeRelease<IUpdatableItemSet>((IUnknown *)a4);
  }
  return (unsigned int)BindCtx;
}
