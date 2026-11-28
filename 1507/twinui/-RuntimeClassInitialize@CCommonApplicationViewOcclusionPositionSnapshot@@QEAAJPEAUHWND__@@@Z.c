/*
 * XREFs of ?RuntimeClassInitialize@CCommonApplicationViewOcclusionPositionSnapshot@@QEAAJPEAUHWND__@@@Z @ 0x180077FC4
 * Callers:
 *     ??$MakeAndInitialize@VCCommonApplicationViewOcclusionPositionSnapshot@@UIOcclusionBasedApplicationViewPosition@@AEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAUIOcclusionBasedApplicationViewPosition@@AEAPEAUHWND__@@@Z @ 0x180077EFC (--$MakeAndInitialize@VCCommonApplicationViewOcclusionPositionSnapshot@@UIOcclusionBasedApplicati.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_GetStateFromShowCommand@CCommonApplicationViewOcclusionPositionImpl@@KA?AW4ARRANGEMENT_BASED_VIEW_STATE@@I@Z @ 0x18007AA80 (-s_GetStateFromShowCommand@CCommonApplicationViewOcclusionPositionImpl@@KA-AW4ARRANGEMENT_BASED_.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CCommonApplicationViewOcclusionPositionSnapshot::RuntimeClassInitialize(
        CCommonApplicationViewOcclusionPositionSnapshot *this,
        HWND a2)
{
  const char *v4; // r9
  int v5; // edi
  __int64 v6; // xmm2_8
  __int128 v7; // xmm0
  __int64 result; // rax
  __int64 v9; // rdx
  HRESULT WindowAttribute; // eax
  unsigned __int32 v11; // esi
  __int128 v12; // xmm0
  __int128 v13; // [rsp+30h] [rbp-19h]
  __int128 pvAttribute; // [rsp+48h] [rbp-1h] BYREF
  WINDOWPLACEMENT wndpl; // [rsp+58h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v5 = 0;
  if ( !GetWindowPlacement(a2, &wndpl) )
  {
    v9 = 81LL;
    return wil::details::in1diag3::Return_GetLastErrorPreRelease(
             retaddr,
             (void *)v9,
             (unsigned int)"shell\\applicationframe\\public\\applicationviewpositionhwndhelpers.h",
             v4);
  }
  v13 = *(_OWORD *)&wndpl.ptMaxPosition.x;
  v6 = *(_QWORD *)&wndpl.rcNormalPosition.right;
  *(_OWORD *)((char *)this + 52) = *(_OWORD *)&wndpl.flags;
  *(_OWORD *)((char *)this + 68) = v13;
  *(_QWORD *)((char *)this + 84) = v6;
  if ( !(unsigned int)IsWindowArranged(a2) )
  {
    *((_DWORD *)this + 10) = CCommonApplicationViewOcclusionPositionImpl::s_GetStateFromShowCommand(*((unsigned int *)this + 14));
    if ( GetWindowRect(a2, (LPRECT)((char *)this + 8)) )
      goto LABEL_4;
    v9 = 99LL;
    return wil::details::in1diag3::Return_GetLastErrorPreRelease(
             retaddr,
             (void *)v9,
             (unsigned int)"shell\\applicationframe\\public\\applicationviewpositionhwndhelpers.h",
             v4);
  }
  *((_DWORD *)this + 10) = 4;
  pvAttribute = 0LL;
  WindowAttribute = DwmGetWindowAttribute(a2, 9u, &pvAttribute, 0x10u);
  v11 = WindowAttribute;
  if ( WindowAttribute < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x5B,
      (__int64)"shell\\applicationframe\\public\\applicationviewpositionhwndhelpers.h",
      (const char *)(unsigned int)WindowAttribute);
    return v11;
  }
  v12 = pvAttribute;
  *((_DWORD *)this + 11) = 3;
  *(_OWORD *)((char *)this + 8) = v12;
LABEL_4:
  v7 = *(_OWORD *)((char *)this + 76);
  if ( (*((_BYTE *)this + 52) & 2) != 0 )
    v5 = 1;
  result = 0LL;
  *((_DWORD *)this + 12) = v5;
  *(_OWORD *)((char *)this + 24) = v7;
  return result;
}
