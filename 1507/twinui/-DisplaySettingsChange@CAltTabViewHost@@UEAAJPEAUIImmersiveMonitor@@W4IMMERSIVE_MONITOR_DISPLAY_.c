/*
 * XREFs of ?DisplaySettingsChange@CAltTabViewHost@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180382530
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DismissView@?$CMultitaskingViewHostBase@UIAltTabViewHost@@@@UEAAJXZ @ 0x18009E280 (-DismissView@-$CMultitaskingViewHostBase@UIAltTabViewHost@@@@UEAAJXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAltTabViewHost::DisplaySettingsChange(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // rdx
  unsigned int v7; // ebx
  __int64 v8; // r9
  int v10; // eax
  int v11; // eax
  int v12; // eax
  __int64 v13; // rdi
  int v14; // eax
  int v15; // eax
  int v16; // [rsp+20h] [rbp-38h] BYREF
  int v17; // [rsp+24h] [rbp-34h] BYREF
  _QWORD v18[2]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( !*(_QWORD *)(a1 + 136) )
  {
    v6 = 257LL;
LABEL_3:
    v7 = -2147023728;
    v8 = 2147943568LL;
    goto LABEL_4;
  }
  if ( !*(_QWORD *)(a1 + 152) )
  {
    v6 = 258LL;
    goto LABEL_3;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)a2 + 96LL))(a2, *(_QWORD *)(a1 + 152), &v17);
  v7 = v10;
  if ( v10 < 0 )
  {
    v8 = (unsigned int)v10;
    v6 = 261LL;
    goto LABEL_4;
  }
  if ( v17 )
  {
    v16 = 1;
    if ( (a3 & 0x20) != 0 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 48LL))(a2, &v16);
      if ( v11 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x10A,
          (__int64)"shell\\twinui\\multitaskingview\\lib\\alttabviewhost.cpp",
          (const char *)(unsigned int)v11);
LABEL_15:
        v12 = CMultitaskingViewHostBase<IAltTabViewHost>::DismissView((_RTL_CRITICAL_SECTION *)(a1 - 8));
        v7 = v12;
        if ( v12 >= 0 )
          return v7;
        v8 = (unsigned int)v12;
        v6 = 269LL;
LABEL_4:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v6,
          (__int64)"shell\\twinui\\multitaskingview\\lib\\alttabviewhost.cpp",
          (const char *)v8);
        return v7;
      }
      if ( !v16 )
        goto LABEL_15;
    }
    if ( (a3 & 0x10) != 0 )
    {
      v13 = *(_QWORD *)(a1 + 152);
      v18[0] = 0LL;
      v18[1] = 0LL;
      v14 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v13 + 88LL))(v13, v18);
      v7 = v14;
      if ( v14 < 0 )
      {
        v8 = (unsigned int)v14;
        v6 = 275LL;
        goto LABEL_4;
      }
      v15 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD *))(**(_QWORD **)(a1 + 136) + 72LL))(
              *(_QWORD *)(a1 + 136),
              0LL,
              v18);
      v7 = v15;
      if ( v15 < 0 )
      {
        v8 = (unsigned int)v15;
        v6 = 276LL;
        goto LABEL_4;
      }
    }
  }
  return 0LL;
}
