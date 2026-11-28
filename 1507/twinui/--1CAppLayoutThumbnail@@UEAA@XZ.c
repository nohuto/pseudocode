/*
 * XREFs of ??1CAppLayoutThumbnail@@UEAA@XZ @ 0x1802443EC
 * Callers:
 *     ??_GCAppLayoutThumbnail@@UEAAPEAXI@Z @ 0x180244890 (--_GCAppLayoutThumbnail@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIAppLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x180136C84 (-InternalRelease@-$ComPtr@UIAppLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CAppLayoutThumbnail::~CAppLayoutThumbnail(CAppLayoutThumbnail *this, volatile int *a2)
{
  volatile int *v3; // rdx
  volatile int *v4; // rdx
  unsigned __int64 i; // rdi
  unsigned __int64 j; // rdi

  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)this + 83, a2);
  Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease((CAppLayout **)this + 82, v3);
  if ( *((_QWORD *)this + 78) )
  {
    for ( i = 0LL; i < *((_QWORD *)this + 79); ++i )
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(*((_QWORD *)this + 78) + 8 * i));
    CoTaskMemFree(*((LPVOID *)this + 78));
    *((_QWORD *)this + 78) = 0LL;
  }
  *((_QWORD *)this + 79) = 0LL;
  *((_QWORD *)this + 81) = 0LL;
  if ( *((_QWORD *)this + 74) )
  {
    for ( j = 0LL; j < *((_QWORD *)this + 75); ++j )
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(*((_QWORD *)this + 74) + 8 * j));
    CoTaskMemFree(*((LPVOID *)this + 74));
    *((_QWORD *)this + 74) = 0LL;
  }
  *((_QWORD *)this + 75) = 0LL;
  *((_QWORD *)this + 77) = 0LL;
  *((_DWORD *)this + 145) = -1073741823;
  CDCompAbstractThumbnail::~CDCompAbstractThumbnail(this, v4);
}
