/*
 * XREFs of ?_ComputePointToCenterDialogInParent@EDPNotificationHost@@AEAAJPEAUHWND__@@PEAUtagPOINT@@@Z @ 0x18044DA00
 * Callers:
 *     ?_ShowOverrideDialog@EDPNotificationHost@@AEAAJPEAUHWND__@@W4EDP_CALLER_@@W4EDP_POLICY_RESULT_@@@Z @ 0x18044E3CC (-_ShowOverrideDialog@EDPNotificationHost@@AEAAJPEAUHWND__@@W4EDP_CALLER_@@W4EDP_POLICY_RESULT_@@.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$As@UIOleWindow@@@?$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIOleWindow@@@WRL@Microsoft@@@Details@12@@Z @ 0x18044D468 (--$As@UIOleWindow@@@-$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIOleWin.c)
 */

__int64 __fastcall EDPNotificationHost::_ComputePointToCenterDialogInParent(
        EDPNotificationHost *this,
        HWND a2,
        struct tagPOINT *a3)
{
  int v5; // eax
  unsigned int LastErrorPreRelease; // ebx
  __int64 v7; // rdx
  const char *v8; // r9
  __int64 v9; // rdx
  __int64 v11; // [rsp+20h] [rbp-40h] BYREF
  HWND hWnd; // [rsp+28h] [rbp-38h] BYREF
  tagRECT Rect; // [rsp+30h] [rbp-30h] BYREF
  tagRECT v14; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v11 = 0LL;
  v5 = Microsoft::WRL::ComPtr<IPopupWindow>::As<IOleWindow>((_QWORD *)this + 14, &v11);
  LastErrorPreRelease = v5;
  if ( v5 < 0 )
  {
    v7 = 310LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_12;
  }
  v5 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v11 + 24LL))(v11, &hWnd);
  LastErrorPreRelease = v5;
  if ( v5 < 0 )
  {
    v7 = 313LL;
    goto LABEL_5;
  }
  if ( GetWindowRect(hWnd, &Rect) )
  {
    if ( GetWindowRect(a2, &v14) )
    {
      a3->x = (v14.left + v14.right + Rect.left - Rect.right) / 2;
      LastErrorPreRelease = 0;
      a3->y = (v14.top + v14.bottom + Rect.top - Rect.bottom) / 2;
      goto LABEL_12;
    }
    v9 = 319LL;
  }
  else
  {
    v9 = 316LL;
  }
  LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                          retaddr,
                          (void *)v9,
                          (__int64)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
                          v8);
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return LastErrorPreRelease;
}
