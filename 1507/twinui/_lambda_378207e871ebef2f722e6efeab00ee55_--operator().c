/*
 * XREFs of _lambda_378207e871ebef2f722e6efeab00ee55_::operator() @ 0x180052340
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_378207e871ebef2f722e6efeab00ee55_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180052330 (-Run@-$CTaskWrapper@V_lambda_378207e871ebef2f722e6efeab00ee55_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004B724 (-InternalRelease@-$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microso.c)
 *     ??$MakeAndInitialize@VCLaunchActivatedEventArgs@@V1@PEAUHSTRING__@@PEAU2@@Details@WRL@Microsoft@@YAJPEAPEAVCLaunchActivatedEventArgs@@$$QEAPEAUHSTRING__@@1@Z @ 0x180052414 (--$MakeAndInitialize@VCLaunchActivatedEventArgs@@V1@PEAUHSTRING__@@PEAU2@@Details@WRL@Microsoft@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
unsigned int __fastcall lambda_378207e871ebef2f722e6efeab00ee55_::operator()(__int64 **a1)
{
  __int64 v2; // rbx
  __int64 v3; // rdi
  IAgileReference **v4; // rsi
  IAgileReference *v5; // rdi
  HRESULT AgileReference; // ebp
  IAgileReference *v7; // rdi
  IAgileReference *ppAgileReference; // [rsp+50h] [rbp+8h] BYREF
  IUnknown *pUnk; // [rsp+58h] [rbp+10h] BYREF

  pUnk = 0LL;
  v2 = (*a1)[1];
  v3 = **a1;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease((CLaunchActivatedEventArgs **)&pUnk);
  *(_DWORD *)a1[2] = Microsoft::WRL::Details::MakeAndInitialize<CLaunchActivatedEventArgs,CLaunchActivatedEventArgs,HSTRING__ *,HSTRING__ *>(
                       &pUnk,
                       v3,
                       v2);
  if ( *(int *)a1[2] >= 0 )
  {
    v4 = (IAgileReference **)a1[1];
    v5 = *v4;
    if ( *v4 )
    {
      *v4 = 0LL;
      ((void (__fastcall *)(IAgileReference *))v5->Release)(v5);
    }
    AgileReference = 0;
    if ( pUnk )
    {
      ppAgileReference = 0LL;
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e,
                         pUnk,
                         &ppAgileReference);
      if ( AgileReference < 0 )
      {
        v7 = ppAgileReference;
      }
      else
      {
        v7 = *v4;
        *v4 = ppAgileReference;
      }
      if ( v7 )
      {
        ppAgileReference = 0LL;
        ((void (__fastcall *)(IAgileReference *))v7->Release)(v7);
      }
    }
    *(_DWORD *)a1[2] = AgileReference;
  }
  return Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease((CLaunchActivatedEventArgs **)&pUnk);
}
