/*
 * XREFs of ?GetBounds@GameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@AEAA?AURect@Foundation@56@Uread_lock_required@wil@@@Z
 * Callers:
 *     ?Bounds@GameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@QEAA?AURect@Foundation@56@XZ
 * Callees:
 *     ??$check_win32@K@winrt@@YAXKAEBUslim_source_location@impl@0@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
float *__fastcall winrt::Windows::Internal::GamingOverlay::implementation::GameBarWindowControlImpl::GetBounds(
        __int64 a1,
        float *a2)
{
  __int64 v4; // rcx
  __int128 v5; // xmm0
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  DWORD LastError; // eax
  int v12; // [rsp+20h] [rbp-60h] BYREF
  __int128 v13; // [rsp+28h] [rbp-58h]
  HWND hWnd; // [rsp+38h] [rbp-48h] BYREF
  __int64 v15; // [rsp+40h] [rbp-40h] BYREF
  tagRECT Rect; // [rsp+48h] [rbp-38h] BYREF
  __int128 v17; // [rsp+58h] [rbp-28h] BYREF
  __int128 v18; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v4 = *(_QWORD *)(a1 + 40);
  v5 = 0LL;
  if ( v4 )
  {
    v18 = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v4 + 56LL))(v4, &v18);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        502LL,
        (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GameBarWindowControl.cpp",
        (const char *)(unsigned int)v6,
        v12);
    }
    v15 = 0LL;
    v7 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 40) + 32LL))(*(_QWORD *)(a1 + 40), &v15);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        504LL,
        (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GameBarWindowControl.cpp",
        (const char *)(unsigned int)v7,
        v12);
    }
    v17 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v15 + 120LL))(v15, &v17);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        506LL,
        (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GameBarWindowControl.cpp",
        (const char *)(unsigned int)v8,
        v12);
    }
    hWnd = 0LL;
    v9 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v15 + 24LL))(v15, &hWnd);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        508LL,
        (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GameBarWindowControl.cpp",
        (const char *)(unsigned int)v9,
        v12);
    }
    Rect = 0LL;
    SetLastError(0);
    if ( !GetWindowRect(hWnd, &Rect) )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        511LL,
        (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GameBarWindowControl.cpp",
        (const char *)0x80004005LL,
        v12);
    }
    v12 = 0;
    v13 = 0LL;
    LastError = GetLastError();
    winrt::check_win32<unsigned long>((winrt::impl *)LastError, (__int64)&v12);
    *a2 = (float)(v17 + Rect.left);
    a2[1] = (float)(DWORD1(v17) + Rect.top);
    a2[2] = (float)SDWORD2(v18);
    a2[3] = (float)SHIDWORD(v18);
    if ( v15 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v15);
    }
  }
  else
  {
    if ( *(_BYTE *)(a1 + 124) )
    {
      v5 = *(_OWORD *)(a1 + 108);
    }
    *(_OWORD *)a2 = v5;
  }
  return a2;
}
