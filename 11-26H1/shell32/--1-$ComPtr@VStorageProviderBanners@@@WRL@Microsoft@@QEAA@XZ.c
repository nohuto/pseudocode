/*
 * XREFs of ??1?$ComPtr@VStorageProviderBanners@@@WRL@Microsoft@@QEAA@XZ @ 0x1805919A4
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_StorageProviderBanners_IUnknown__::_1_::dtor$1 @ 0x1805D9AC1 (_Microsoft--WRL--Details--MakeAndInitialize_StorageProviderBanners_IUnknown__--_1_--dtor$1.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRowsetEvents@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800494E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRowsetEvents@@@.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<StorageProviderBanners>::~ComPtr<StorageProviderBanners>(
        __int64 *a1,
        volatile int *a2)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRowsetEvents>::Release(
             result,
             a2);
  }
  return result;
}
