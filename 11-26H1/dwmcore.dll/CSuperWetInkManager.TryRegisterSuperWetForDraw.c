/*
 * XREFs of ?TryRegisterSuperWetForDraw@CSuperWetInkManager@@QEAAJPEAVCSuperWetSource@@PEAVCDrawingContext@@_NPEA_N@Z
 * Callers:
 *     ?Draw@CGenericInk@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?Draw@CSynchronousSuperWetInk@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryDrawSuperWetLocal@CSuperWetInkManager@@AEAAJPEAVCSuperWetSource@@PEAVCDrawingContext@@_NPEA_N@Z
 *     ?TryRegisterSuperWetForDrawHost@CSuperWetInkManager@@AEAAJPEAVCSuperWetSource@@PEAVCDrawingContext@@_NPEA_N@Z
 *     ?TryRegisterSuperWetForDrawLocal@CSuperWetInkManager@@AEAAJPEAVCSuperWetSource@@PEAVCDrawingContext@@_NPEA_N@Z
 *     IsSuperWetInkCompatibleVailContainer
 */

__int64 __fastcall CSuperWetInkManager::TryRegisterSuperWetForDraw(
        struct ID3D12CommandQueue *this,
        struct CSuperWetSource *a2,
        struct CDrawingContext *a3,
        unsigned __int8 a4,
        bool *a5)
{
  int v9; // ebx
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( IsSuperWetInkCompatibleVailContainer() )
  {
    v9 = CSuperWetInkManager::TryRegisterSuperWetForDrawHost(this, a2, a3, a4, a5);
    if ( v9 >= 0 )
    {
      return 0LL;
    }
    v11 = 384LL;
  }
  else
  {
    v9 = CSuperWetInkManager::TryRegisterSuperWetForDrawLocal(
           (CSuperWetInkManager *)this,
           a2,
           (const struct CVisualTree **)a3,
           a4,
           a5);
    if ( v9 < 0 )
    {
      v11 = 367LL;
    }
    else
    {
      if ( *a5 )
      {
        return 0LL;
      }
      v9 = CSuperWetInkManager::TryDrawSuperWetLocal(
             (CSuperWetInkManager *)this,
             a2,
             (const struct CVisualTree **)a3,
             a4,
             a5);
      if ( v9 >= 0 )
      {
        return 0LL;
      }
      v11 = 375LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\globalsuperwetinkmanager.cpp",
    (const char *)(unsigned int)v9);
  return (unsigned int)v9;
}
