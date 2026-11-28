/*
 * XREFs of ??1ItemAnimationCoordinatorBase@@QEAA@XZ @ 0x1803A318C
 * Callers:
 *     ??_EVirtualDesktopRemoveAnimationCoordinator@@UEAAPEAXI@Z @ 0x1803A33A0 (--_EVirtualDesktopRemoveAnimationCoordinator@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x18008A6B8 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x1802408C0 (--1JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 */

void __fastcall ItemAnimationCoordinatorBase::~ItemAnimationCoordinatorBase(ItemAnimationCoordinatorBase *this)
{
  volatile int *v2; // rdx
  unsigned __int64 v3; // rdi
  __int64 v4; // rsi
  unsigned __int64 v5; // rdi
  __int64 v6; // rsi
  unsigned __int64 v7; // rdi
  __int64 v8; // rsi
  unsigned __int64 v9; // rdi
  __int64 v10; // rsi
  unsigned __int64 v11; // rdi
  __int64 v12; // rsi
  unsigned __int64 v13; // rdi
  __int64 v14; // rsi

  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((CSwitchThumbnailFactory **)this + 26);
  if ( *((_QWORD *)this + 22) )
  {
    v3 = 0LL;
    if ( *((_QWORD *)this + 23) )
    {
      v4 = 0LL;
      do
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v4 + *((_QWORD *)this + 22)));
        ++v3;
        v4 += 24LL;
      }
      while ( v3 < *((_QWORD *)this + 23) );
    }
    CoTaskMemFree(*((LPVOID *)this + 22));
    *((_QWORD *)this + 22) = 0LL;
  }
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  if ( *((_QWORD *)this + 18) )
  {
    v5 = 0LL;
    if ( *((_QWORD *)this + 19) )
    {
      v6 = 0LL;
      do
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v6 + *((_QWORD *)this + 18)));
        ++v5;
        v6 += 48LL;
      }
      while ( v5 < *((_QWORD *)this + 19) );
    }
    CoTaskMemFree(*((LPVOID *)this + 18));
    *((_QWORD *)this + 18) = 0LL;
  }
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  if ( *((_QWORD *)this + 14) )
  {
    v7 = 0LL;
    if ( *((_QWORD *)this + 15) )
    {
      v8 = 0LL;
      do
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v8 + *((_QWORD *)this + 14) + 8LL));
        ++v7;
        v8 += 32LL;
      }
      while ( v7 < *((_QWORD *)this + 15) );
    }
    CoTaskMemFree(*((LPVOID *)this + 14));
    *((_QWORD *)this + 14) = 0LL;
  }
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  if ( *((_QWORD *)this + 10) )
  {
    v9 = 0LL;
    if ( *((_QWORD *)this + 11) )
    {
      v10 = 0LL;
      do
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v10 + *((_QWORD *)this + 10) + 8LL));
        ++v9;
        v10 += 32LL;
      }
      while ( v9 < *((_QWORD *)this + 11) );
    }
    CoTaskMemFree(*((LPVOID *)this + 10));
    *((_QWORD *)this + 10) = 0LL;
  }
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  if ( *((_QWORD *)this + 6) )
  {
    v11 = 0LL;
    if ( *((_QWORD *)this + 7) )
    {
      v12 = 0LL;
      do
      {
        Windows::ApplicationModel::Contacts::Internal::JsonDeserializer::~JsonDeserializer((Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *)(v12 + *((_QWORD *)this + 6)));
        ++v11;
        v12 += 16LL;
      }
      while ( v11 < *((_QWORD *)this + 7) );
    }
    CoTaskMemFree(*((LPVOID *)this + 6));
    *((_QWORD *)this + 6) = 0LL;
  }
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  if ( *((_QWORD *)this + 2) )
  {
    v13 = 0LL;
    if ( *((_QWORD *)this + 3) )
    {
      v14 = 0LL;
      do
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v14 + *((_QWORD *)this + 2) + 8LL));
        ++v13;
        v14 += 32LL;
      }
      while ( v13 < *((_QWORD *)this + 3) );
    }
    CoTaskMemFree(*((LPVOID *)this + 2));
    *((_QWORD *)this + 2) = 0LL;
  }
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((CSwitchThumbnailFactory **)this + 1, v2);
}
