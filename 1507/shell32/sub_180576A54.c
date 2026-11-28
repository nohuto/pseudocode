/*
 * XREFs of sub_180576A54 @ 0x180576A54
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_43939798fcfb712250aa0a68af7b6556_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180577290 (-Run@-$CTaskWrapper@V_lambda_43939798fcfb712250aa0a68af7b6556_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VCLaunchActivatedEventArgs@@V1@AEAPEAUHSTRING__@@AEAPEAU2@@Details@WRL@Microsoft@@YAJPEAPEAVCLaunchActivatedEventArgs@@AEAPEAUHSTRING__@@1@Z @ 0x180576364 (--$MakeAndInitialize@VCLaunchActivatedEventArgs@@V1@AEAPEAUHSTRING__@@AEAPEAU2@@Details@WRL@Micr.c)
 */

__int64 __fastcall sub_180576A54(__int64 *a1)
{
  __int64 v1; // rax
  _QWORD *v3; // rbx
  HSTRING *v4; // rdi
  __int64 *v5; // rdi
  IUnknown *v6; // rbx
  HRESULT AgileReference; // esi
  IAgileReference *v8; // rdx
  IUnknown *pUnk; // [rsp+20h] [rbp-28h] BYREF
  IAgileReference *ppAgileReference; // [rsp+28h] [rbp-20h] BYREF

  v1 = *a1;
  pUnk = 0LL;
  v3 = *(_QWORD **)(v1 + 8);
  v4 = *(HSTRING **)v1;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&pUnk);
  *(_DWORD *)a1[2] = Microsoft::WRL::Details::MakeAndInitialize<CLaunchActivatedEventArgs,CLaunchActivatedEventArgs,HSTRING__ * &,HSTRING__ * &>(
                       (HSTRING **)&pUnk,
                       v4,
                       v3);
  if ( *(int *)a1[2] >= 0 )
  {
    v5 = (__int64 *)a1[1];
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(v5);
    v6 = pUnk;
    AgileReference = 0;
    if ( pUnk )
    {
      ppAgileReference = 0LL;
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppAgileReference);
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e,
                         v6,
                         &ppAgileReference);
      if ( AgileReference >= 0 )
      {
        v8 = (IAgileReference *)*v5;
        *v5 = (__int64)ppAgileReference;
        ppAgileReference = v8;
      }
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppAgileReference);
    }
    *(_DWORD *)a1[2] = AgileReference;
  }
  return Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&pUnk);
}
