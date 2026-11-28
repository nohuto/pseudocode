/*
 * XREFs of ?_TagPlaceVisual@CAppTransitionManager@@AEAAJXZ @ 0x1801DB76C
 * Callers:
 *     ?BeginAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x1801D98C0 (-BeginAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMoni.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?MatchRectAspectRatio@@YAXPEAUtagRECT@@PEBU1@@Z @ 0x1801DA034 (-MatchRectAspectRatio@@YAXPEAUtagRECT@@PEBU1@@Z.c)
 */

__int64 __fastcall CAppTransitionManager::_TagPlaceVisual(CAppTransitionManager *this)
{
  __int64 v1; // rdi
  int v3; // eax
  unsigned int v4; // ebx
  unsigned int v6; // r15d
  __int64 v7; // rdi
  int v8; // r14d
  int v9; // eax
  HWND v10; // rsi
  int v11; // eax
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rsi
  __int64 v15; // [rsp+40h] [rbp-39h] BYREF
  unsigned int v16; // [rsp+48h] [rbp-31h] BYREF
  tagRECT Rect; // [rsp+50h] [rbp-29h] BYREF
  RECT rc2; // [rsp+60h] [rbp-19h] BYREF
  tagRECT rcDst; // [rsp+70h] [rbp-9h] BYREF
  RECT rc1; // [rsp+80h] [rbp+7h] BYREF
  RECT rcSrc; // [rsp+90h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v1 = *((_QWORD *)this + 23);
  if ( !v1 )
    return 0LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)v1 + 24LL))(*((_QWORD *)this + 23), &v16);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x216,
      (__int64)"shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
  v6 = 0;
  if ( !v16 )
    return 0LL;
  while ( 1 )
  {
    v15 = 0LL;
    v7 = *((_QWORD *)this + 23);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v7 + 32LL))(
           v7,
           v6,
           &GUID_114ed843_c914_443d_9588_6ffb643e73d0,
           &v15) < 0 )
      goto LABEL_16;
    v8 = 218103808;
    if ( *((_DWORD *)this + 69) == 69 )
      v8 = 218365952;
    v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 32LL))(v15) - 7;
    if ( !v9 )
      break;
    if ( v9 == 1 )
    {
      v10 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 56LL))(v15);
      GetWindowRect(v10, &Rect);
      OffsetRect(&Rect, -Rect.left, -Rect.top);
      (*(void (__fastcall **)(__int64, __int64, RECT *))(*(_QWORD *)v15 + 24LL))(v15, 1LL, &rc1);
      (*(void (__fastcall **)(__int64, _QWORD, RECT *))(*(_QWORD *)v15 + 24LL))(v15, 0LL, &rc2);
      if ( !EqualRect(&rc1, &rc2) )
      {
        MatchRectAspectRatio(&Rect, &rc2);
        v11 = MulDiv(rc2.left - rc1.left, Rect.right - Rect.left, rc2.right - rc2.left);
        OffsetRect(&Rect, v11, 0);
      }
      v12 = DwmpTransitionWindowWithRects(v10, v8 & 0xFFFFF000 | 1, &Rect, &rc2, 0LL, 0LL, (char *)this + 240);
      v4 = v12;
      if ( v12 < 0 )
      {
        v13 = 581LL;
        goto LABEL_19;
      }
    }
LABEL_16:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    if ( ++v6 >= v16 )
      return 0LL;
  }
  v14 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 64LL))(v15);
  (*(void (__fastcall **)(__int64, __int64, RECT *))(*(_QWORD *)v15 + 24LL))(v15, 1LL, &rcSrc);
  CopyRect(&rcDst, &rcSrc);
  OffsetRect(&rcDst, -rcDst.left, -rcDst.top);
  v12 = DwmpTransitionWindowWithRects(v14, v8 & 0xFFFFF000 | 0x1E, &rcDst, &rcSrc, 0LL, 0LL, 0LL);
  v4 = v12;
  if ( v12 >= 0 )
    goto LABEL_16;
  v13 = 600LL;
LABEL_19:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v13,
    (__int64)"shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
    (const char *)(unsigned int)v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  return v4;
}
