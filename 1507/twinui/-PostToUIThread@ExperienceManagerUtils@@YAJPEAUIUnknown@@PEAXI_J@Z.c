/*
 * XREFs of ?PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAXI_J@Z @ 0x18004F0C0
 * Callers:
 *     _lambda_23b43b9a548c02a290507087390f579e_::_helper_func_cdecl_ @ 0x180012580 (_lambda_23b43b9a548c02a290507087390f579e_--_helper_func_cdecl_.c)
 *     _lambda_e8510fa26124a0ec266305f67418511d_::_helper_func_cdecl_ @ 0x18004F050 (_lambda_e8510fa26124a0ec266305f67418511d_--_helper_func_cdecl_.c)
 *     ?PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAX_J@Z @ 0x18004F094 (-PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAX_J@Z.c)
 *     ?OnApplicationActivatedForLaunch@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@J@Z @ 0x180069C60 (-OnApplicationActivatedForLaunch@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@J.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ExperienceManagerUtils::PostToUIThread(
        ExperienceManagerUtils *this,
        struct IUnknown *a2,
        void *a3,
        __int64 a4)
{
  unsigned int v5; // r15d
  LPVOID v8; // rdi
  HRESULT v9; // eax
  unsigned __int32 v10; // edi
  int v11; // eax
  __int64 v12; // rsi
  LPVOID v13; // rsi
  __int64 v15; // rdx
  __int64 v16; // rdx
  int ppv; // [rsp+20h] [rbp-20h]
  _QWORD v18[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  LPVOID v20; // [rsp+70h] [rbp+30h] BYREF

  v18[1] = -2LL;
  v5 = (unsigned int)a3;
  v20 = 0LL;
  if ( this )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    v9 = (**(__int64 (__fastcall ***)(ExperienceManagerUtils *, GUID *, LPVOID *))this)(
           this,
           &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
           &v20);
    v10 = v9;
    if ( v9 >= 0 )
      goto LABEL_5;
    v15 = 241LL;
LABEL_16:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v15,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\utils.cpp",
      (const char *)(unsigned int)v9,
      ppv);
    goto LABEL_10;
  }
  v8 = v20;
  if ( v20 )
  {
    v20 = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
  }
  v9 = CoCreateInstance(
         &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
         0LL,
         0x404u,
         &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
         &v20);
  v10 = v9;
  if ( v9 < 0 )
  {
    v15 = 245LL;
    goto LABEL_16;
  }
LABEL_5:
  v18[0] = 0LL;
  v11 = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, _QWORD *))(*(_QWORD *)v20 + 24LL))(
          v20,
          &IID_IImmersiveWindowMessageService,
          &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
          v18);
  v10 = v11;
  if ( v11 < 0 )
  {
    v16 = 249LL;
  }
  else
  {
    v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct IUnknown *, __int64))(*(_QWORD *)v18[0] + 48LL))(
            v18[0],
            v5,
            a2,
            a4);
    v10 = v11;
    if ( v11 >= 0 )
    {
      v10 = 0;
      goto LABEL_8;
    }
    v16 = 250LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v16,
    (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\utils.cpp",
    (const char *)(unsigned int)v11,
    ppv);
LABEL_8:
  v12 = v18[0];
  if ( v18[0] )
  {
    v18[0] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
LABEL_10:
  v13 = v20;
  if ( v20 )
  {
    v20 = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return v10;
}
