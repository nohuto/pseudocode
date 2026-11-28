/*
 * XREFs of ?_ShowOverrideDialog@EDPNotificationHost@@AEAAJPEAUHWND__@@W4EDP_CALLER_@@W4EDP_POLICY_RESULT_@@@Z @ 0x18044E3CC
 * Callers:
 *     _lambda_8f8f295ab618e8a9dfad49614671c0dd_::operator() @ 0x18044D5E8 (_lambda_8f8f295ab618e8a9dfad49614671c0dd_--operator().c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_ComputePointToCenterDialogInParent@EDPNotificationHost@@AEAAJPEAUHWND__@@PEAUtagPOINT@@@Z @ 0x18044DA00 (-_ComputePointToCenterDialogInParent@EDPNotificationHost@@AEAAJPEAUHWND__@@PEAUtagPOINT@@@Z.c)
 *     ?_CreateAndShowDialogAtPoint@EDPNotificationHost@@AEAAJPEAUIPopupWindowFactory@@PEAUHWND__@@W4EDP_CALLER_@@W4EDP_POLICY_RESULT_@@UtagPOINT@@@Z @ 0x18044DB18 (-_CreateAndShowDialogAtPoint@EDPNotificationHost@@AEAAJPEAUIPopupWindowFactory@@PEAUHWND__@@W4ED.c)
 */

_BOOL8 __fastcall EDPNotificationHost::_ShowOverrideDialog(__int64 a1, HWND a2, unsigned int a3, int a4)
{
  int v9; // eax
  BOOL v10; // ebx
  __int64 v11; // rdx
  unsigned int v12; // eax
  LPVOID ppv; // [rsp+30h] [rbp-40h] BYREF
  struct tagPOINT v14; // [rsp+38h] [rbp-38h] BYREF
  MSG Msg; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  if ( a4 == 1 )
    return 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v9 = CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 4096LL);
    v10 = v9;
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 40LL))(ppv, 0LL);
      v10 = v9;
      if ( v9 >= 0 )
      {
        v14 = 0LL;
        v9 = EDPNotificationHost::_CreateAndShowDialogAtPoint(a1, (__int64)ppv, (__int64)a2, a3, a4, 0LL);
        v10 = v9;
        if ( v9 >= 0 )
        {
          v9 = EDPNotificationHost::_ComputePointToCenterDialogInParent((EDPNotificationHost *)a1, a2, &v14);
          v10 = v9;
          if ( v9 >= 0 )
          {
            v9 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 112) + 296LL))(*(_QWORD *)(a1 + 112));
            v10 = v9;
            if ( v9 >= 0 )
            {
              v9 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 4097LL);
              v10 = v9;
              if ( v9 >= 0 )
              {
                v9 = EDPNotificationHost::_CreateAndShowDialogAtPoint(a1, (__int64)ppv, (__int64)a2, a3, a4, v14);
                v10 = v9;
                if ( v9 >= 0 )
                {
                  while ( GetMessageW(&Msg, 0LL, 0, 0) )
                  {
                    TranslateMessage(&Msg);
                    DispatchMessageW(&Msg);
                  }
                  v12 = *(_DWORD *)(a1 + 120) - 12423;
                  *(_DWORD *)(a1 + 120) = 12421;
                  v10 = v12 > 3;
                  goto LABEL_23;
                }
                v11 = 368LL;
              }
              else
              {
                v11 = 366LL;
              }
            }
            else
            {
              v11 = 362LL;
            }
          }
          else
          {
            v11 = 359LL;
          }
        }
        else
        {
          v11 = 357LL;
        }
      }
      else
      {
        v11 = 350LL;
      }
    }
    else
    {
      v11 = 349LL;
    }
  }
  else
  {
    v11 = 347LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v11,
    (__int64)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
    (const char *)(unsigned int)v9);
LABEL_23:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v10;
}
