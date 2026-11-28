/*
 * XREFs of ?v_OnAfterSetAppWindow@CImmersiveWindowFactory@@EEAAXXZ @ 0x180075D80
 * Callers:
 *     ?SetAppWindow@CImmersiveWindowFactoryBase@@UEAAJJ@Z @ 0x180076990 (-SetAppWindow@CImmersiveWindowFactoryBase@@UEAAJJ@Z.c)
 * Callees:
 *     ?ForceCompatPolicyEvaluation@CCompatibilityPolicyManager@@UEAAJPEAUHWND__@@@Z @ 0x1800532C0 (-ForceCompatPolicyEvaluation@CCompatibilityPolicyManager@@UEAAJPEAUHWND__@@@Z.c)
 *     ?GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z @ 0x1800634E0 (-GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CImmersiveWindowFactory::v_OnAfterSetAppWindow(CImmersiveWindowFactory *this)
{
  LPVOID v2; // rdi
  HWND v3; // rsi
  __int64 (__fastcall *v4)(CCompatibilityPolicyManager *, HWND); // rdi
  DWORD dwProcessId; // [rsp+50h] [rbp+20h] BYREF
  CCompatibilityPolicyManager *v6; // [rsp+58h] [rbp+28h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp+30h] BYREF

  if ( !*((_DWORD *)this + 25)
    && (int)CallerIdentity::GetCallingProcessId(0LL, (DWORD *)&v6) >= 0
    && GetWindowThreadProcessId(*((HWND *)this + 8), &dwProcessId)
    && (_DWORD)v6 == dwProcessId )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppv);
    if ( CoCreateInstance(
           &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
           0LL,
           0x404u,
           &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
           &ppv) >= 0 )
    {
      v6 = 0LL;
      v2 = ppv;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v6);
      if ( (*(int (__fastcall **)(LPVOID, GUID *, GUID *, CCompatibilityPolicyManager **))(*(_QWORD *)v2 + 24LL))(
             v2,
             &GUID_203e0af6_3e82_4224_9e81_1cd9a6fe638b,
             &GUID_203e0af6_3e82_4224_9e81_1cd9a6fe638b,
             &v6) >= 0 )
      {
        v3 = (HWND)*((_QWORD *)this + 8);
        v4 = *(__int64 (__fastcall **)(CCompatibilityPolicyManager *, HWND))(*(_QWORD *)v6 + 40LL);
        if ( v4 == CCompatibilityPolicyManager::ForceCompatPolicyEvaluation )
          CCompatibilityPolicyManager::ForceCompatPolicyEvaluation(v6, v3);
        else
          v4(v6, v3);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v6);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppv);
  }
}
