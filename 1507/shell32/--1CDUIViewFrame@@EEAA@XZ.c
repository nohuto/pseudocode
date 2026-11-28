/*
 * XREFs of ??1CDUIViewFrame@@EEAA@XZ @ 0x180068E0C
 * Callers:
 *     ??_ECDUIViewFrame@@EEAAPEAXI@Z @ 0x180068F80 (--_ECDUIViewFrame@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z @ 0x1800EFF4C (--$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CDUIViewFrame::~CDUIViewFrame(CDUIViewFrame *this)
{
  __int64 v2; // rsi

  *(_QWORD *)this = &CDUIViewFrame::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CDUIViewFrame::`vftable'{for `IViewFrame'};
  *((_QWORD *)this + 3) = &CDUIViewFrame::`vftable'{for `IFrameManager'};
  *((_QWORD *)this + 4) = &CDUIViewFrame::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 5) = &CDUIViewFrame::`vftable'{for `IDispatch'};
  *((_QWORD *)this + 6) = &CDUIViewFrame::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 7) = &CDUIViewFrame::`vftable'{for `IPropertyBag'};
  *((_QWORD *)this + 8) = &CDUIViewFrame::`vftable'{for `IShellSearchTarget'};
  *((_QWORD *)this + 9) = &CDUIViewFrame::`vftable'{for `IOleWindow'};
  SafeRelease<IPropertyBag>((char *)this + 272);
  v2 = *((_QWORD *)this + 13);
  *((_QWORD *)this + 13) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 8);
}
