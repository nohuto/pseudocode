/*
 * XREFs of ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x18005A748
 * Callers:
 *     ?OnShellHookMessage@CKeyboardOcclusionMitigation@@UEAAJ_K_J@Z @ 0x18005A890 (-OnShellHookMessage@CKeyboardOcclusionMitigation@@UEAAJ_K_J@Z.c)
 *     ?InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x1800A8F80 (-InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE.c)
 * Callees:
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180061884 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x180061934 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?NeedsToAvoidKeyboard@KeyboardState@CKeyboardOcclusionMitigation@@QEBA_NPEBUtagRECT@@@Z @ 0x1800A8FDC (-NeedsToAvoidKeyboard@KeyboardState@CKeyboardOcclusionMitigation@@QEBA_NPEBUtagRECT@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?IsWindowServiceSupportedWithDelegationToAppWindow@@YAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x18027A134 (-IsWindowServiceSupportedWithDelegationToAppWindow@@YAJPEAUHWND__@@AEBU_GUID@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UDisplacedWindow@CKeyboardOcclusionMitigation@@$0PPPPPPPO@V?$CTPolicyLocalMem@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@V?$CSimpleArrayStandardCompareHelper@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@V?$CSimpleArrayStandardMergeHelper@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@@@QEAAJ_K0@Z @ 0x18027A238 (-_EnsureCapacity@-$CTSimpleArray@UDisplacedWindow@CKeyboardOcclusionMitigation@@$0PPPPPPPO@V-$CT.c)
 *     ?_PruneDestroyedWindows@CKeyboardOcclusionMitigation@@AEAAXXZ @ 0x18027A300 (-_PruneDestroyedWindows@CKeyboardOcclusionMitigation@@AEAAXXZ.c)
 */

char __fastcall CKeyboardOcclusionMitigation::_MitigateWindow(CKeyboardOcclusionMitigation *this, HWND a2)
{
  const struct _GUID *v4; // rdx
  char v5; // bl
  char v6; // al
  char v7; // al
  LONG v8; // r14d
  __int64 v10; // rax
  bool v11; // zf
  HWND *v12; // rcx
  HANDLE PropW; // rax
  UINT uFlags; // r15d
  int v15; // ecx
  int v16; // edx
  int v17; // r8d
  LONG v18; // r9d
  int v19; // r10d
  __int64 v20; // r8
  LONG v21; // edx
  __int64 v22; // rdx
  _OWORD *v23; // rdx
  __int64 v24; // [rsp+40h] [rbp-49h] BYREF
  _BYTE Parameter[24]; // [rsp+48h] [rbp-41h] BYREF
  _BYTE Rect[48]; // [rsp+60h] [rbp-29h] BYREF
  struct tagRECT pvAttribute; // [rsp+90h] [rbp+7h] BYREF
  tagRECT rc2; // [rsp+A0h] [rbp+17h] BYREF

  memset_0(Rect, 0, sizeof(Rect));
  v5 = 0;
  if ( !*((_QWORD *)this + 14) )
    goto LABEL_2;
  v10 = *((_QWORD *)this + 11);
  if ( v10 )
  {
    v12 = (HWND *)(*((_QWORD *)this + 10) + 48 * v10);
    while ( 1 )
    {
      --v10;
      v12 -= 6;
      if ( *v12 == a2 )
        break;
      if ( !v10 )
        goto LABEL_8;
    }
  }
  else
  {
LABEL_8:
    --v10;
  }
  if ( v10 != -1 || (v11 = !GetWindowRect(a2, (LPRECT)&Rect[8]), v6 = 1, v11) )
LABEL_2:
    v6 = 0;
  *(_QWORD *)&pvAttribute.left = 0LL;
  *(_QWORD *)&pvAttribute.right = 0LL;
  if ( !v6
    || DwmGetWindowAttribute(a2, 9u, &pvAttribute, 0x10u) < 0
    || !GetWindowRect(a2, &rc2)
    || !EqualRect((const RECT *)&Rect[8], &rc2)
    || !CKeyboardOcclusionMitigation::KeyboardState::NeedsToAvoidKeyboard(
          (CKeyboardOcclusionMitigation *)((char *)this + 112),
          &pvAttribute)
    || (*(_DWORD *)&Rect[40] = GetWindowLongW(a2, -16), (*(_DWORD *)&Rect[40] & 0x70C00000) != 0x10C00000)
    || (PropW = GetPropW(a2, L"Shell_Dialog_Window_Prop"), v11 = PropW == 0LL, v7 = 1, !v11) )
  {
    v7 = 0;
  }
  v8 = pvAttribute.bottom - pvAttribute.top;
  if ( v7
    && ((double)(*((_DWORD *)this + 31) - pvAttribute.top) / (double)v8 <= 0.4
     || (int)IsWindowServiceSupportedWithDelegationToAppWindow(a2, v4) < 0) )
  {
    CKeyboardOcclusionMitigation::_PruneDestroyedWindows(this);
    uFlags = 16404;
    v15 = *((_DWORD *)this + 31);
    v16 = *((_DWORD *)this + 35);
    v17 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&Rect[8], 12));
    *(_OWORD *)&Rect[24] = *(_OWORD *)&Rect[8];
    *(_QWORD *)Rect = a2;
    v18 = pvAttribute.bottom - v17;
    v19 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&Rect[8], 4));
    v20 = (unsigned int)(v17 - v19);
    if ( v8 > v15 - v16 )
    {
      v21 = v19 + v16 - pvAttribute.top;
      *(_DWORD *)&Rect[28] = v21;
      if ( (*(_DWORD *)&Rect[40] & 0x40000) != 0 )
      {
        *(_DWORD *)&Rect[36] = v15 - v18;
LABEL_32:
        v22 = *((_QWORD *)this + 11);
        if ( v22 != *((_QWORD *)this + 13)
          || (int)CTSimpleArray<CKeyboardOcclusionMitigation::DisplacedWindow,4294967294,CTPolicyLocalMem<CKeyboardOcclusionMitigation::DisplacedWindow>,CSimpleArrayStandardCompareHelper<CKeyboardOcclusionMitigation::DisplacedWindow>,CSimpleArrayStandardMergeHelper<CKeyboardOcclusionMitigation::DisplacedWindow>>::_EnsureCapacity(
                    (char *)this + 80,
                    v22 + 1,
                    v20) >= 0 )
        {
          ++*((_QWORD *)this + 11);
          v23 = (_OWORD *)(48LL * *((_QWORD *)this + 11) + *((_QWORD *)this + 10) - 48LL);
          if ( v23 )
          {
            *v23 = *(_OWORD *)Rect;
            v23[1] = *(_OWORD *)&Rect[16];
            v23[2] = *(_OWORD *)&Rect[32];
          }
          if ( (unsigned int)IsShellFrameWindow(a2) )
          {
            CRPCTimeout::CRPCTimeout(Parameter, 0x1F4u);
            v24 = 0LL;
            Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v24);
            if ( (int)QueryWindowService(
                        a2,
                        &SID_ApplicationFrameInputPaneEventHandler,
                        &GUID_fb45dabf_22c2_43b2_b887_af34b3a857f1,
                        &v24) >= 0 )
              (*(void (__fastcall **)(__int64, _BYTE *, _BYTE *))(*(_QWORD *)v24 + 24LL))(v24, &Rect[8], &Rect[24]);
            Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v24);
            CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
          }
          SetWindowPos(
            a2,
            0LL,
            *(int *)&Rect[24],
            *(int *)&Rect[28],
            *(_DWORD *)&Rect[32] - *(_DWORD *)&Rect[24],
            *(_DWORD *)&Rect[36] - *(_DWORD *)&Rect[28],
            uFlags);
          return 1;
        }
        return v5;
      }
      *(_DWORD *)&Rect[36] = v21 + v20;
    }
    else
    {
      *(_DWORD *)&Rect[36] = v15 - v18;
      *(_DWORD *)&Rect[28] = v15 - v18 - v20;
    }
    uFlags = 16405;
    goto LABEL_32;
  }
  return v5;
}
