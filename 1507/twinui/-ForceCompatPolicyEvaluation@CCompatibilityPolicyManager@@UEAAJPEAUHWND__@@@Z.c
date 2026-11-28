/*
 * XREFs of ?ForceCompatPolicyEvaluation@CCompatibilityPolicyManager@@UEAAJPEAUHWND__@@@Z @ 0x1800532C0
 * Callers:
 *     ?v_OnAfterSetAppWindow@CImmersiveWindowFactory@@EEAAXXZ @ 0x180075D80 (-v_OnAfterSetAppWindow@CImmersiveWindowFactory@@EEAAXXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z @ 0x1800538E8 (-_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?ForceCompatPolicy@COverrideScaling@@UEAAJPEAUHWND__@@PEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x180053DA0 (-ForceCompatPolicy@COverrideScaling@@UEAAJPEAUHWND__@@PEAUIApplicationView@@W4APPLICATION_VIEW_C.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x180053E2C (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CCompatibilityPolicyManager::ForceCompatPolicyEvaluation(CCompatibilityPolicyManager *this, HWND a2)
{
  unsigned __int16 **v4; // r8
  int ImmersiveAppIdFromWindow; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdi
  int v8; // eax
  int updated; // eax
  int v10; // eax
  __int64 (__fastcall *v11)(_QWORD, HWND, struct IApplicationView *, _QWORD); // rdi
  int v12; // eax
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  HWND__ v16[2]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v17; // [rsp+28h] [rbp-18h]
  __int64 v18; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  unsigned int v20; // [rsp+70h] [rbp+30h] BYREF
  struct IApplicationView *v21; // [rsp+78h] [rbp+38h] BYREF

  *(_QWORD *)&v16[0].unused = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
  v17 = -1LL;
  v18 = -1LL;
  ImmersiveAppIdFromWindow = CallerIdentity::GetImmersiveAppIdFromWindow(a2, v16, v4);
  v6 = ImmersiveAppIdFromWindow;
  if ( ImmersiveAppIdFromWindow < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x48,
      (unsigned int)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
      (const char *)(unsigned int)ImmersiveAppIdFromWindow,
      v16[0].unused);
    goto LABEL_11;
  }
  v21 = 0LL;
  v7 = *((_QWORD *)this + 4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IApplicationView **))(*(_QWORD *)v7 + 64LL))(
         v7,
         *(_QWORD *)&v16[0].unused,
         &v21);
  v6 = v8;
  if ( v8 < 0 )
  {
    v13 = (unsigned int)v8;
    v14 = 78LL;
  }
  else
  {
    updated = CCompatibilityPolicyManager::_UpdatePolicyForView(
                (CCompatibilityPolicyManager *)((char *)this - 104),
                v21);
    v6 = updated;
    if ( updated < 0 )
    {
      v13 = (unsigned int)updated;
      v14 = 81LL;
    }
    else
    {
      v10 = (*(__int64 (__fastcall **)(struct IApplicationView *, unsigned int *))(*(_QWORD *)v21 + 224LL))(v21, &v20);
      v6 = v10;
      if ( v10 < 0 )
      {
        v13 = (unsigned int)v10;
        v14 = 85LL;
      }
      else
      {
        v11 = *(__int64 (__fastcall **)(_QWORD, HWND, struct IApplicationView *, _QWORD))(**((_QWORD **)this + 6) + 24LL);
        if ( (char *)v11 == (char *)COverrideScaling::ForceCompatPolicy )
          v12 = COverrideScaling::ForceCompatPolicy(*((_QWORD *)this + 6), a2, v21, v20);
        else
          v12 = v11(*((_QWORD *)this + 6), a2, v21, v20);
        v6 = v12;
        if ( v12 >= 0 )
          goto LABEL_10;
        v13 = (unsigned int)v12;
        v14 = 90LL;
      }
    }
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v14,
    (unsigned int)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
    (const char *)v13,
    v16[0].unused);
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
LABEL_11:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
  return v6;
}
