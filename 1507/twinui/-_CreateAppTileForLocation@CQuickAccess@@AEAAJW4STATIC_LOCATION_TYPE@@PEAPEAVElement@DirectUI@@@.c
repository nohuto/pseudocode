/*
 * XREFs of ?_CreateAppTileForLocation@CQuickAccess@@AEAAJW4STATIC_LOCATION_TYPE@@PEAPEAVElement@DirectUI@@@Z @ 0x180439718
 * Callers:
 *     ?_CreateDuiTree@CQuickAccess@@AEAAJXZ @ 0x18043997C (-_CreateDuiTree@CQuickAccess@@AEAAJXZ.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?LoadBitmapFromStreamDetectCodec@BitmapHelpers@@YAJPEAUIStream@@_NPEAPEAUISharedBitmap@@@Z @ 0x1803249E0 (-LoadBitmapFromStreamDetectCodec@BitmapHelpers@@YAJPEAUIStream@@_NPEAPEAUISharedBitmap@@@Z.c)
 *     ??$ElementCast@VCAppListTileElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCAppListTileElement@@@Z @ 0x180340D9C (--$ElementCast@VCAppListTileElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCAppListTileElement@@@Z.c)
 *     ?SetIcon@CAppListTileElement@@QEAAJ_NPEAUHBITMAP__@@PEAK@Z @ 0x180343520 (-SetIcon@CAppListTileElement@@QEAAJ_NPEAUHBITMAP__@@PEAK@Z.c)
 *     ?Assign@?$CSafeElementPtr@VTouchSwitch@DirectUI@@@@QEAAJPEAVTouchSwitch@DirectUI@@@Z @ 0x180413A0C (-Assign@-$CSafeElementPtr@VTouchSwitch@DirectUI@@@@QEAAJPEAVTouchSwitch@DirectUI@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CQuickAccess::_CreateAppTileForLocation(__int64 a1, int a2, _QWORD *a3)
{
  __int64 v4; // rsi
  int v6; // edi
  __int64 v7; // rcx
  int v8; // edi
  int v9; // eax
  int v10; // eax
  TileBitmapHelpers *v11; // rbx
  struct IStream *v12; // rdx
  struct ISharedBitmap **v13; // r9
  CAppListTileElement *v14; // r14
  unsigned int v15; // ebx
  unsigned int ImmersiveUserColorSetPreference; // eax
  __int64 v17; // r8
  int v18; // esi
  int v19; // esi
  __int64 v20; // rcx
  void *ppv; // [rsp+30h] [rbp-20h] BYREF
  DirectUI::Element *v23; // [rsp+38h] [rbp-18h] BYREF
  CAppListTileElement *v24[2]; // [rsp+40h] [rbp-10h] BYREF
  unsigned int ImmersiveColorFromColorSet; // [rsp+98h] [rbp+48h] BYREF
  TileBitmapHelpers *v26; // [rsp+A0h] [rbp+50h] BYREF
  HBITMAP v27; // [rsp+A8h] [rbp+58h] BYREF

  v24[1] = (CAppListTileElement *)-2LL;
  v4 = a2;
  *a3 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v6 = SHGetKnownFolderItem(
         *(&off_18069D280 + 3 * v4),
         KF_FLAG_DONT_VERIFY,
         0LL,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &ppv);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, void *, __int64, DirectUI::Element **))(**(_QWORD **)(a1 + 80) + 48LL))(
           *(_QWORD *)(a1 + 80),
           ppv,
           1LL,
           &v23);
    if ( v6 >= 0 )
    {
      v6 = ElementCast<CAppListTileElement>((__int64)v23, (__int64 *)v24);
      if ( v6 < 0 )
        goto LABEL_29;
      LOWORD(v8) = 0;
      v9 = CLauncherSettings::GetScaleFactorForPart(v7, 0) - 100;
      if ( v9 )
      {
        v10 = v9 - 40;
        if ( v10 )
        {
          if ( v10 == 40 )
            v8 = dword_18069D290[6 * v4];
        }
        else
        {
          v8 = dword_18069D28C[6 * v4];
        }
      }
      else
      {
        v8 = dword_18069D288[6 * v4];
      }
      v26 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v26);
      v11 = 0LL;
      v26 = 0LL;
      v27 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v27);
      v6 = SHCreateStreamOnModuleResourceW(&_ImageBase, (unsigned __int16)v8, L"IMAGE", &v27);
      if ( v6 >= 0 )
      {
        v6 = BitmapHelpers::LoadBitmapFromStreamDetectCodec((BitmapHelpers *)v27, v12, &v26, v13);
        v11 = v26;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v27);
      v14 = v24[0];
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(TileBitmapHelpers *, HBITMAP *))(*(_QWORD *)v11 + 24LL))(v11, &v27);
        if ( v6 >= 0 )
        {
          v15 = 1046;
          if ( (_DWORD)v4 == 3 )
            v15 = 1033;
          ImmersiveUserColorSetPreference = GetImmersiveUserColorSetPreference(0LL, 0LL);
          LOBYTE(v17) = 1;
          ImmersiveColorFromColorSet = GetImmersiveColorFromColorSetEx(ImmersiveUserColorSetPreference, v15, v17, 0LL);
          v6 = CAppListTileElement::SetIcon(v14, 1, v27, &ImmersiveColorFromColorSet);
        }
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v26);
      if ( v6 < 0 )
        goto LABEL_29;
      if ( (_DWORD)v4 )
      {
        v18 = v4 - 1;
        if ( v18 )
        {
          v19 = v18 - 1;
          if ( v19 )
          {
            if ( v19 != 1 )
              goto LABEL_27;
            v20 = a1 + 176;
          }
          else
          {
            v20 = a1 + 160;
          }
        }
        else
        {
          v20 = a1 + 144;
        }
      }
      else
      {
        v20 = a1 + 128;
      }
      v6 = CSafeElementPtr<DirectUI::TouchSwitch>::Assign(v20, v14);
LABEL_27:
      if ( v6 >= 0 )
      {
        *a3 = v23;
        goto LABEL_30;
      }
LABEL_29:
      DirectUI::Element::Destroy(v23, 0);
    }
  }
LABEL_30:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v6;
}
