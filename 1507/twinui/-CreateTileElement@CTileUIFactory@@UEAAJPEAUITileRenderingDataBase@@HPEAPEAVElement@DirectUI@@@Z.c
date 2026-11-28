/*
 * XREFs of ?CreateTileElement@CTileUIFactory@@UEAAJPEAUITileRenderingDataBase@@HPEAPEAVElement@DirectUI@@@Z @ 0x18034A630
 * Callers:
 *     ?UpdateTileElement@CTileUIFactory@@UEAAJPEAUITileRenderingDataBase@@HPEAVElement@DirectUI@@PEAPEAV34@@Z @ 0x18034AA30 (-UpdateTileElement@CTileUIFactory@@UEAAJPEAUITileRenderingDataBase@@HPEAVElement@DirectUI@@PEAPE.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_interface_cast@UIBaseTileElement@@@@YAPEAUIBaseTileElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBC80 (--$element_interface_cast@UIBaseTileElement@@@@YAPEAUIBaseTileElement@@PEAVElement@DirectUI@@@Z.c)
 *     ?_EnsureInitializedDUI@?$CThreadAffineObjectWithDUIResource@$E?g_DUIresmgrTileUIFactory@@3VCDUIResourceManager@@A@@IEAAJXZ @ 0x180341B60 (-_EnsureInitializedDUI@-$CThreadAffineObjectWithDUIResource@$E-g_DUIresmgrTileUIFactory@@3VCDUIR.c)
 *     ??$element_interface_cast@UIReusableElement@@@@YAPEAUIReusableElement@@PEAVElement@DirectUI@@@Z @ 0x18034A4DC (--$element_interface_cast@UIReusableElement@@@@YAPEAUIReusableElement@@PEAVElement@DirectUI@@@Z.c)
 *     ?CreateScaledElement@CTileUIFactory@@SAJW4DEVICE_SCALE_FACTOR@@PEBGPEAVElement@DirectUI@@2PEAKPEAPEAV34@@Z @ 0x18034A540 (-CreateScaledElement@CTileUIFactory@@SAJW4DEVICE_SCALE_FACTOR@@PEBGPEAVElement@DirectUI@@2PEAKPE.c)
 *     ?_ApplyDesktopAppSpace@CTileUIFactory@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18034AABC (-_ApplyDesktopAppSpace@CTileUIFactory@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_AttemptToGetReusableElement@CTileUIFactory@@AEAAPEAVElement@DirectUI@@W4TILE_DUI_TEMPLATE@@W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEAK@Z @ 0x18034ABD0 (-_AttemptToGetReusableElement@CTileUIFactory@@AEAAPEAVElement@DirectUI@@W4TILE_DUI_TEMPLATE@@W4D.c)
 *     ?_GetDUITemplateName@CTileUIFactory@@AEAAPEBGW4TILE_DUI_TEMPLATE@@@Z @ 0x18034AD2C (-_GetDUITemplateName@CTileUIFactory@@AEAAPEBGW4TILE_DUI_TEMPLATE@@@Z.c)
 *     ?_GetReuseID@CTileUIFactory@@AEBA?AW4TILE_REUSE@@W4TILE_DUI_TEMPLATE@@W4TILE_ZOOM_LEVEL@@@Z @ 0x18034AD90 (-_GetReuseID@CTileUIFactory@@AEBA-AW4TILE_REUSE@@W4TILE_DUI_TEMPLATE@@W4TILE_ZOOM_LEVEL@@@Z.c)
 *     ?_UpdateTileElementInternal@CTileUIFactory@@AEAAJPEAUITileRenderingDataBase@@HPEAVElement@DirectUI@@@Z @ 0x18034AF50 (-_UpdateTileElementInternal@CTileUIFactory@@AEAAJPEAUITileRenderingDataBase@@HPEAVElement@Direct.c)
 */

__int64 __fastcall CTileUIFactory::CreateTileElement(
        CTileUIFactory *this,
        __int64 (__fastcall ***a2)(struct ITileRenderingDataBase *, GUID *, __int64 *),
        int a3,
        struct DirectUI::Element **a4)
{
  char *v5; // rsi
  int updated; // r14d
  __int64 (__fastcall **v8)(struct ITileRenderingDataBase *, GUID *, __int64 *); // rax
  __int64 v9; // rdi
  const unsigned __int16 *DUITemplateName; // rdi
  unsigned int v11; // r10d
  int v12; // ebx
  __int64 v13; // rcx
  char v14; // r12
  struct DirectUI::Element *ReusableElement; // rax
  enum DEVICE_SCALE_FACTOR ScaleFactorForPart; // eax
  struct DirectUI::Element *v17; // r8
  CTileUIFactory *v18; // rcx
  void (__fastcall ***v19)(_QWORD); // rdi
  __int64 v20; // rax
  __int64 v21; // r12
  __int64 v22; // rcx
  int ReuseID; // eax
  __int64 v24; // r10
  unsigned int v26; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v27; // [rsp+34h] [rbp-2Ch] BYREF
  unsigned int v28; // [rsp+38h] [rbp-28h] BYREF
  struct DirectUI::Element *v29; // [rsp+40h] [rbp-20h] BYREF
  __int64 v30; // [rsp+48h] [rbp-18h] BYREF
  LPCWCH lpString1[2]; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v32; // [rsp+A0h] [rbp+40h] BYREF
  int v33; // [rsp+B0h] [rbp+50h]
  struct DirectUI::Element **v34; // [rsp+B8h] [rbp+58h]

  v34 = a4;
  v33 = a3;
  v5 = 0LL;
  *a4 = 0LL;
  updated = CThreadAffineObjectWithDUIResource<CDUIResourceManager g_DUIresmgrTileUIFactory>::_EnsureInitializedDUI((unsigned int *)this + 6);
  if ( updated >= 0 )
  {
    v8 = *a2;
    v30 = 0LL;
    updated = (*v8)((struct ITileRenderingDataBase *)a2, &GUID_fe859daf_43e9_4610_b292_79dbf3b07d8c, &v30);
    if ( updated < 0 )
      goto LABEL_28;
    updated = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v30 + 64LL))(v30, &v26);
    if ( updated < 0 )
      goto LABEL_28;
    updated = (*(__int64 (__fastcall **)(__int64, unsigned int *, unsigned int *))(*(_QWORD *)v30 + 104LL))(
                v30,
                &v28,
                &v27);
    if ( updated < 0 )
      goto LABEL_28;
    v9 = v30;
    lpString1[0] = 0LL;
    CoTaskMemFree(0LL);
    (*(void (__fastcall **)(__int64, LPCWCH *))(*(_QWORD *)v9 + 24LL))(v9, lpString1);
    DUITemplateName = (const unsigned __int16 *)CTileUIFactory::_GetDUITemplateName(this, v26);
    if ( !DUITemplateName )
    {
      updated = -2147024809;
LABEL_27:
      CoTaskMemFree((LPVOID)lpString1[0]);
LABEL_28:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
      return (unsigned int)updated;
    }
    v12 = 2;
    if ( v11 == 2 && !*((_DWORD *)this + 12) )
    {
      if ( CompareStringOrdinal(lpString1[0], -1, L"Microsoft.Windows.Desktop", -1, 1) == 2 )
      {
        v14 = 1;
        v32 = 0;
        v29 = 0LL;
        goto LABEL_12;
      }
      v11 = v26;
    }
    v14 = 0;
    v32 = 0;
    ReusableElement = (struct DirectUI::Element *)CTileUIFactory::_AttemptToGetReusableElement(
                                                    this,
                                                    v11,
                                                    v28,
                                                    v27,
                                                    &v32);
    v29 = ReusableElement;
    if ( ReusableElement )
    {
LABEL_18:
      updated = CTileUIFactory::_UpdateTileElementInternal(
                  this,
                  (struct ITileRenderingDataBase *)a2,
                  v33,
                  ReusableElement);
      DirectUI::Element::EndDefer(v29, v32);
      if ( updated < 0 )
      {
        DirectUI::Element::Destroy(v29, 0);
      }
      else
      {
        if ( !v14 )
        {
          v20 = element_interface_cast<IReusableElement>((__int64)v29);
          v21 = v20;
          if ( v20 )
          {
            if ( this )
              v5 = (char *)this + 8;
            (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v20 + 24LL))(v20, v5);
            ReuseID = CTileUIFactory::_GetReuseID(v22, v26, *((unsigned int *)this + 12));
            (*(void (__fastcall **)(__int64, _QWORD))(v24 + 32))(v21, (unsigned int)(ReuseID + 1));
          }
        }
        *v34 = v29;
      }
      goto LABEL_27;
    }
LABEL_12:
    if ( v26 != 3 )
      v12 = v26 - 1 <= 1;
    ScaleFactorForPart = (unsigned int)CLauncherSettings::GetScaleFactorForPart(v13, v12);
    updated = CTileUIFactory::CreateScaledElement(ScaleFactorForPart, DUITemplateName, v17, 0LL, &v32, &v29);
    if ( updated < 0 )
      goto LABEL_27;
    if ( v14 )
      CTileUIFactory::_ApplyDesktopAppSpace(v18, v29);
    v19 = (void (__fastcall ***)(_QWORD))element_interface_cast<IBaseTileElement>((__int64)v29);
    (**v19)(v19);
    ReusableElement = v29;
    goto LABEL_18;
  }
  return (unsigned int)updated;
}
