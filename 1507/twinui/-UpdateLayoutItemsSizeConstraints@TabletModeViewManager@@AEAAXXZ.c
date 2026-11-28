/*
 * XREFs of ?UpdateLayoutItemsSizeConstraints@TabletModeViewManager@@AEAAXXZ @ 0x1804C4DCC
 * Callers:
 *     ?ShowAppResizeView@TabletModeViewManager@@UEAAJPEAUHWND__@@W4MOVE_SIZE_TYPE@@UtagPOINT@@@Z @ 0x1804C40E0 (-ShowAppResizeView@TabletModeViewManager@@UEAAJPEAUHWND__@@W4MOVE_SIZE_TYPE@@UtagPOINT@@@Z.c)
 *     ?ShowWindowArrangementView@TabletModeViewManager@@AEAAJPEAUHWND__@@UtagPOINT@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@@Z @ 0x1804C4490 (-ShowWindowArrangementView@TabletModeViewManager@@AEAAJPEAUHWND__@@UtagPOINT@@W4SHOW_WINDOW_ARRA.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIAppLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x180136C84 (-InternalRelease@-$ComPtr@UIAppLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall TabletModeViewManager::UpdateLayoutItemsSizeConstraints(TabletModeViewManager *this, volatile int *a2)
{
  __int64 v2; // rdi
  int v3; // eax
  __int64 v4; // rdx
  volatile int *v5; // rdx
  CAppLayout *v6; // rdi
  int v7; // eax
  CAppLayout *v8; // [rsp+20h] [rbp-60h] BYREF
  __int64 v9; // [rsp+28h] [rbp-58h] BYREF
  _BYTE v10[16]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v11; // [rsp+40h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v2 = *((_QWORD *)this + 13);
  v8 = 0LL;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease(&v8, a2);
  v3 = (*(__int64 (__fastcall **)(__int64, CAppLayout **))(*(_QWORD *)v2 + 56LL))(v2, &v8);
  if ( v3 < 0 )
  {
    v4 = 400LL;
LABEL_3:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_4;
  }
  v6 = v8;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  v3 = (*(__int64 (__fastcall **)(CAppLayout *, __int64 *))(*(_QWORD *)v6 + 112LL))(v6, &v9);
  if ( v3 < 0 )
  {
    v4 = 401LL;
    goto LABEL_3;
  }
  while ( (*(int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v9 + 24LL))(v9, 1LL, v10) >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 280LL))(v11);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x196,
        (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
        (const char *)(unsigned int)v7);
  }
LABEL_4:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease(&v8, v5);
}
