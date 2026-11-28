/*
 * XREFs of ??$_ForEachApplicationViewByAppID@V_lambda_74ac3758dc22227561fbac012e486fd9_@@@ApiPolicyChecker@CallerIdentity@@YAJPEBGAEBV_lambda_74ac3758dc22227561fbac012e486fd9_@@@Z @ 0x180007074
 * Callers:
 *     ?DoesAppMeetLaunchRequirement@ApiPolicyChecker@CallerIdentity@@YA_NW4LaunchRequirement@12@PEBGPEAUHWND__@@@Z @ 0x180006EF8 (-DoesAppMeetLaunchRequirement@ApiPolicyChecker@CallerIdentity@@YA_NW4LaunchRequirement@12@PEBGPE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     _lambda_74ac3758dc22227561fbac012e486fd9_::operator() @ 0x180549600 (_lambda_74ac3758dc22227561fbac012e486fd9_--operator().c)
 */

__int64 __fastcall CallerIdentity::ApiPolicyChecker::_ForEachApplicationViewByAppID<_lambda_74ac3758dc22227561fbac012e486fd9_>(
        __int64 a1,
        __int64 a2)
{
  HRESULT i; // ebx
  LPVOID v5; // rdi
  __int64 v6; // rdi
  char v7; // r14
  unsigned int v8; // esi
  __int64 v10; // rdi
  HRESULT v11; // eax
  __int64 v12; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+38h] [rbp-18h] BYREF
  __int64 v14; // [rsp+40h] [rbp-10h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-8h] BYREF
  char v16; // [rsp+90h] [rbp+40h] BYREF
  unsigned int v17; // [rsp+98h] [rbp+48h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppv);
  i = CoCreateInstance(
        &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
        0LL,
        0x404u,
        &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
        &ppv);
  if ( i >= 0 )
  {
    v14 = 0LL;
    v5 = ppv;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
    i = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, __int64 *))(*(_QWORD *)v5 + 24LL))(
          v5,
          &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
          &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
          &v14);
    if ( i >= 0 )
    {
      v12 = 0LL;
      v6 = v14;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v12);
      i = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v6 + 40LL))(v6, a1, &v12);
      if ( i >= 0 )
      {
        v7 = 1;
        v16 = 1;
        v8 = 0;
        for ( i = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v12 + 24LL))(v12, &v17); i >= 0; ++v8 )
        {
          if ( !v7 || v8 >= v17 )
            break;
          v13 = 0LL;
          v10 = v12;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
          i = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v10 + 32LL))(
                v10,
                v8,
                &GUID_855bcaad_3177_47b5_8571_23803421f9d8,
                &v13);
          if ( i >= 0 )
          {
            v11 = lambda_74ac3758dc22227561fbac012e486fd9_::operator()(a2, v13, &v16);
            v7 = v16;
            i = v11;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
        }
      }
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v12);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppv);
  return (unsigned int)i;
}
