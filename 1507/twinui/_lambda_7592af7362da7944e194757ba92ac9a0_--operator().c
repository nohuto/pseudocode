/*
 * XREFs of _lambda_7592af7362da7944e194757ba92ac9a0_::operator() @ 0x18004CC5C
 * Callers:
 *     ?Invoke@?$InvokeHelper@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@V_lambda_7592af7362da7944e194757ba92ac9a0_@@$01@Details@WRL@Microsoft@@UEAAJPEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@6789Windows@@@Z @ 0x18004D2F0 (-Invoke@-$InvokeHelper@U-$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@S.c)
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18004C920 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D4FC (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800629A0 (-InternalRelease@-$ComPtr@U-$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Deskto.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AsStrong@UIInspectable@@@ExperienceManagerUtils@@YA?AV?$ComPtr@UIInspectable@@@WRL@Microsoft@@AEAVWeakRef@23@@Z @ 0x18006A598 (--$AsStrong@UIInspectable@@@ExperienceManagerUtils@@YA-AV-$ComPtr@UIInspectable@@@WRL@Microsoft@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_7592af7362da7944e194757ba92ac9a0_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // esi
  int v7; // eax
  int v8; // ebx
  int v9; // eax
  __int64 v11; // rdx
  struct IInspectable *v12[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char v14; // [rsp+50h] [rbp+8h] BYREF
  void *v15; // [rsp+68h] [rbp+20h] BYREF

  v12[1] = (struct IInspectable *)-2LL;
  ExperienceManagerUtils::AsStrong<IInspectable>(v12);
  v6 = 0;
  if ( v12[0] )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)a3 + 48LL))(a3, &v14);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x353,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
        (const char *)(unsigned int)v7,
        (int)v12[0]);
      goto LABEL_12;
    }
    if ( v14 )
    {
      v15 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::InternalRelease(&v15);
      v9 = CMarshaledInterface::_Unmarshal((LPSTREAM **)(a1 + 16), &GUID_dd20e800_99e3_507c_9901_bc9d1d4360aa, &v15, 0);
      v8 = v9;
      if ( v9 < 0 )
      {
        v11 = 856LL;
      }
      else
      {
        v9 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)v15 + 24LL))(v15, a2, a3);
        v8 = v9;
        if ( v9 >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::InternalRelease(&v15);
          goto LABEL_7;
        }
        v11 = 857LL;
      }
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v11,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
        (const char *)(unsigned int)v9,
        (int)v12[0]);
      Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::InternalRelease(&v15);
LABEL_12:
      v6 = v8;
    }
  }
LABEL_7:
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(v12);
  return v6;
}
