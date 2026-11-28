/*
 * XREFs of ?GetPinningProxy@CAppResolverProxy@@EEAAJPEAPEAUIAppResolverPinningProxy@@@Z @ 0x180283FD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppResolverProxy::GetPinningProxy(CAppResolverProxy *this, struct IAppResolverPinningProxy **a2)
{
  __int64 *v2; // rbp
  HRESULT v3; // edi
  LPVOID v6; // rdi
  LPVOID ppv; // [rsp+50h] [rbp+8h] BYREF

  *a2 = 0LL;
  v2 = (__int64 *)((char *)this + 24);
  v3 = 0;
  if ( *((_QWORD *)this + 3) )
    goto LABEL_5;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  v3 = CoCreateInstance(
         &CLSID_CWindowsPushNotificationPlatform,
         0LL,
         0x15u,
         &GUID_9fa045cb_b9b3_47ba_842f_e2ab458f2b0c,
         &ppv);
  if ( v3 >= 0 )
  {
    v6 = ppv;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v2);
    v3 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v6 + 48LL))(v6, v2);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  if ( v3 >= 0 )
  {
LABEL_5:
    *a2 = (CAppResolverProxy *)((char *)this + 8);
    (*(void (__fastcall **)(CAppResolverProxy *))(*(_QWORD *)this + 8LL))(this);
  }
  return (unsigned int)v3;
}
