/*
 * XREFs of ?IsUnoccluded@SnapLayoutHelpers@@YAJPEAUIApplicationView@@PEAUIObjectArray@@0PEA_N@Z @ 0x1804A26C8
 * Callers:
 *     ?GetOnscreenViewsForMonitor@CShellSnapComponent@@UEAAJPEAUIImmersiveMonitor@@PEAUIObjectArray@@PEAPEAU3@@Z @ 0x18049B2A0 (-GetOnscreenViewsForMonitor@CShellSnapComponent@@UEAAJPEAUIImmersiveMonitor@@PEAUIObjectArray@@P.c)
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AEAAJXZ @ 0x1804A4418 (-_EnumSnappedWindows@CSnappedWindowModel@@AEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x180096674 (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ComputeOcclusionErrorThresholdForView@SnapLayoutHelpers@@YAHPEAUIApplicationView@@@Z @ 0x1804A0C88 (-ComputeOcclusionErrorThresholdForView@SnapLayoutHelpers@@YAHPEAUIApplicationView@@@Z.c)
 *     ?IntersectsWithErrorThreshold@SnapLayoutHelpers@@YA_NAEBUCRect@Geometry@@0H@Z @ 0x1804A2378 (-IntersectsWithErrorThreshold@SnapLayoutHelpers@@YA_NAEBUCRect@Geometry@@0H@Z.c)
 */

__int64 __fastcall SnapLayoutHelpers::IsUnoccluded(
        SnapLayoutHelpers *this,
        struct IApplicationView *a2,
        struct IObjectArray *a3,
        struct IApplicationView *a4)
{
  char v4; // si
  CMultitaskingViewElementBase *v5; // rdi
  __int64 v6; // rax
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  char v13; // r14
  unsigned int v14; // r15d
  int v15; // eax
  int v16; // eax
  __int64 v17; // rdx
  struct IApplicationView *v18; // rdx
  unsigned int v19; // eax
  SnapLayoutHelpers *v20; // [rsp+20h] [rbp-58h] BYREF
  unsigned int v21; // [rsp+28h] [rbp-50h] BYREF
  SnapLayoutHelpers *v22; // [rsp+30h] [rbp-48h]
  int v23; // [rsp+38h] [rbp-40h] BYREF
  CMultitaskingViewElementBase *v24; // [rsp+40h] [rbp-38h]
  RECT rcSrc1; // [rsp+48h] [rbp-30h] BYREF
  RECT rcSrc2; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+40h]

  v4 = 0;
  v22 = this;
  *(_BYTE *)a4 = 0;
  v5 = this;
  v6 = *(_QWORD *)this;
  v24 = (CMultitaskingViewElementBase *)a3;
  *(_QWORD *)&rcSrc2.left = 0LL;
  *(_QWORD *)&rcSrc2.right = 0LL;
  v9 = (*(__int64 (__fastcall **)(SnapLayoutHelpers *, RECT *))(v6 + 104))(this, &rcSrc2);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 127LL;
    goto LABEL_3;
  }
  v9 = (*(__int64 (__fastcall **)(struct IApplicationView *, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v21);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 131LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v11,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
      (const char *)(unsigned int)v9);
    return v10;
  }
  v13 = 0;
  v14 = 0;
  if ( v21 )
  {
    while ( 1 )
    {
      if ( v13 )
        goto LABEL_27;
      v20 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
      v15 = (*(__int64 (__fastcall **)(struct IApplicationView *, _QWORD, GUID *, SnapLayoutHelpers **))(*(_QWORD *)a2 + 32LL))(
              a2,
              v14,
              &GUID_855bcaad_3177_47b5_8571_23803421f9d8,
              &v20);
      v10 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x88,
          (__int64)"shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
          (const char *)(unsigned int)v15);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
        return v10;
      }
      if ( (unsigned int)SHIsSameObject(v20, v5) )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
LABEL_25:
        if ( v13 )
          goto LABEL_27;
        goto LABEL_26;
      }
      if ( !(unsigned int)SHIsSameObject(v20, v24) )
        break;
LABEL_22:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
      if ( ++v14 >= v21 )
        goto LABEL_25;
    }
    *(_QWORD *)&rcSrc1.left = 0LL;
    *(_QWORD *)&rcSrc1.right = 0LL;
    v16 = (*(__int64 (__fastcall **)(SnapLayoutHelpers *, RECT *))(*(_QWORD *)v20 + 104LL))(v20, &rcSrc1);
    if ( v16 >= 0 )
    {
      v16 = (*(__int64 (__fastcall **)(SnapLayoutHelpers *, int *))(*(_QWORD *)v20 + 64LL))(v20, &v23);
      if ( v16 >= 0 )
      {
        if ( !v23
          || Geometry::CRect::IsEmpty((Geometry::CRect *)&rcSrc1)
          || (v19 = SnapLayoutHelpers::ComputeOcclusionErrorThresholdForView(v20, v18),
              v13 = 1,
              !SnapLayoutHelpers::IntersectsWithErrorThreshold(&rcSrc1, &rcSrc2, (const struct Geometry::CRect *)v19)) )
        {
          v13 = 0;
        }
        goto LABEL_21;
      }
      v17 = 152LL;
    }
    else
    {
      v17 = 151LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v17,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
      (const char *)(unsigned int)v16);
LABEL_21:
    v5 = v22;
    goto LABEL_22;
  }
LABEL_26:
  v4 = 1;
LABEL_27:
  *(_BYTE *)a4 = v4;
  return 0LL;
}
