/*
 * XREFs of ?RegisterStrokeOnHost@CSuperWetInkManager@@AEAAJPEAUVailSuperWetStroke@1@PEA_N@Z
 * Callers:
 *     ?ScheduleScribblesForRenderTarget@CSuperWetInkManager@@QEAAJPEAVIVailRenderTarget@@AEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@PEA_N@Z
 *     ?TryRegisterSuperWetForDrawHost@CSuperWetInkManager@@AEAAJPEAVCSuperWetSource@@PEAVCDrawingContext@@_NPEA_N@Z
 * Callees:
 *     ?CheckHostComputeScribbleSupport@CSuperWetInkManager@@AEAAJAEBUVailSuperWetStroke@1@PEA_N@Z
 *     ?DeactivateCurrentSource@CSuperWetInkManager@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SendMessageToHostForCreation@CSuperWetSource@@QEAAJ_K@Z
 */

__int64 __fastcall CSuperWetInkManager::RegisterStrokeOnHost(
        struct ID3D12CommandQueue *this,
        struct CSuperWetInkManager::VailSuperWetStroke *a2,
        bool *a3)
{
  int v6; // edi
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  bool v10; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0;
  v10 = 0;
  v6 = CSuperWetInkManager::CheckHostComputeScribbleSupport(this, (CD3DDevice **)a2, &v10);
  if ( v6 < 0 )
  {
    v7 = 984LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\globalsuperwetinkmanager.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  if ( v10 )
  {
    if ( !*((_BYTE *)a2 + 112) )
    {
      v6 = CSuperWetSource::SendMessageToHostForCreation(*(CSuperWetSource **)a2, *((_QWORD *)a2 + 3));
      if ( v6 < 0 )
      {
        v7 = 992LL;
        goto LABEL_3;
      }
      *((_BYTE *)a2 + 112) = 1;
    }
    *a3 = 1;
  }
  else
  {
    CSuperWetInkManager::DeactivateCurrentSource((CSuperWetInkManager *)this);
  }
  return 0LL;
}
