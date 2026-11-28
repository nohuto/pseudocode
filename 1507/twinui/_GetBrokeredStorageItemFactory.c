/*
 * XREFs of _GetBrokeredStorageItemFactory @ 0x18053AECC
 * Callers:
 *     ?get_NeighboringFilesQuery@CFileActivatedEventArgs@@UEAAJPEAPEAUIStorageFileQueryResult@Search@Storage@Windows@@@Z @ 0x18053B060 (-get_NeighboringFilesQuery@CFileActivatedEventArgs@@UEAAJPEAPEAUIStorageFileQueryResult@Search@S.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D4FC (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall GetBrokeredStorageItemFactory(IUnknown **a1, __int64 *a2)
{
  HRESULT Instance; // ebx
  volatile int *v5; // rdx
  IUnknown *v6; // rdi
  volatile int *v7; // rdx
  __int64 v8; // rax
  IUnknown *v9; // rax
  IUnknown *pProxy; // [rsp+70h] [rbp+30h] BYREF
  __int64 v12; // [rsp+78h] [rbp+38h] BYREF
  CActionCenterExperienceManager *v13; // [rsp+80h] [rbp+40h] BYREF

  *a1 = 0LL;
  *a2 = 0LL;
  pProxy = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pProxy);
  Instance = CoCreateInstance(
               &CLSID_RuntimeBroker,
               0LL,
               0x100004u,
               &GUID_6040ec14_6557_41f9_a3f7_b1cab7b42120,
               (LPVOID *)&pProxy);
  if ( Instance >= 0 )
  {
    Instance = CoSetProxyBlanket(
                 pProxy,
                 0xFFFFFFFF,
                 0xFFFFFFFF,
                 (OLECHAR *)0xFFFFFFFFFFFFFFFFLL,
                 0,
                 3u,
                 (RPC_AUTH_IDENTITY_HANDLE)0xFFFFFFFFFFFFFFFFLL,
                 0x800u);
    if ( Instance >= 0 )
    {
      v13 = 0LL;
      v6 = pProxy;
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v13, v5);
      Instance = ((__int64 (__fastcall *)(IUnknown *, const wchar_t *, CActionCenterExperienceManager **))v6->__vftable[2].QueryInterface)(
                   v6,
                   L"Windows.Storage.BrokeredStorageItemFactory",
                   &v13);
      if ( Instance >= 0 )
      {
        v12 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
        Instance = (**(__int64 (__fastcall ***)(CActionCenterExperienceManager *, GUID *, __int64 *))v13)(
                     v13,
                     &GUID_a8dcd6f2_ff63_4795_890c_71de22b30be7,
                     &v12);
        if ( Instance >= 0 )
        {
          v8 = v12;
          v12 = 0LL;
          *a2 = v8;
          v9 = pProxy;
          pProxy = 0LL;
          *a1 = v9;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      }
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v13, v7);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pProxy);
  return (unsigned int)Instance;
}
