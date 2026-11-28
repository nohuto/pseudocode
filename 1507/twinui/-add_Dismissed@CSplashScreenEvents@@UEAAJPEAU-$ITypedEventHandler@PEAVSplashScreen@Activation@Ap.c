/*
 * XREFs of ?add_Dismissed@CSplashScreenEvents@@UEAAJPEAU?$ITypedEventHandler@PEAVSplashScreen@Activation@ApplicationModel@Windows@@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x1804B8930
 * Callers:
 *     <none>
 * Callees:
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x18004C878 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18004C8C4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E2CC (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _lambda_d126972908aa0587684b284515f8aef3_::__lambda_d126972908aa0587684b284515f8aef3_ @ 0x18009F5AC (_lambda_d126972908aa0587684b284515f8aef3_--__lambda_d126972908aa0587684b284515f8aef3_.c)
 *     ??$QueueTask@V_lambda_d126972908aa0587684b284515f8aef3_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_d126972908aa0587684b284515f8aef3_@@@Z @ 0x1804B7C00 (--$QueueTask@V_lambda_d126972908aa0587684b284515f8aef3_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ?Add@?$GitEventSource@U?$ITypedEventHandler@PEAVSplashScreen@Activation@ApplicationModel@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QEAAJPEAU?$ITypedEventHandler@PEAVSplashScreen@Activation@ApplicationModel@Windows@@PEAUIInspectable@@@Foundation@3@PEAUEventRegistrationToken@@@Z @ 0x1804B82C8 (-Add@-$GitEventSource@U-$ITypedEventHandler@PEAVSplashScreen@Activation@ApplicationModel@Windows.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSplashScreenEvents::add_Dismissed(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // ebx
  volatile int *v5; // rdx
  volatile int *v6; // rdx
  volatile int *v7; // rdx
  LPSTREAM *v9; // [rsp+28h] [rbp-18h] BYREF
  _BYTE v10[16]; // [rsp+30h] [rbp-10h] BYREF
  LPSTREAM *v11; // [rsp+58h] [rbp+18h] BYREF
  LPSTREAM *v12; // [rsp+60h] [rbp+20h] BYREF

  *a3 = 0LL;
  if ( a2 )
  {
    if ( *(_BYTE *)(a1 + 57) || !*(_BYTE *)(a1 + 56) )
    {
      v12 = 0LL;
      v4 = CMarshaledInterface::Marshal((__int64 *)&v12, (__int64)&GUID_7725b2a5_287d_5ed2_a789_2a6a2673c7fe, a2, 2);
      if ( v4 >= 0 )
      {
        v11 = 0LL;
        v4 = CMarshaledInterface::Marshal((__int64 *)&v11, (__int64)&GUID_ca4d975c_d4d6_43f0_97c0_0833c6391c24, a1, 2);
        if ( v4 >= 0 )
        {
          AgileGitPtr::AgileGitPtr((AgileGitPtr *)&v9, (const struct AgileGitPtr *)&v12);
          AgileGitPtr::AgileGitPtr((AgileGitPtr *)v10, (const struct AgileGitPtr *)&v11);
          v4 = Windows::Internal::ComTaskPool::QueueTask<_lambda_d126972908aa0587684b284515f8aef3_>();
          lambda_d126972908aa0587684b284515f8aef3_::__lambda_d126972908aa0587684b284515f8aef3_(&v9, v7);
        }
        Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v11, v6);
      }
      Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v12, v5);
    }
    else
    {
      return (unsigned int)Windows::Internal::GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::Add(
                             a1 + 64,
                             a2,
                             (__int64)a3);
    }
  }
  else
  {
    return (unsigned int)-2147467261;
  }
  return (unsigned int)v4;
}
