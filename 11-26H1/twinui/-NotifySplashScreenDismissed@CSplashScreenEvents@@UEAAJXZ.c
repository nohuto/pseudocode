/*
 * XREFs of ?NotifySplashScreenDismissed@CSplashScreenEvents@@UEAAJXZ @ 0x18034AA50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x1800161C0 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180032210 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_abe6c563be9f7426e2946c57f8c07dd4___ @ 0x18034A240 (Windows--Internal--ComTaskPool--QueueTask__lambda_abe6c563be9f7426e2946c57f8c07dd4___.c)
 */

__int64 __fastcall CSplashScreenEvents::NotifySplashScreenDismissed(CSplashScreenEvents *this)
{
  struct IUnknown *v1; // rbx
  struct IUnknown *v2; // rdi
  __int64 v3; // rcx
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h]
  __int64 v7[3]; // [rsp+30h] [rbp-18h] BYREF

  v1 = 0LL;
  v2 = (struct IUnknown *)((char *)this - 16);
  if ( !*((_BYTE *)this + 41) )
  {
    *((_BYTE *)this + 41) = 1;
    v5 = 0LL;
    CMarshaledInterface::Marshal(&v5, &GUID_ca4d975c_d4d6_43f0_97c0_0833c6391c24, v2, 2);
    v7[0] = v5;
    if ( v5 )
      v1 = v2;
    v6 = (__int64)v1;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v7);
    v7[1] = v6;
    LODWORD(v1) = Windows::Internal::ComTaskPool::QueueTask__lambda_abe6c563be9f7426e2946c57f8c07dd4___(
                    v3,
                    (volatile signed __int32 *)v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  }
  return (unsigned int)v1;
}
