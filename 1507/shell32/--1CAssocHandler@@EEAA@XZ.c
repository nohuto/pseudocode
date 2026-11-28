/*
 * XREFs of ??1CAssocHandler@@EEAA@XZ @ 0x1800033CC
 * Callers:
 *     ??_ECAssocHandler@@EEAAPEAXI@Z @ 0x180003720 (--_ECAssocHandler@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall CAssocHandler::~CAssocHandler(CAssocHandler *this)
{
  *(_QWORD *)this = &CAssocHandler::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CAssocHandler::`vftable'{for `IAssocHandler'};
  *((_QWORD *)this + 3) = &CAssocHandler::`vftable'{for `IAssocHandlerWithCompanyName'};
  *((_QWORD *)this + 4) = &CAssocHandler::`vftable'{for `IAssocHandlerPromptCount'};
  *((_QWORD *)this + 5) = &CAssocHandler::`vftable'{for `IAssocHandlerMakeDefault'};
  *((_QWORD *)this + 6) = &CAssocHandler::`vftable'{for `IObjectWithProgID'};
  *((_QWORD *)this + 7) = &CAssocHandler::`vftable'{for `IObjectWithAppUserModelID'};
  *((_QWORD *)this + 8) = &CAssocHandler::`vftable'{for `IAssocHandlerInfo'};
  CoTaskMemFree(*((LPVOID *)this + 22));
  CoTaskMemFree(*((LPVOID *)this + 23));
  CoTaskMemFree(*((LPVOID *)this + 24));
  CoTaskMemFree(*((LPVOID *)this + 25));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 216);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 144);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 120);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 96);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((char *)this + 80);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 8);
}
