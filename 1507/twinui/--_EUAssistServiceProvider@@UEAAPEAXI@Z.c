/*
 * XREFs of ??_EUAssistServiceProvider@@UEAAPEAXI@Z @ 0x180137B60
 * Callers:
 *     ??_EUAssistServiceProvider@@WCA@EAAPEAXI@Z @ 0x180160350 (--_EUAssistServiceProvider@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ?Revoke@GlobalInterfaceTable@@SAXK@Z @ 0x18007C3D0 (-Revoke@GlobalInterfaceTable@@SAXK@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

UAssistServiceProvider *__fastcall UAssistServiceProvider::`vector deleting destructor'(
        UAssistServiceProvider *this,
        char a2)
{
  void *v4; // rcx
  void *v5; // rcx
  unsigned int v6; // ecx
  __int64 v7; // rsi

  *((_DWORD *)this + 21) = -1073741823;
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
