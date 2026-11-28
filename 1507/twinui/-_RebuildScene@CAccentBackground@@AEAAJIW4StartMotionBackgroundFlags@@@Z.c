/*
 * XREFs of ?_RebuildScene@CAccentBackground@@AEAAJIW4StartMotionBackgroundFlags@@@Z @ 0x18029A100
 * Callers:
 *     ?EnsureMotionBackground@CAccentBackground@@QEAAJXZ @ 0x18029868C (-EnsureMotionBackground@CAccentBackground@@QEAAJXZ.c)
 *     ?OnUnHosted@CAccentBackground@@UEAAXPEAVElement@DirectUI@@@Z @ 0x1802991A0 (-OnUnHosted@CAccentBackground@@UEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?OnWindowMoved@CAccentBackground@@QEAAXPEBUtagRECT@@@Z @ 0x180299220 (-OnWindowMoved@CAccentBackground@@QEAAXPEBUtagRECT@@@Z.c)
 *     ?SetMotionBackground@CAccentBackground@@QEAAJIHW4StartMotionBackgroundFlags@@@Z @ 0x180299584 (-SetMotionBackground@CAccentBackground@@QEAAJIHW4StartMotionBackgroundFlags@@@Z.c)
 * Callees:
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18006286C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?IsMotionAccentId@CAccentResources@@SA_NI@Z @ 0x18028F2AC (-IsMotionAccentId@CAccentResources@@SA_NI@Z.c)
 *     ??$UpdateSinglePixelSurfaceColor@UIDCompositionSurface@@@DCompUtil@@YAJPEAUIDCompositionSurface@@K@Z @ 0x1802980DC (--$UpdateSinglePixelSurfaceColor@UIDCompositionSurface@@@DCompUtil@@YAJPEAUIDCompos_ea_1802980DC.c)
 *     ?GetAccentFlags@CAccentResources@@SAKI@Z @ 0x180298854 (-GetAccentFlags@CAccentResources@@SAKI@Z.c)
 *     ?GetAccentIndex@CAccentResources@@SAII@Z @ 0x18029888C (-GetAccentIndex@CAccentResources@@SAII@Z.c)
 *     ?GetMotionAccentResources@CAccentResources@@SAJIPEAPEBG0PEAI0@Z @ 0x1802988D4 (-GetMotionAccentResources@CAccentResources@@SAJIPEAPEBG0PEAI0@Z.c)
 *     ?_AddVisualSceneToDCompTree@CAccentBackground@@AEAAJ_N@Z @ 0x180299984 (-_AddVisualSceneToDCompTree@CAccentBackground@@AEAAJ_N@Z.c)
 *     ?_EnsureDCompDevice@CAccentBackground@@AEAAJPEA_N@Z @ 0x180299ADC (-_EnsureDCompDevice@CAccentBackground@@AEAAJPEA_N@Z.c)
 *     ?_SetContentOpacity@CAccentBackground@@AEAAJM_N@Z @ 0x18029A720 (-_SetContentOpacity@CAccentBackground@@AEAAJM_N@Z.c)
 *     ?_TearDownScene@CAccentBackground@@AEAAXXZ @ 0x18029A89C (-_TearDownScene@CAccentBackground@@AEAAXXZ.c)
 *     ?_UpdateInitialYOffset@CAccentBackground@@AEAAXXZ @ 0x18029AA74 (-_UpdateInitialYOffset@CAccentBackground@@AEAAXXZ.c)
 *     ?s_CreateSolidColorVisual@CAccentBackground@@CAJPEAUIDCompositionDevice@@HHKPEAPEAUIDCompositionVisual@@PEAPEAUIDCompositionSurface@@@Z @ 0x18029AB84 (-s_CreateSolidColorVisual@CAccentBackground@@CAJPEAUIDCompositionDevice@@HHKPEAPEAUIDComposition.c)
 *     ?s_GetAccentAssetSize@CAccentBackground@@CAXPEBUtagSIZE@@PEAW4MOTIONBACKGROUND_SCALE_FACTOR@@@Z @ 0x18029ACA4 (-s_GetAccentAssetSize@CAccentBackground@@CAXPEBUtagSIZE@@PEAW4MOTIONBACKGROUND_SCALE_FACTOR@@@Z.c)
 *     CWallpaperBackground_CreateInstance @ 0x1802A0114 (CWallpaperBackground_CreateInstance.c)
 *     ??4?$ComPtr@UIOOBEExperienceNotification@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1804F2E1C (--4-$ComPtr@UIOOBEExperienceNotification@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     CMotionBackground_CreateInstanceEx @ 0x180560FC0 (CMotionBackground_CreateInstanceEx.c)
 */

__int64 __fastcall CAccentBackground::_RebuildScene(__int64 a1, int a2, char a3)
{
  int MotionAccentResources; // esi
  int v7; // ecx
  int v8; // r13d
  unsigned int v9; // ecx
  _QWORD *v10; // r15
  unsigned int v11; // eax
  __int64 v12; // rdi
  __int64 v13; // rdi
  __int64 v14; // rcx
  struct HGADGET__ *DisplayNode; // rax
  DirectUI::Element *Root; // rax
  char AccentFlags; // al
  __int64 v19; // rbx
  __int64 *v20; // rcx
  __int64 v21; // rcx
  int Instance; // eax
  __int64 v23; // rcx
  __int64 v24; // rdi
  struct IDCompositionSurface **v25; // rax
  char v26; // al
  __int64 v27; // rsi
  float v28; // xmm1_4
  __int64 v29; // rdi
  LONG v30; // [rsp+38h] [rbp-99h]
  unsigned int Color; // [rsp+3Ch] [rbp-95h]
  LONG v32; // [rsp+3Ch] [rbp-95h]
  bool v33[8]; // [rsp+40h] [rbp-91h] BYREF
  struct tagSIZE v34; // [rsp+48h] [rbp-89h] BYREF
  __int64 v35; // [rsp+50h] [rbp-81h] BYREF
  __int64 v36; // [rsp+58h] [rbp-79h] BYREF
  __int64 v37; // [rsp+60h] [rbp-71h] BYREF
  __int64 v38; // [rsp+68h] [rbp-69h] BYREF
  DirectUI::Element *v39; // [rsp+70h] [rbp-61h] BYREF
  void *v40; // [rsp+78h] [rbp-59h]
  char v41; // [rsp+90h] [rbp-41h]
  _BYTE v42[8]; // [rsp+98h] [rbp-39h] BYREF
  __int64 v43; // [rsp+A0h] [rbp-31h]
  unsigned __int16 *v44; // [rsp+A8h] [rbp-29h] BYREF
  unsigned __int16 *v45[2]; // [rsp+B0h] [rbp-21h] BYREF
  int v46; // [rsp+C0h] [rbp-11h]
  int v47; // [rsp+C4h] [rbp-Dh]
  _DWORD v48[4]; // [rsp+C8h] [rbp-9h] BYREF
  unsigned __int16 *v49; // [rsp+D8h] [rbp+7h] BYREF
  tagRECT Rect; // [rsp+E0h] [rbp+Fh] BYREF

  MotionAccentResources = 0;
  v41 = *(_BYTE *)(a1 + 356);
  v40 = 0LL;
  if ( CAccentResources::IsMotionAccentId(a2) )
    v8 = *((_DWORD *)&unk_18068CE38 + 16 * (unsigned __int64)(unsigned int)CAccentResources::GetAccentIndex(v7));
  else
    v8 = 3;
  v9 = 34;
  if ( v8 != 1 )
    v9 = 9;
  *(_DWORD *)v33 = CImmersiveColor::GetColor(v9);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 376));
  v10 = (_QWORD *)(a1 + 248);
  v37 = *(_QWORD *)(a1 + 248);
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v37);
  if ( *(_QWORD *)(a1 + 248) )
  {
    if ( (a3 & 1) != 0 || a2 != *(_DWORD *)(a1 + 352) )
      CAccentBackground::_TearDownScene((CAccentBackground *)a1);
    if ( *v10 )
    {
      if ( (a3 & 2) == 0 )
      {
        Color = CImmersiveColor::GetColor(9u);
        v11 = CImmersiveColor::GetColor(0x10u);
        if ( *(_DWORD *)(a1 + 384) != Color || *(_DWORD *)(a1 + 388) != v11 )
        {
          v12 = *v10;
          *(_DWORD *)(a1 + 384) = Color;
          *(_DWORD *)(a1 + 388) = v11;
          (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v12 + 48LL))(v12, Color, v11);
          if ( v8 == 2 )
          {
            v13 = *(_QWORD *)(a1 + 264);
            if ( v13 )
              (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v13 + 120LL))(*(_QWORD *)(a1 + 264), 0LL);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 272));
          }
          v14 = *(_QWORD *)(a1 + 272);
          if ( v14 )
            DCompUtil::UpdateSinglePixelSurfaceColor<IDCompositionSurface>(v14, *(int *)v33);
        }
      }
    }
  }
  v38 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  if ( a2 != 217 && !*v10 )
  {
    MotionAccentResources = CAccentBackground::_EnsureDCompDevice((CAccentBackground *)a1, &v33[4]);
    if ( MotionAccentResources < 0 )
    {
LABEL_26:
      CAccentBackground::_TearDownScene((CAccentBackground *)a1);
      v41 = 0;
      goto LABEL_27;
    }
    DisplayNode = DirectUI::Element::GetDisplayNode((DirectUI::Element *)a1);
    if ( !(unsigned int)GetGadgetVisual(0LL, DisplayNode, &v38, &v35, &v36)
      || !GetWindowRect(*(HWND *)(a1 + 360), &Rect) )
    {
      MotionAccentResources = -2147467259;
      goto LABEL_26;
    }
    memset_0(v42, 0, 0x40uLL);
    v32 = Rect.right - Rect.left;
    v34.cx = Rect.right - Rect.left;
    v30 = Rect.bottom - Rect.top;
    v34.cy = Rect.bottom - Rect.top;
    v46 = CImmersiveColor::GetColor(9u);
    v47 = CImmersiveColor::GetColor(0x10u);
    v45[1] = (unsigned __int16 *)v34;
    CAccentBackground::s_GetAccentAssetSize(&v34, (enum MOTIONBACKGROUND_SCALE_FACTOR *)v48);
    v43 = *(_QWORD *)(a1 + 368);
    *(_DWORD *)(a1 + 344) = v48[0];
    MotionAccentResources = CAccentResources::GetMotionAccentResources(
                              a2,
                              (const unsigned __int16 **)&v44,
                              (const unsigned __int16 **)v45,
                              (unsigned int *)&v34,
                              (const unsigned __int16 **)&v49);
    if ( MotionAccentResources < 0 )
      goto LABEL_26;
    AccentFlags = CAccentResources::GetAccentFlags(a2);
    v19 = *(_QWORD *)(a1 + 328);
    v20 = (__int64 *)(a1 + 248);
    if ( (AccentFlags & 1) != 0 )
    {
      v41 = 1;
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(v20);
      Instance = CWallpaperBackground_CreateInstance(v21, a1 + 248, *(_QWORD *)(a1 + 360), v19, v42);
    }
    else
    {
      v41 = 0;
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(v20);
      Instance = CMotionBackground_CreateInstanceEx(v23, a1 + 248, v19, v42);
    }
    MotionAccentResources = Instance;
    CAccentBackground::_UpdateInitialYOffset((CAccentBackground *)a1);
    if ( MotionAccentResources < 0 )
      goto LABEL_26;
    v24 = *(_QWORD *)(a1 + 256);
    if ( v24 )
    {
      v34 = *(struct tagSIZE *)(a1 + 264);
      if ( v34 )
      {
        MotionAccentResources = (*(__int64 (__fastcall **)(__int64, struct tagSIZE))(*(_QWORD *)v24 + 136LL))(v24, v34);
        Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)(a1 + 256));
      }
    }
    if ( MotionAccentResources < 0 )
      goto LABEL_26;
    v25 = v8 == 2 ? 0LL : (struct IDCompositionSurface **)(a1 + 272);
    MotionAccentResources = CAccentBackground::s_CreateSolidColorVisual(
                              *(struct IDCompositionDevice **)(a1 + 328),
                              v32,
                              v30,
                              *(unsigned int *)v33,
                              (struct IDCompositionVisual **)(a1 + 264),
                              v25);
    if ( MotionAccentResources < 0 )
      goto LABEL_26;
    MotionAccentResources = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v35 + 128LL))(
                              v35,
                              *(_QWORD *)(a1 + 264),
                              0LL,
                              0LL);
    if ( MotionAccentResources < 0 )
      goto LABEL_26;
    Microsoft::WRL::ComPtr<IOOBEExperienceNotification>::operator=(a1 + 256, &v35);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 264) + 48LL))(*(_QWORD *)(a1 + 264));
    v26 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v10 + 56LL))(*v10);
    (*(void (__fastcall **)(_QWORD, bool))(**(_QWORD **)(a1 + 224) + 40LL))(*(_QWORD *)(a1 + 224), v26 != 0);
    v27 = *v10;
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)(a1 + 320));
    MotionAccentResources = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v27 + 24LL))(v27, a1 + 320);
    if ( MotionAccentResources < 0 )
      goto LABEL_26;
    if ( *(_BYTE *)(a1 + 396) )
    {
      *(_BYTE *)(a1 + 396) = 0;
      if ( (CAccentResources::GetAccentFlags(a2) & 1) != 0 )
        v28 = FLOAT_1_0;
      else
        v28 = *(float *)(a1 + 400);
    }
    else
    {
      if ( !*(_BYTE *)(a1 + 404) || (CAccentResources::GetAccentFlags(a2) & 1) != 0 )
      {
LABEL_54:
        MotionAccentResources = CAccentBackground::_AddVisualSceneToDCompTree((CAccentBackground *)a1, v8 == 2);
        if ( MotionAccentResources >= 0 )
        {
          v29 = *v10;
          *(_DWORD *)(a1 + 384) = v46;
          *(_DWORD *)(a1 + 388) = v47;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 64LL))(v29);
          goto LABEL_27;
        }
        goto LABEL_26;
      }
      v28 = 0.0;
    }
    CAccentBackground::_SetContentOpacity((CAccentBackground *)a1, v28, 0);
    goto LABEL_54;
  }
LABEL_27:
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 376));
  if ( *(_BYTE *)(a1 + 356) != v41 )
  {
    *(_BYTE *)(a1 + 356) = v41;
    v40 = &unk_1805FA758;
    Root = DirectUI::Element::GetRoot((DirectUI::Element *)a1);
    v39 = Root;
    if ( Root )
      DirectUI::Element::FireEvent(Root, (struct DirectUI::Event *)&v39, 1, 0);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v35);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v38);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v37);
  return (unsigned int)MotionAccentResources;
}
