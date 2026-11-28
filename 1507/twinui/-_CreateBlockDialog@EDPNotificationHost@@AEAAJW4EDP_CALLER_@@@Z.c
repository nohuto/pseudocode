/*
 * XREFs of ?_CreateBlockDialog@EDPNotificationHost@@AEAAJW4EDP_CALLER_@@@Z @ 0x18044DBFC
 * Callers:
 *     ?_CreateAndShowDialogAtPoint@EDPNotificationHost@@AEAAJPEAUIPopupWindowFactory@@PEAUHWND__@@W4EDP_CALLER_@@W4EDP_POLICY_RESULT_@@UtagPOINT@@@Z @ 0x18044DB18 (-_CreateAndShowDialogAtPoint@EDPNotificationHost@@AEAAJPEAUIPopupWindowFactory@@PEAUHWND__@@W4ED.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     _alloca_probe @ 0x18014A2D0 (_alloca_probe.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$Make@VEDPPopupCommand@@AEAKQEAVEDPNotificationHost@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VEDPPopupCommand@@@12@AEAK$$QEBQEAVEDPNotificationHost@@@Z @ 0x18044D4BC (--$Make@VEDPPopupCommand@@AEAKQEAVEDPNotificationHost@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VED.c)
 *     ?InternalRelease@?$ComPtr@VElement@DirectUI@@@WRL@Microsoft@@IEAAKXZ @ 0x18044D79C (-InternalRelease@-$ComPtr@VElement@DirectUI@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall EDPNotificationHost::_CreateBlockDialog(__int64 a1, int a2)
{
  const char *v4; // r9
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // r9
  __int64 v9; // rdx
  UINT v10; // ebx
  int v11; // eax
  unsigned int LastErrorPreRelease; // esi
  __int64 v13; // rdx
  const char *v14; // r9
  __int64 v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // r9
  __int64 v18; // rsi
  int v19; // eax
  DirectUI::Element *v20; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int v21; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v22; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v23; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v24; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Buffer[512]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v26[2048]; // [rsp+450h] [rbp+350h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1478h] [rbp+1378h]

  if ( LoadStringW((HINSTANCE)&_ImageBase, 0x307Bu, Buffer, 512) <= 0 )
    return wil::details::in1diag3::Return_GetLastErrorPreRelease(
             retaddr,
             (void *)0xAC,
             (__int64)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
             v4);
  v6 = (*(__int64 (__fastcall **)(_QWORD, WCHAR *))(**(_QWORD **)(a1 + 112) + 32LL))(*(_QWORD *)(a1 + 112), Buffer);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = (unsigned int)v6;
    v9 = 174LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
      (const char *)v8);
    return v7;
  }
  if ( a2 == 1 )
  {
    v10 = 12413;
  }
  else if ( a2 == 2 )
  {
    v10 = 12414;
  }
  else
  {
    if ( (unsigned int)(a2 - 3) > 1 )
    {
      v7 = -2147024809;
      v9 = 190LL;
      v8 = 2147942487LL;
      goto LABEL_5;
    }
    v10 = 12412;
  }
  v20 = 0LL;
  Microsoft::WRL::ComPtr<DirectUI::Element>::InternalRelease(&v20);
  v11 = DirectUI::RichText::Create(0LL, 0LL, &v20);
  LastErrorPreRelease = v11;
  if ( v11 < 0 )
  {
    v13 = 194LL;
LABEL_23:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_37;
  }
  DirectUI::Element::SetAccessible(v20, 1);
  DirectUI::Element::SetID(v20, L"ModalElement");
  if ( LoadStringW((HINSTANCE)&_ImageBase, v10, v26, 2048) > 0 )
  {
    v11 = DirectUI::Element::SetContentAlign(v20, 12);
    LastErrorPreRelease = v11;
    if ( v11 < 0 )
    {
      v13 = 201LL;
      goto LABEL_23;
    }
    v11 = DirectUI::Element::SetContentString(v20, (const unsigned __int16 *)v26);
    LastErrorPreRelease = v11;
    if ( v11 < 0 )
    {
      v13 = 202LL;
      goto LABEL_23;
    }
    v11 = (*(__int64 (__fastcall **)(_QWORD, DirectUI::Element *))(**(_QWORD **)(a1 + 112) + 344LL))(
            *(_QWORD *)(a1 + 112),
            v20);
    LastErrorPreRelease = v11;
    if ( v11 < 0 )
    {
      v13 = 204LL;
      goto LABEL_23;
    }
    v24 = a1;
    v21 = 12422;
    Microsoft::WRL::Details::Make<EDPPopupCommand,unsigned long &,EDPNotificationHost * const>(&v22, &v21, &v24);
    v15 = v22;
    if ( v22 )
    {
      v18 = *(_QWORD *)(a1 + 112);
      v23 = v22;
      v19 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v18 + 64LL))(v18, 1LL, &v23);
      LastErrorPreRelease = v19;
      if ( v19 >= 0 )
      {
        v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 112) + 88LL))(*(_QWORD *)(a1 + 112), 0LL);
        LastErrorPreRelease = v19;
        if ( v19 >= 0 )
        {
          v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 112) + 120LL))(
                  *(_QWORD *)(a1 + 112),
                  0LL);
          LastErrorPreRelease = v19;
          if ( v19 >= 0 )
          {
            LastErrorPreRelease = 0;
LABEL_35:
            if ( v15 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
            goto LABEL_37;
          }
          v16 = 213LL;
        }
        else
        {
          v16 = 212LL;
        }
      }
      else
      {
        v16 = 210LL;
      }
      v17 = (unsigned int)v19;
    }
    else
    {
      LastErrorPreRelease = -2147024882;
      v16 = 207LL;
      v17 = 2147942414LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v16,
      (__int64)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
      (const char *)v17);
    goto LABEL_35;
  }
  LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                          retaddr,
                          (void *)0xC8,
                          (__int64)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
                          v14);
LABEL_37:
  Microsoft::WRL::ComPtr<DirectUI::Element>::InternalRelease(&v20);
  return LastErrorPreRelease;
}
