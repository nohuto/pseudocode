/*
 * XREFs of BindCtx_RegisterObjectParam_0
 * Callers:
 *     BindCtx_RegisterUIWindow_0
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     BindCtx_AddObjectParam_0
 */

__int64 __fastcall BindCtx_RegisterObjectParam_0(__int64 a1, __int64 a2, __int64 a3, LPBC *a4)
{
  __int64 v6; // rdx
  int BindCtx; // ebx

  *a4 = 0LL;
  BindCtx = CreateBindCtx(0, a4);
  if ( BindCtx >= 0 )
  {
    BindCtx = BindCtx_AddObjectParam_0((__int64)*a4, v6, a3);
    if ( BindCtx < 0 )
    {
      SafeRelease<IUpdatableItemSet>((__int64 *)a4);
    }
  }
  return (unsigned int)BindCtx;
}
