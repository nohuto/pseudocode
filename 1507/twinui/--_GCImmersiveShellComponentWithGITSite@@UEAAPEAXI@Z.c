/*
 * XREFs of ??_GCImmersiveShellComponentWithGITSite@@UEAAPEAXI@Z @ 0x1801C2A70
 * Callers:
 *     ??_ECImmersiveShellComponentWithGITSite@@WCA@EAAPEAXI@Z @ 0x18014A500 (--_ECImmersiveShellComponentWithGITSite@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ?Revoke@GlobalInterfaceTable@@SAXK@Z @ 0x18007C3D0 (-Revoke@GlobalInterfaceTable@@SAXK@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CImmersiveShellComponentWithGITSite *__fastcall CImmersiveShellComponentWithGITSite::`scalar deleting destructor'(
        CImmersiveShellComponentWithGITSite *this,
        char a2)
{
  void *v4; // rcx
  void *v5; // rcx
  unsigned int v6; // ecx
  __int64 v7; // rsi

  *((_QWORD *)this + 4) = &CImmersiveShellComponent::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 5) = &CImmersiveShellComponent::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>'};
  v4 = (void *)*((_QWORD *)this + 6);
  if ( v4 )
  {
    CoTaskMemFree(v4);
    *((_QWORD *)this + 6) = 0LL;
  }
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  v5 = (void *)*((_QWORD *)this + 6);
  if ( v5 )
  {
    CoTaskMemFree(v5);
    *((_QWORD *)this + 6) = 0LL;
  }
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  v6 = *((_DWORD *)this + 4);
  *(_QWORD *)this = &CWRLObjectWithGITSite::`vftable';
  if ( v6 )
  {
    GlobalInterfaceTable::Revoke(v6);
    *((_DWORD *)this + 4) = 0;
  }
  v7 = *((_QWORD *)this + 3);
  if ( v7 )
  {
    *((_QWORD *)this + 3) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
