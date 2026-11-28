/*
 * XREFs of ??0CAccentManipulationEventHandler@@QEAA@XZ @ 0x1802982B4
 * Callers:
 *     ??$MakeAndInitialize@VCAccentManipulationEventHandler@@V1@QEAVCAccentBackground@@@Details@WRL@Microsoft@@YAJPEAPEAVCAccentManipulationEventHandler@@$$QEBQEAVCAccentBackground@@@Z @ 0x180297E04 (--$MakeAndInitialize@VCAccentManipulationEventHandler@@V1@QEAVCAccentBackground@@@Details@WRL@Mi.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x18005EF6C (SHRegGetDWORDW.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDirectManipulationViewportEventHandler@@UIDirectManipulationDelegatedViewportEventHandler@@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@QEAA@XZ @ 0x180298140 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIDirectManipulationViewportEventHandl.c)
 */

CAccentManipulationEventHandler *__fastcall CAccentManipulationEventHandler::CAccentManipulationEventHandler(
        CAccentManipulationEventHandler *this)
{
  int v2; // ecx
  int v4; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDirectManipulationViewportEventHandler,IDirectManipulationDelegatedViewportEventHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDirectManipulationViewportEventHandler,IDirectManipulationDelegatedViewportEventHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)this);
  *((_QWORD *)this + 3) = 0LL;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *(_QWORD *)this = &CAccentManipulationEventHandler::`vftable'{for `IDirectManipulationViewportEventHandler'};
  *((_QWORD *)this + 1) = &CAccentManipulationEventHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDirectManipulationDelegatedViewportEventHandler,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_DWORD *)this + 12) = 8;
  *((_BYTE *)this + 64) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 20) = 0;
  *((_DWORD *)this + 21) = 0;
  SetRectEmpty((LPRECT)((char *)this + 72));
  *((_DWORD *)this + 17) = 1065353216;
  if ( SHRegGetDWORDW(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\VisualEffects\\Accent",
         (const WCHAR *)L"Parallax",
         &v4) >= 0 )
  {
    v2 = 1;
    if ( v4 )
      v2 = v4;
    *((_DWORD *)this + 12) = v2;
  }
  return this;
}
