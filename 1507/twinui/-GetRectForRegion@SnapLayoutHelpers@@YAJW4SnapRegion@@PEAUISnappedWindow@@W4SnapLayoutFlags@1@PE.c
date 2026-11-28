/*
 * XREFs of ?GetRectForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEAUISnappedWindow@@W4SnapLayoutFlags@1@PEAUIImmersiveMonitor@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUtagRECT@@5PEAUSMART_FILL_OUTPUT@1@@Z @ 0x1804A1D28
 * Callers:
 *     ?_OnGetWindowArrangementRects@CShellSnapComponent@@AEAAJPEAUHWND__@@PEAU_WINDOW_ARRANGEMENT_INFO@@@Z @ 0x18049C414 (-_OnGetWindowArrangementRects@CShellSnapComponent@@AEAAJPEAUHWND__@@PEAU_WINDOW_ARRANGEMENT_INFO.c)
 *     ?HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z @ 0x18049F7A0 (-HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801213A4 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0SNAP_TARGET_DATA@SnapLayoutHelpers@@QEAA@XZ @ 0x18049AF38 (--0SNAP_TARGET_DATA@SnapLayoutHelpers@@QEAA@XZ.c)
 *     ?ComputeSnapTargetDataForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEBUSNAP_TARGET_METRICS@1@PEAUIImmersiveMonitor@@PEAUSNAP_TARGET_DATA@1@@Z @ 0x1804A0D80 (-ComputeSnapTargetDataForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEBUSNAP_TARGET_METRICS@1@PE.c)
 *     ?DetermineDefaultSnapRegionRect@SnapLayoutHelpers@@YA?AUCRect@Geometry@@W4SnapRegion@@AEBU23@@Z @ 0x1804A12EC (-DetermineDefaultSnapRegionRect@SnapLayoutHelpers@@YA-AUCRect@Geometry@@W4SnapRegion@@AEBU23@@Z.c)
 *     ?DetermineFillWindow@SnapLayoutHelpers@@YAJW4SnapRegion@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@P6A_NW4Edge@1@@ZP6A_N00PEAW441@@ZAEBUCRect@Geometry@@PEAPEAUISnappedWindow@@PEAW4FillRule@1@4@Z @ 0x1804A1508 (-DetermineFillWindow@SnapLayoutHelpers@@YAJW4SnapRegion@@AEBV-$CCoSimpleArray@V-$ComPtr@UISnappe.c)
 *     ?HasNonComplementaryEdge@SnapLayoutHelpers@@YA_NW4SnapRegion@@0PEAW4Edge@1@@Z @ 0x1804A2290 (-HasNonComplementaryEdge@SnapLayoutHelpers@@YA_NW4SnapRegion@@0PEAW4Edge@1@@Z.c)
 *     ?RepositionToHorizontalTarget@SnapLayoutHelpers@@YAJAEBUCRect@Geometry@@W4SnapRegion@@W4Edge@1@PEAUISnappedWindow@@PEAU23@@Z @ 0x1804A2960 (-RepositionToHorizontalTarget@SnapLayoutHelpers@@YAJAEBUCRect@Geometry@@W4SnapRegion@@W4Edge@1@P.c)
 *     ?RepositionToVerticalTarget@SnapLayoutHelpers@@YAJAEBUCRect@Geometry@@W4SnapRegion@@W4Edge@1@PEAUISnappedWindow@@PEAU23@@Z @ 0x1804A2A78 (-RepositionToVerticalTarget@SnapLayoutHelpers@@YAJAEBUCRect@Geometry@@W4SnapRegion@@W4Edge@1@PEA.c)
 */

__int64 __fastcall SnapLayoutHelpers::GetRectForRegion(
        unsigned int a1,
        __int64 *a2,
        char a3,
        __int64 *a4,
        __int64 a5,
        LPRECT lprc,
        LPRECT a7,
        RECT *a8)
{
  __int64 v12; // rax
  int v13; // eax
  unsigned int v14; // ebx
  __int64 v16; // rax
  __int64 v17; // rdx
  RECT *v18; // rcx
  int v19; // eax
  int v20; // r13d
  int v21; // eax
  int v22; // r12d
  __int64 v23; // rdi
  __int64 v24; // rbx
  unsigned int v25; // eax
  unsigned int v26; // eax
  RECT v27; // xmm6
  LONG v28; // esi
  int v29; // eax
  __int64 v30; // rdx
  unsigned int v31; // r12d
  int v32; // eax
  unsigned int v33; // [rsp+28h] [rbp-D9h]
  unsigned int v34; // [rsp+28h] [rbp-D9h]
  __int64 v35; // [rsp+48h] [rbp-B9h] BYREF
  __int64 v36; // [rsp+50h] [rbp-B1h] BYREF
  int v37; // [rsp+58h] [rbp-A9h] BYREF
  unsigned int v38; // [rsp+5Ch] [rbp-A5h] BYREF
  __int64 v39[2]; // [rsp+60h] [rbp-A1h] BYREF
  _QWORD v40[3]; // [rsp+70h] [rbp-91h] BYREF
  LPRECT lprcDst; // [rsp+88h] [rbp-79h]
  LPRECT v42; // [rsp+90h] [rbp-71h]
  RECT rcSrc; // [rsp+98h] [rbp-69h] BYREF
  RECT v44; // [rsp+A8h] [rbp-59h] BYREF
  _QWORD v45[2]; // [rsp+B8h] [rbp-49h] BYREF
  _BYTE v46[4]; // [rsp+C8h] [rbp-39h] BYREF
  char v47; // [rsp+CCh] [rbp-35h] BYREF
  char v48; // [rsp+DCh] [rbp-25h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+3Fh]

  v40[1] = a5;
  lprcDst = lprc;
  v42 = a7;
  SetRectEmpty(lprc);
  SetRectEmpty(a7);
  v12 = *a4;
  v45[0] = 0LL;
  v45[1] = 0LL;
  v13 = (*(__int64 (__fastcall **)(__int64 *, _QWORD *))(v12 + 88))(a4, v45);
  v14 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x399,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
      (const char *)(unsigned int)v13);
    return v14;
  }
  v16 = *a2;
  *(_QWORD *)&v44.left = 0LL;
  *(_QWORD *)&v44.right = 0LL;
  rcSrc = 0LL;
  if ( !(*(unsigned __int8 (__fastcall **)(__int64 *))(v16 + 24))(a2) )
    goto LABEL_36;
  rcSrc = *(RECT *)SnapLayoutHelpers::DetermineDefaultSnapRegionRect((__int64)v39, a1, (__int64)v45);
  SnapLayoutHelpers::SNAP_TARGET_DATA::SNAP_TARGET_DATA((SnapLayoutHelpers::SNAP_TARGET_DATA *)v46);
  if ( (int)SnapLayoutHelpers::ComputeSnapTargetDataForRegion(a1, v17, a4, (__int64)v46) >= 0 )
  {
    v18 = (RECT *)&v47;
    if ( (a3 & 2) == 0 )
      v18 = (RECT *)&v48;
    v44 = *v18;
  }
  if ( (a3 & 1) != 0 )
    goto LABEL_36;
  v36 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
  v19 = SnapLayoutHelpers::DetermineFillWindow(
          a1,
          a5,
          (CTileHost *)&SnapLayoutHelpers::IsVerticalEdge,
          (CTileHost *)&SnapLayoutHelpers::HasComplementaryVerticalEdge,
          v33,
          &v36,
          (int *)&v35,
          &v38);
  v20 = v35;
  if ( v19 < 0 )
    v20 = 4;
  v39[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v39);
  v21 = SnapLayoutHelpers::DetermineFillWindow(
          a1,
          v40[1],
          (CTileHost *)&SnapLayoutHelpers::IsHorizontalEdge,
          (CTileHost *)&SnapLayoutHelpers::HasComplementaryHorizontalEdge,
          v34,
          v39,
          &v37,
          (unsigned int *)&v35);
  v22 = v37;
  v23 = v36;
  if ( v21 < 0 )
    v22 = 4;
  v37 = v22;
  if ( v22 == 1 && v20 == 1 )
  {
    v24 = v39[0];
    if ( (((*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v39[0] + 72LL))(v39[0]) - 1) & 0xFFFFFFF9) == 0
      && (((*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v23 + 72LL))(v23) - 1) & 0xFFFFFFF9) == 0
      || (((*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v24 + 72LL))(v24) - 1) & 0xFFFFFFF9) == 0 )
    {
      v25 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v24 + 72LL))(v24);
      SnapLayoutHelpers::HasNonComplementaryEdge(a1, v25, &v38);
      Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(&v36, v39);
      v23 = v36;
      *(RECT *)&v40[1] = rcSrc;
LABEL_25:
      v28 = v35;
      v29 = SnapLayoutHelpers::RepositionToVerticalTarget(&v40[1], a1, (unsigned int)v35, v24, &rcSrc);
      v14 = v29;
      if ( v29 < 0 )
      {
        v30 = 1001LL;
LABEL_32:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v30,
          (__int64)"shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
          (const char *)(unsigned int)v29);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v39);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
        return v14;
      }
      v27 = *(RECT *)&v40[1];
      goto LABEL_29;
    }
    if ( (((*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v23 + 72LL))(v23) - 1) & 0xFFFFFFF9) != 0 )
    {
      *(RECT *)&v40[1] = rcSrc;
      goto LABEL_25;
    }
    v26 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23 + 72LL))(v23);
    SnapLayoutHelpers::HasNonComplementaryEdge(a1, v26, &v35);
    Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(v39, &v36);
  }
  v27 = rcSrc;
  *(RECT *)&v40[1] = rcSrc;
  if ( v22 != 4 )
  {
    v24 = v39[0];
    goto LABEL_25;
  }
  v28 = v35;
LABEL_29:
  v31 = v38;
  if ( v20 != 4 )
  {
    v29 = SnapLayoutHelpers::RepositionToHorizontalTarget(&rcSrc, a1, v38, v23, &rcSrc);
    v14 = v29;
    if ( v29 < 0 )
    {
      v30 = 1006LL;
      goto LABEL_32;
    }
  }
  if ( a8 )
  {
    v32 = v37;
    a8[2] = rcSrc;
    a8->left = v20;
    a8->top = v32;
    a8->right = v31;
    a8->bottom = v28;
    a8[1] = v27;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v39);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
LABEL_36:
  CopyRect(lprcDst, &rcSrc);
  CopyRect(v42, &v44);
  return 0LL;
}
