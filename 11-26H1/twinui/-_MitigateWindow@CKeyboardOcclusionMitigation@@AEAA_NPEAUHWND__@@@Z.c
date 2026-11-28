/*
 * XREFs of ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x18007FF4C
 * Callers:
 *     ?OnShellHookMessage@CKeyboardOcclusionMitigation@@UEAAJ_K_J@Z @ 0x18007FF20 (-OnShellHookMessage@CKeyboardOcclusionMitigation@@UEAAJ_K_J@Z.c)
 *     ?InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z @ 0x18024D190 (-InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAPEBGXZ @ 0x180021064 (-_Myptr@-$_String_val@U-$_Simple_types@G@std@@@std@@QEBAPEBGXZ.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18002183C (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     IsShellDialogWindow @ 0x180073AB0 (IsShellDialogWindow.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180089720 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x180089EDC (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 *     ??$Start@$$V@Mitigated@KeyboardOcclusionMitigationTelemetry@@SA?AV01@XZ @ 0x18024CE3C (--$Start@$$V@Mitigated@KeyboardOcclusionMitigationTelemetry@@SA-AV01@XZ.c)
 *     ??1Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAA@XZ @ 0x18024CFD0 (--1Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAA@XZ.c)
 *     ?IsWindowServiceSupportedWithDelegationToAppWindow@@YAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x18024D3CC (-IsWindowServiceSupportedWithDelegationToAppWindow@@YAJPEAUHWND__@@AEBU_GUID@@@Z.c)
 *     ?NeedsToAvoidKeyboard@KeyboardState@CKeyboardOcclusionMitigation@@QEBA_NPEBUtagRECT@@@Z @ 0x18024D434 (-NeedsToAvoidKeyboard@KeyboardState@CKeyboardOcclusionMitigation@@QEBA_NPEBUtagRECT@@@Z.c)
 *     ?Stop@Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAAXUtagRECT@@0000PEBGW4IHM_DISPLAY_MODE@@_N33333@Z @ 0x18024DB2C (-Stop@Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAAXUtagRECT@@0000PEBGW4IHM_DISPLAY_MODE@.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UDisplacedWindow@CKeyboardOcclusionMitigation@@$0PPPPPPPO@V?$CTPolicyLocalMem@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@V?$CSimpleArrayStandardCompareHelper@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@V?$CSimpleArrayStandardMergeHelper@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@@@QEAAJ_K0@Z @ 0x18024E51C (-_EnsureCapacity@-$CTSimpleArray@UDisplacedWindow@CKeyboardOcclusionMitigation@@$0PPPPPPPO@V-$CT.c)
 *     ?_FindDisplacedWindow@CKeyboardOcclusionMitigation@@AEAA_KPEAUHWND__@@@Z @ 0x18024E5F8 (-_FindDisplacedWindow@CKeyboardOcclusionMitigation@@AEAA_KPEAUHWND__@@@Z.c)
 *     ?_GetForegroundAppId@CKeyboardOcclusionMitigation@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUHWND__@@@Z @ 0x18024E624 (-_GetForegroundAppId@CKeyboardOcclusionMitigation@@CA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?_IsAppFitForMitigating@CKeyboardOcclusionMitigation@@AEAA_NPEBG@Z @ 0x18024E788 (-_IsAppFitForMitigating@CKeyboardOcclusionMitigation@@AEAA_NPEBG@Z.c)
 *     ?_IsAppWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x18024E84C (-_IsAppWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 *     _IsUnmaximizeAppEnabled @ 0x18024E920 (_IsUnmaximizeAppEnabled.c)
 *     ?_MaximizeOrRestoreWindow@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@I@Z @ 0x18024E964 (-_MaximizeOrRestoreWindow@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@I@Z.c)
 *     ?_NotifyTabletModePositionerOfPosChange@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@AEBUtagRECT@@@Z @ 0x18024EA7C (-_NotifyTabletModePositionerOfPosChange@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@AEBUtagRE.c)
 *     ?_PruneDestroyedWindows@CKeyboardOcclusionMitigation@@AEAAXXZ @ 0x18024EDA0 (-_PruneDestroyedWindows@CKeyboardOcclusionMitigation@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall CKeyboardOcclusionMitigation::_MitigateWindow(CKeyboardOcclusionMitigation *this, HWND a2)
{
  CKeyboardOcclusionMitigation::KeyboardState *v4; // rsi
  const struct _GUID *v6; // rdx
  bool v7; // zf
  char v8; // al
  bool v9; // sf
  char v10; // al
  LONG WindowLongW; // eax
  LONG v12; // esi
  char v13; // al
  int v14; // esi
  char v15; // r14
  LONG v16; // r13d
  double v17; // xmm6_8
  CKeyboardOcclusionMitigation *v18; // rcx
  char v19; // al
  bool IsAppFitForMitigating; // r14
  char v21; // r15
  const unsigned __int16 *v22; // rax
  int v23; // eax
  LONG v24; // r9d
  int v25; // edx
  LONG v26; // r8d
  int v27; // r10d
  int v28; // ecx
  int v29; // edx
  UINT uFlags; // r12d
  __int64 v31; // rdx
  _OWORD *v32; // rdx
  _QWORD *v33; // rax
  char v34; // dl
  char v35; // [rsp+78h] [rbp-90h]
  char v36; // [rsp+79h] [rbp-8Fh]
  __int128 v37; // [rsp+88h] [rbp-80h] BYREF
  _OWORD Parameter[2]; // [rsp+98h] [rbp-70h] BYREF
  struct tagRECT v39; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v40; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v41; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE Rect[48]; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v43; // [rsp+118h] [rbp+10h]
  _OWORD wndpl[3]; // [rsp+128h] [rbp+20h] BYREF
  struct tagRECT pvAttribute; // [rsp+158h] [rbp+50h] BYREF
  tagRECT rc2; // [rsp+168h] [rbp+60h] BYREF
  _QWORD v47[4]; // [rsp+178h] [rbp+70h] BYREF
  _BYTE v48[336]; // [rsp+198h] [rbp+90h] BYREF

  v4 = (CKeyboardOcclusionMitigation *)((char *)this + 136);
  if ( !*((_QWORD *)this + 17) )
    return 0;
  KeyboardOcclusionMitigationTelemetry::Mitigated::Start<>((KeyboardOcclusionMitigationTelemetry::Mitigated *)v48);
  memset_0(Rect, 0, 0x70uLL);
  if ( CKeyboardOcclusionMitigation::_FindDisplacedWindow(this, a2) != -1LL
    || (v7 = !GetWindowRect(a2, (LPRECT)&Rect[8]), v8 = 1, v7) )
  {
    v8 = 0;
  }
  pvAttribute = 0LL;
  if ( !v8 || (v9 = DwmGetWindowAttribute(a2, 9u, &pvAttribute, 0x10u) < 0, v10 = 1, v9) )
    v10 = 0;
  rc2 = 0LL;
  if ( v10
    && GetWindowRect(a2, &rc2)
    && EqualRect((const RECT *)&Rect[8], &rc2)
    && CKeyboardOcclusionMitigation::KeyboardState::NeedsToAvoidKeyboard(v4, &pvAttribute) )
  {
    WindowLongW = GetWindowLongW(a2, -16);
    v12 = WindowLongW;
    *(_DWORD *)&Rect[40] = WindowLongW;
    if ( (WindowLongW & 0x70000000) == 0x10000000
      && ((WindowLongW & 0xC00000) == 0xC00000 || (WindowLongW & 0x40000) != 0) )
    {
      v13 = 1;
      goto LABEL_19;
    }
  }
  else
  {
    v12 = *(_DWORD *)&Rect[40];
  }
  v13 = 0;
LABEL_19:
  v14 = v12 & 0x1000000;
  if ( !v13 || (v15 = 1, IsShellDialogWindow(a2)) )
    v15 = 0;
  v16 = pvAttribute.bottom - pvAttribute.top;
  v17 = (double)(*((_DWORD *)this + 37) - pvAttribute.top) / (double)(pvAttribute.bottom - pvAttribute.top);
  if ( (int)IsWindowServiceSupportedWithDelegationToAppWindow(a2, v6) >= 0
    || (v7 = !CKeyboardOcclusionMitigation::_IsAppWindow(v18, a2), v19 = 0, !v7) )
  {
    v19 = 1;
  }
  v36 = v19;
  IsAppFitForMitigating = v15 && (v17 <= 0.4 || !v19);
  CKeyboardOcclusionMitigation::_GetForegroundAppId(v47, a2);
  v35 = 0;
  if ( !IsAppFitForMitigating )
    goto LABEL_35;
  if ( !v47[2] )
  {
    v21 = 0;
LABEL_36:
    if ( (unsigned __int8)IsUnmaximizeAppEnabled() && v14 && GetWindowPlacement(a2, (WINDOWPLACEMENT *)wndpl) )
      CKeyboardOcclusionMitigation::_MaximizeOrRestoreWindow(this, a2, 9u);
    *(_DWORD *)&Rect[44] = GetWindowLongW(a2, -16);
    CKeyboardOcclusionMitigation::_PruneDestroyedWindows(this);
    *(_QWORD *)Rect = a2;
    *(_OWORD *)&Rect[24] = *(_OWORD *)&Rect[8];
    v43 = *((_OWORD *)this + 9);
    v23 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&Rect[8], 4));
    v24 = v23 - pvAttribute.top;
    v25 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&Rect[8], 12));
    v26 = pvAttribute.bottom - v25;
    v27 = *((_DWORD *)this + 41);
    v28 = *((_DWORD *)this + 37);
    v29 = v25 - v23;
    uFlags = 16404;
    if ( v16 > v28 - v27 )
    {
      *(_DWORD *)&Rect[28] = v27 + v24;
      if ( (*(_DWORD *)&Rect[40] & 0x40000) != 0 )
      {
        *(_DWORD *)&Rect[36] = v28 - v26;
LABEL_46:
        v31 = *((_QWORD *)this + 14);
        if ( v31 != *((_QWORD *)this + 16)
          || (int)CTSimpleArray<CKeyboardOcclusionMitigation::DisplacedWindow,4294967294,CTPolicyLocalMem<CKeyboardOcclusionMitigation::DisplacedWindow>,CSimpleArrayStandardCompareHelper<CKeyboardOcclusionMitigation::DisplacedWindow>,CSimpleArrayStandardMergeHelper<CKeyboardOcclusionMitigation::DisplacedWindow>>::_EnsureCapacity(
                    (char *)this + 104,
                    v31 + 1) >= 0 )
        {
          ++*((_QWORD *)this + 14);
          v32 = (_OWORD *)(112LL * *((_QWORD *)this + 14) + *((_QWORD *)this + 13) - 112LL);
          if ( v32 )
          {
            *v32 = *(_OWORD *)Rect;
            v32[1] = *(_OWORD *)&Rect[16];
            v32[2] = *(_OWORD *)&Rect[32];
            v32[3] = v43;
            v32[4] = wndpl[0];
            v32[5] = wndpl[1];
            v32[6] = wndpl[2];
          }
          if ( (unsigned int)IsShellFrameWindow(a2) )
          {
            CRPCTimeout::CRPCTimeout(Parameter, 0x1F4u);
            *(_QWORD *)&v37 = 0LL;
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v37);
            if ( (int)CoreQueryWindowService(
                        a2,
                        &SID_ApplicationFrameInputPaneEventHandler,
                        &GUID_fb45dabf_22c2_43b2_b887_af34b3a857f1,
                        &v37) >= 0 )
              (*(void (__fastcall **)(_QWORD, _BYTE *, _BYTE *))(*(_QWORD *)v37 + 24LL))(v37, &Rect[8], &Rect[24]);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v37);
            CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
          }
          CKeyboardOcclusionMitigation::_NotifyTabletModePositionerOfPosChange(
            this,
            a2,
            (const struct tagRECT *)&Rect[24]);
          SetWindowPos(
            a2,
            0LL,
            *(int *)&Rect[24],
            *(int *)&Rect[28],
            *(_DWORD *)&Rect[32] - *(_DWORD *)&Rect[24],
            *(_DWORD *)&Rect[36] - *(_DWORD *)&Rect[28],
            uFlags);
          v21 = 1;
        }
        goto LABEL_55;
      }
      *(_DWORD *)&Rect[36] = v29 + v27 + v24;
    }
    else
    {
      *(_DWORD *)&Rect[36] = v28 - v26;
      *(_DWORD *)&Rect[28] = v28 - v26 - v29;
    }
    uFlags = 16405;
    goto LABEL_46;
  }
  v22 = (const unsigned __int16 *)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr(v47);
  IsAppFitForMitigating = CKeyboardOcclusionMitigation::_IsAppFitForMitigating(this, v22);
  if ( IsAppFitForMitigating )
  {
LABEL_35:
    v21 = 0;
    if ( IsAppFitForMitigating )
      goto LABEL_36;
  }
  else
  {
    v35 = 1;
    v21 = 0;
  }
LABEL_55:
  v37 = *((_OWORD *)this + 10);
  v39 = pvAttribute;
  v40 = *((_OWORD *)this + 13);
  v41 = *((_OWORD *)this + 12);
  Parameter[0] = *((_OWORD *)this + 9);
  v33 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr(v47);
  KeyboardOcclusionMitigationTelemetry::Mitigated::Stop(
    v48,
    Parameter,
    &v41,
    &v40,
    &v39,
    &v37,
    v33,
    *((_DWORD *)this + 56),
    v14 != 0,
    v36,
    IsAppFitForMitigating,
    v21,
    v35,
    v34);
  std::wstring::~wstring((__int64)v47);
  KeyboardOcclusionMitigationTelemetry::Mitigated::~Mitigated((KeyboardOcclusionMitigationTelemetry::Mitigated *)v48);
  return v21;
}
