/*
 * XREFs of ??0BootConnectionHandler@implementation@Shell@Internal@Windows@winrt@@QEAA@XZ
 * Callers:
 *     ??$make_shared@UBootConnectionHandler@implementation@Shell@Internal@Windows@winrt@@$$V@std@@YA?AV?$shared_ptr@UBootConnectionHandler@implementation@Shell@Internal@Windows@winrt@@@0@XZ
 * Callees:
 *     ??$make_shared@UBootConnectedState@implementation@Shell@Internal@Windows@winrt@@$$V@std@@YA?AV?$shared_ptr@UBootConnectedState@implementation@Shell@Internal@Windows@winrt@@@0@XZ
 *     ??$make_shared@UBootConnectingState@implementation@Shell@Internal@Windows@winrt@@$$V@std@@YA?AV?$shared_ptr@UBootConnectingState@implementation@Shell@Internal@Windows@winrt@@@0@XZ
 *     ??$make_shared@UBootDisconnectedState@implementation@Shell@Internal@Windows@winrt@@$$V@std@@YA?AV?$shared_ptr@UBootDisconnectedState@implementation@Shell@Internal@Windows@winrt@@@0@XZ
 *     ??$make_shared@UBootPhysicalDeviceAccessState@implementation@Shell@Internal@Windows@winrt@@$$V@std@@YA?AV?$shared_ptr@UBootPhysicalDeviceAccessState@implementation@Shell@Internal@Windows@winrt@@@0@XZ
 *     ??$make_shared@UBootRecoveringState@implementation@Shell@Internal@Windows@winrt@@$$V@std@@YA?AV?$shared_ptr@UBootRecoveringState@implementation@Shell@Internal@Windows@winrt@@@0@XZ
 *     ??$make_shared@UBootUserInputNeededState@implementation@Shell@Internal@Windows@winrt@@$$V@std@@YA?AV?$shared_ptr@UBootUserInputNeededState@implementation@Shell@Internal@Windows@winrt@@@0@XZ
 *     ??0ConnectionHandler@implementation@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_EPDA@@@details@wil@@QEAA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?SetStateHandler@ConnectionHandler@implementation@Shell@Internal@Windows@winrt@@IEAAXAEBV?$shared_ptr@UConnectingState@implementation@Shell@Internal@Windows@winrt@@@std@@AEBV?$shared_ptr@UUserInputNeededState@implementation@Shell@Internal@Windows@winrt@@@8@AEBV?$shared_ptr@UConnectedState@implementation@Shell@Internal@Windows@winrt@@@8@AEBV?$shared_ptr@UDisconnectedState@implementation@Shell@Internal@Windows@winrt@@@8@AEBV?$shared_ptr@URecoveringState@implementation@Shell@Internal@Windows@winrt@@@8@AEBV?$shared_ptr@UPhysicalDeviceAccessState@implementation@Shell@Internal@Windows@winrt@@@8@@Z
 */

// Hidden C++ exception states: #wind=24
winrt::Windows::Internal::Shell::implementation::BootConnectionHandler *__fastcall winrt::Windows::Internal::Shell::implementation::BootConnectionHandler::BootConnectionHandler(
        winrt::Windows::Internal::Shell::implementation::BootConnectionHandler *this)
{
  _QWORD *v2; // rax
  __int64 *v3; // rax
  __int64 *v4; // rax
  __int64 *v5; // rax
  __int64 *v6; // rax
  std::_Ref_count_base **v7; // rax
  std::_Ref_count_base *v8; // rcx
  __int64 *v9; // rax
  __int64 *v10; // rax
  __int64 *v11; // rax
  __int64 *v12; // rax
  _QWORD *v13; // rax
  __int64 v15; // [rsp+48h] [rbp-69h] BYREF
  std::_Ref_count_base *v16; // [rsp+50h] [rbp-61h]
  __int64 v17; // [rsp+58h] [rbp-59h] BYREF
  std::_Ref_count_base *v18; // [rsp+60h] [rbp-51h]
  __int64 v19; // [rsp+68h] [rbp-49h] BYREF
  std::_Ref_count_base *v20; // [rsp+70h] [rbp-41h]
  __int64 v21; // [rsp+78h] [rbp-39h] BYREF
  std::_Ref_count_base *v22; // [rsp+80h] [rbp-31h]
  __int128 v23; // [rsp+88h] [rbp-29h] BYREF
  std::_Ref_count_base *v24[2]; // [rsp+98h] [rbp-19h] BYREF
  __int64 v25; // [rsp+A8h] [rbp-9h] BYREF
  std::_Ref_count_base *v26; // [rsp+B0h] [rbp-1h]
  __int64 v27; // [rsp+B8h] [rbp+7h] BYREF
  std::_Ref_count_base *v28; // [rsp+C0h] [rbp+Fh]
  __int64 v29; // [rsp+C8h] [rbp+17h] BYREF
  std::_Ref_count_base *v30; // [rsp+D0h] [rbp+1Fh]
  __int64 v31; // [rsp+D8h] [rbp+27h] BYREF
  std::_Ref_count_base *v32; // [rsp+E0h] [rbp+2Fh]
  __int64 v33; // [rsp+E8h] [rbp+37h] BYREF
  std::_Ref_count_base *v34; // [rsp+F0h] [rbp+3Fh]
  __int64 v35; // [rsp+F8h] [rbp+47h] BYREF
  std::_Ref_count_base *v36; // [rsp+100h] [rbp+4Fh]

  winrt::Windows::Internal::Shell::implementation::ConnectionHandler::ConnectionHandler(this);
  *(_QWORD *)this = &winrt::Windows::Internal::Shell::implementation::BootConnectionHandler::`vftable';
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_EPDA>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_EPDA>::GetImpl'::`2'::impl) )
  {
    v2 = std::make_shared<winrt::Windows::Internal::Shell::implementation::BootPhysicalDeviceAccessState,>(&v33);
    v23 = *(_OWORD *)v2;
    *v2 = 0LL;
    v2[1] = 0LL;
    v3 = std::make_shared<winrt::Windows::Internal::Shell::implementation::BootRecoveringState,>(&v31);
    v21 = *v3;
    v22 = (std::_Ref_count_base *)v3[1];
    *v3 = 0LL;
    v3[1] = 0LL;
    v4 = std::make_shared<winrt::Windows::Internal::Shell::implementation::BootDisconnectedState,>(&v29);
    v19 = *v4;
    v20 = (std::_Ref_count_base *)v4[1];
    *v4 = 0LL;
    v4[1] = 0LL;
    v5 = std::make_shared<winrt::Windows::Internal::Shell::implementation::BootConnectedState,>(&v27);
    v17 = *v5;
    v18 = (std::_Ref_count_base *)v5[1];
    *v5 = 0LL;
    v5[1] = 0LL;
    v6 = std::make_shared<winrt::Windows::Internal::Shell::implementation::BootUserInputNeededState,>(&v25);
    v15 = *v6;
    v16 = (std::_Ref_count_base *)v6[1];
    *v6 = 0LL;
    v6[1] = 0LL;
    v7 = (std::_Ref_count_base **)std::make_shared<winrt::Windows::Internal::Shell::implementation::BootConnectingState,>(&v35);
    v24[0] = *v7;
    v24[1] = v7[1];
    *v7 = 0LL;
    v7[1] = 0LL;
    winrt::Windows::Internal::Shell::implementation::ConnectionHandler::SetStateHandler(
      (__int64)this,
      v24,
      &v15,
      &v17,
      &v19,
      &v21,
      &v23);
    if ( v24[1] )
    {
      std::_Ref_count_base::_Decref(v24[1]);
    }
    if ( v36 )
    {
      std::_Ref_count_base::_Decref(v36);
    }
    if ( v16 )
    {
      std::_Ref_count_base::_Decref(v16);
    }
    if ( v26 )
    {
      std::_Ref_count_base::_Decref(v26);
    }
    if ( v18 )
    {
      std::_Ref_count_base::_Decref(v18);
    }
    if ( v28 )
    {
      std::_Ref_count_base::_Decref(v28);
    }
    if ( v20 )
    {
      std::_Ref_count_base::_Decref(v20);
    }
    if ( v30 )
    {
      std::_Ref_count_base::_Decref(v30);
    }
    if ( v22 )
    {
      std::_Ref_count_base::_Decref(v22);
    }
    if ( v32 )
    {
      std::_Ref_count_base::_Decref(v32);
    }
    if ( *((_QWORD *)&v23 + 1) )
    {
      std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v23 + 1));
    }
    v8 = v34;
  }
  else
  {
    *(_OWORD *)v24 = 0LL;
    v9 = std::make_shared<winrt::Windows::Internal::Shell::implementation::BootRecoveringState,>(&v25);
    v15 = *v9;
    v16 = (std::_Ref_count_base *)v9[1];
    *v9 = 0LL;
    v9[1] = 0LL;
    v10 = std::make_shared<winrt::Windows::Internal::Shell::implementation::BootDisconnectedState,>(&v27);
    v17 = *v10;
    v18 = (std::_Ref_count_base *)v10[1];
    *v10 = 0LL;
    v10[1] = 0LL;
    v11 = std::make_shared<winrt::Windows::Internal::Shell::implementation::BootConnectedState,>(&v29);
    v19 = *v11;
    v20 = (std::_Ref_count_base *)v11[1];
    *v11 = 0LL;
    v11[1] = 0LL;
    v12 = std::make_shared<winrt::Windows::Internal::Shell::implementation::BootUserInputNeededState,>(&v31);
    v21 = *v12;
    v22 = (std::_Ref_count_base *)v12[1];
    *v12 = 0LL;
    v12[1] = 0LL;
    v13 = std::make_shared<winrt::Windows::Internal::Shell::implementation::BootConnectingState,>(&v33);
    v23 = *(_OWORD *)v13;
    *v13 = 0LL;
    v13[1] = 0LL;
    winrt::Windows::Internal::Shell::implementation::ConnectionHandler::SetStateHandler(
      (__int64)this,
      &v23,
      &v21,
      &v19,
      &v17,
      &v15,
      (__int128 *)v24);
    if ( *((_QWORD *)&v23 + 1) )
    {
      std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v23 + 1));
    }
    if ( v34 )
    {
      std::_Ref_count_base::_Decref(v34);
    }
    if ( v22 )
    {
      std::_Ref_count_base::_Decref(v22);
    }
    if ( v32 )
    {
      std::_Ref_count_base::_Decref(v32);
    }
    if ( v20 )
    {
      std::_Ref_count_base::_Decref(v20);
    }
    if ( v30 )
    {
      std::_Ref_count_base::_Decref(v30);
    }
    if ( v18 )
    {
      std::_Ref_count_base::_Decref(v18);
    }
    if ( v28 )
    {
      std::_Ref_count_base::_Decref(v28);
    }
    if ( v16 )
    {
      std::_Ref_count_base::_Decref(v16);
    }
    if ( v26 )
    {
      std::_Ref_count_base::_Decref(v26);
    }
    v8 = v24[1];
  }
  if ( v8 )
  {
    std::_Ref_count_base::_Decref(v8);
  }
  return this;
}
