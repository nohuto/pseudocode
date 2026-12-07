/*
 * XREFs of ??$Initialize@UILockScreenDirector@@@AgileGitPtr@@QEAAJAEBV?$ComPtr@UILockScreenDirector@@@WRL@Microsoft@@@Z
 * Callers:
 *     ?SetDirectorReference@LockScreenDirectorServiceProviderImpl@@UEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall AgileGitPtr::Initialize<ILockScreenDirector>(__int64 *a1, IUnknown **a2)
{
  IUnknown *v2; // rsi
  IAgileReference *v3; // rax
  unsigned __int32 AgileReference; // edi
  IAgileReference *ppAgileReference; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v2 = *a2;
  v3 = 0LL;
  AgileReference = 0;
  ppAgileReference = 0LL;
  if ( v2 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_6119bcc6_cac2_4d37_9bbf_76a34697e7fb,
                       v2,
                       &ppAgileReference);
    v3 = ppAgileReference;
  }
  v8 = *a1;
  ppAgileReference = 0LL;
  *a1 = (__int64)v3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
  return AgileReference;
}
