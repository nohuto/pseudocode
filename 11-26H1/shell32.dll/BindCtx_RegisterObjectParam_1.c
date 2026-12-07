/*
 * XREFs of BindCtx_RegisterObjectParam_1
 * Callers:
 *     BindCtx_RegisterUIWindow_1
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     BindCtx_AddObjectParam_5
 */

__int64 __fastcall BindCtx_RegisterObjectParam_1(__int64 a1, __int64 a2, CDummyUnknown *a3, LPBC *a4)
{
  int BindCtx; // ebx

  *a4 = 0LL;
  BindCtx = CreateBindCtx(0, a4);
  if ( BindCtx >= 0 )
  {
    BindCtx = BindCtx_AddObjectParam_5((__int64)*a4, (__int64)L"UI During Binding", a3);
    if ( BindCtx < 0 )
    {
      SafeRelease<IUpdatableItemSet>((__int64 *)a4);
    }
  }
  return (unsigned int)BindCtx;
}
