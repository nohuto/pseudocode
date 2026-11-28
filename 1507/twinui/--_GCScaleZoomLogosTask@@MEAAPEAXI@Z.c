/*
 * XREFs of ??_GCScaleZoomLogosTask@@MEAAPEAXI@Z @ 0x180338CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E2CC (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CScaleZoomLogosTask *__fastcall CScaleZoomLogosTask::`scalar deleting destructor'(
        CScaleZoomLogosTask *this,
        volatile int *a2)
{
  char v3; // di
  void *v4; // rcx

  *(_QWORD *)this = &CScaleZoomLogosTask::`vftable'{for `IRunnableTask'};
  v3 = (char)a2;
  *((_QWORD *)this + 1) = &CAppSpaceLoadTask::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  v4 = (void *)*((_QWORD *)this + 7);
  if ( v4 )
  {
    CoTaskMemFree(v4);
    *((_QWORD *)this + 7) = 0LL;
  }
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((LPSTREAM **)this + 5, a2);
  *((_DWORD *)this + 9) = -1073741823;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 3);
  if ( (v3 & 1) != 0 )
    operator delete(this);
  return this;
}
