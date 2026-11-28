/*
 * XREFs of ?QueryInsertApp@PPILayoutOperation@@AEAAJPEAUIApplicationView@@@Z @ 0x1804CB448
 * Callers:
 *     ?InsertApp@PPILayoutOperation@@UEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@@Z @ 0x1804CB200 (-InsertApp@PPILayoutOperation@@UEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@@Z.c)
 * Callees:
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x180037AF0 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?FindLeastRecentlyActivatedItem@PPILayoutOperation@@AEAAJPEAPEAUIApplicationView@@@Z @ 0x1804CB09C (-FindLeastRecentlyActivatedItem@PPILayoutOperation@@AEAAJPEAPEAUIApplicationView@@@Z.c)
 *     ?IsPPIAppLaunchHwndCheckEnabled@@YA_NXZ @ 0x1804CB308 (-IsPPIAppLaunchHwndCheckEnabled@@YA_NXZ.c)
 */

__int64 __fastcall PPILayoutOperation::QueryInsertApp(
        PPILayoutOperation *this,
        int (__fastcall ***a2)(ApplicationViewHelpers *, GUID *, __int64 *))
{
  struct IApplicationView *v4; // rdx
  bool v6; // sf
  __int64 v7; // rax
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  int LeastRecentlyActivatedItem; // eax
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char v14; // [rsp+50h] [rbp+18h] BYREF
  struct IApplicationView *v15; // [rsp+58h] [rbp+20h] BYREF

  if ( (unsigned __int8)IsPPIAppLaunchHwndCheckEnabled() && !ApplicationViewHelpers::GetWindowForView(a2, v4) )
    return 2147943800LL;
  if ( (*(unsigned int (__fastcall **)(_QWORD, int (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *)))(**((_QWORD **)this + 6) + 168LL))(
         *((_QWORD *)this + 6),
         a2) )
  {
    return 0LL;
  }
  v6 = (*(int (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 6) + 152LL))(
         *((_QWORD *)this + 6),
         0LL,
         &v14) < 0;
  v7 = **((_QWORD **)this + 6);
  if ( v6 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD))(v7 + 72))(*((_QWORD *)this + 6)) <= 1 )
    {
      v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 6) + 216LL))(
             *((_QWORD *)this + 6),
             a2,
             1LL);
      v9 = v8;
      if ( v8 < 0 )
      {
        v10 = 132LL;
        goto LABEL_9;
      }
      return 0LL;
    }
    v15 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    LeastRecentlyActivatedItem = PPILayoutOperation::FindLeastRecentlyActivatedItem(this, &v15);
    v9 = LeastRecentlyActivatedItem;
    if ( LeastRecentlyActivatedItem >= 0 )
    {
      LeastRecentlyActivatedItem = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *, _QWORD))(**((_QWORD **)this + 6) + 232LL))(
                                     *((_QWORD *)this + 6),
                                     v15,
                                     a2);
      v9 = LeastRecentlyActivatedItem;
      if ( LeastRecentlyActivatedItem >= 0 )
      {
        v9 = 0;
        goto LABEL_19;
      }
      v12 = 140LL;
    }
    else
    {
      v12 = 139LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\tabletmode\\lib\\ppilayoutoperation.cpp",
      (const char *)(unsigned int)LeastRecentlyActivatedItem);
LABEL_19:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    return v9;
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v7 + 232))(*((_QWORD *)this + 6), 0LL, a2);
  v9 = v8;
  if ( v8 >= 0 )
    return 0LL;
  v10 = 125LL;
LABEL_9:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v10,
    (__int64)"shell\\twinui\\tabletmode\\lib\\ppilayoutoperation.cpp",
    (const char *)(unsigned int)v8);
  return v9;
}
