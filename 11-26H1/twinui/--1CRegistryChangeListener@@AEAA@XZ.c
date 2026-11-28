/*
 * XREFs of ??1CRegistryChangeListener@@AEAA@XZ @ 0x18037AE30
 * Callers:
 *     ?Release@CRegistryChangeListener@@UEAAKXZ @ 0x180010B80 (-Release@CRegistryChangeListener@@UEAAKXZ.c)
 * Callees:
 *     WINRT_IMPL_CloseHandle @ 0x18010764A (WINRT_IMPL_CloseHandle.c)
 *     CoTaskMemFree_0 @ 0x18010787F (CoTaskMemFree_0.c)
 *     CloseThreadpoolWork_0 @ 0x180108F35 (CloseThreadpoolWork_0.c)
 */

void __fastcall CRegistryChangeListener::~CRegistryChangeListener(CRegistryChangeListener *this)
{
  void *v2; // rcx
  HKEY v3; // rcx
  _TP_WORK *v4; // rcx

  *(_QWORD *)this = &CRegistryChangeListener::`vftable'{for `IOleCommandTarget'};
  *((_QWORD *)this + 1) = &CRegistryChangeListener::`vftable'{for `IRegistryChangeListener'};
  v2 = (void *)*((_QWORD *)this + 3);
  if ( v2 )
    WINRT_IMPL_CloseHandle(v2);
  v3 = (HKEY)*((_QWORD *)this + 4);
  if ( v3 )
    RegCloseKey(v3);
  v4 = (_TP_WORK *)*((_QWORD *)this + 8);
  if ( v4 )
    CloseThreadpoolWork_0(v4);
  CoTaskMemFree_0(*((LPVOID *)this + 10));
  DllRelease();
}
