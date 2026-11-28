/*
 * XREFs of ?_CreateOverrideDialog@EDPNotificationHost@@AEAAJW4EDP_CALLER_@@@Z @ 0x18044DF2C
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

__int64 __fastcall EDPNotificationHost::_CreateOverrideDialog(__int64 a1, int a2)
{
  const char *v4; // r9
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // r9
  __int64 v9; // rdx
  int v10; // esi
  int v11; // esi
  int v12; // esi
  UINT v13; // ebx
  int v14; // eax
  unsigned int LastErrorPreRelease; // r14d
  __int64 v16; // rdx
  const char *v17; // r9
  __int64 v18; // r9
  __int64 v19; // rdi
  __int64 v20; // rbx
  __int64 v21; // rdx
  __int64 v22; // r9
  __int64 v23; // r14
  int v24; // eax
  int v25[2]; // [rsp+20h] [rbp-E0h] BYREF
  DirectUI::Element *v26; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v27; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v28; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v29[2]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Buffer[512]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v31[2048]; // [rsp+450h] [rbp+350h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1478h] [rbp+1378h]

  if ( LoadStringW((HINSTANCE)&_ImageBase, 0x3071u, Buffer, 512) <= 0 )
    return wil::details::in1diag3::Return_GetLastErrorPreRelease(
             retaddr,
             (void *)0xDE,
             (__int64)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
             v4);
  v6 = (*(__int64 (__fastcall **)(_QWORD, WCHAR *))(**(_QWORD **)(a1 + 112) + 32LL))(*(_QWORD *)(a1 + 112), Buffer);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = (unsigned int)v6;
    v9 = 224LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
      (const char *)v8);
    return v7;
  }
  v10 = a2 - 1;
  if ( !v10 )
  {
    v25[0] = 12424;
    goto LABEL_15;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    v25[0] = 12425;
    goto LABEL_15;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    v25[0] = 12423;
LABEL_15:
    v13 = 12402;
    goto LABEL_16;
  }
  if ( v12 != 1 )
  {
    v7 = -2147024809;
    v9 = 247LL;
    v8 = 2147942487LL;
    goto LABEL_5;
  }
  v13 = 12403;
  v25[0] = 12426;
LABEL_16:
  v26 = 0LL;
  Microsoft::WRL::ComPtr<DirectUI::Element>::InternalRelease(&v26);
  v14 = DirectUI::RichText::Create(0LL, 0LL, &v26);
  LastErrorPreRelease = v14;
  if ( v14 < 0 )
  {
    v16 = 251LL;
LABEL_26:
    v18 = (unsigned int)v14;
LABEL_27:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v16,
      (__int64)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
      (const char *)v18);
    goto LABEL_44;
  }
  DirectUI::Element::SetAccessible(v26, 1);
  DirectUI::Element::SetID(v26, L"ModalElement");
  if ( LoadStringW((HINSTANCE)&_ImageBase, v13, v31, 2048) > 0 )
  {
    v14 = DirectUI::Element::SetContentAlign(v26, 12);
    LastErrorPreRelease = v14;
    if ( v14 < 0 )
    {
      v16 = 258LL;
      goto LABEL_26;
    }
    v14 = DirectUI::Element::SetContentString(v26, (const unsigned __int16 *)v31);
    LastErrorPreRelease = v14;
    if ( v14 < 0 )
    {
      v16 = 259LL;
      goto LABEL_26;
    }
    v14 = (*(__int64 (__fastcall **)(_QWORD, DirectUI::Element *))(**(_QWORD **)(a1 + 112) + 344LL))(
            *(_QWORD *)(a1 + 112),
            v26);
    LastErrorPreRelease = v14;
    if ( v14 < 0 )
    {
      v16 = 261LL;
      goto LABEL_26;
    }
    v28 = a1;
    Microsoft::WRL::Details::Make<EDPPopupCommand,unsigned long &,EDPNotificationHost * const>(
      &v27,
      (unsigned int *)v25,
      &v28);
    v19 = v27;
    if ( !v27 )
    {
      LastErrorPreRelease = -2147024882;
      v16 = 264LL;
      v18 = 2147942414LL;
      goto LABEL_27;
    }
    v27 = a1;
    v25[0] = 12421;
    Microsoft::WRL::Details::Make<EDPPopupCommand,unsigned long &,EDPNotificationHost * const>(
      &v28,
      (unsigned int *)v25,
      &v27);
    v20 = v28;
    if ( v28 )
    {
      v23 = *(_QWORD *)(a1 + 112);
      v29[0] = v28;
      v29[1] = v19;
      v24 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v23 + 64LL))(v23, 2LL, v29);
      LastErrorPreRelease = v24;
      if ( v24 >= 0 )
      {
        v24 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 112) + 88LL))(*(_QWORD *)(a1 + 112), 1LL);
        LastErrorPreRelease = v24;
        if ( v24 >= 0 )
        {
          v24 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 112) + 120LL))(
                  *(_QWORD *)(a1 + 112),
                  1LL);
          LastErrorPreRelease = v24;
          if ( v24 >= 0 )
          {
            LastErrorPreRelease = 0;
            goto LABEL_41;
          }
          v21 = 274LL;
        }
        else
        {
          v21 = 273LL;
        }
      }
      else
      {
        v21 = 270LL;
      }
      v22 = (unsigned int)v24;
    }
    else
    {
      LastErrorPreRelease = -2147024882;
      v21 = 267LL;
      v22 = 2147942414LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v21,
      (__int64)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
      (const char *)v22);
LABEL_41:
    if ( v20 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    goto LABEL_44;
  }
  LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                          retaddr,
                          (void *)0x101,
                          (__int64)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
                          v17);
LABEL_44:
  Microsoft::WRL::ComPtr<DirectUI::Element>::InternalRelease(&v26);
  return LastErrorPreRelease;
}
