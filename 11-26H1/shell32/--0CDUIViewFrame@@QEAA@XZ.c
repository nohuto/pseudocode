/*
 * XREFs of ??0CDUIViewFrame@@QEAA@XZ @ 0x1801CE004
 * Callers:
 *     CDUIViewFrame_CreateInstance @ 0x1801CDF90 (CDUIViewFrame_CreateInstance.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18007C24C (--0CObjectWithSite@@QEAA@XZ.c)
 */

CDUIViewFrame *__fastcall CDUIViewFrame::CDUIViewFrame(CDUIViewFrame *this)
{
  __int64 v1; // rcx

  CObjectWithSite::CObjectWithSite(this);
  *(_DWORD *)(v1 + 88) = 1;
  *(_QWORD *)(v1 + 16) = &CDUIViewFrame::`vftable'{for `IViewFrame'};
  *(_QWORD *)v1 = &CDUIViewFrame::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)(v1 + 24) = &CDUIViewFrame::`vftable'{for `IViewFrame2'};
  *(_QWORD *)(v1 + 32) = &CDUIViewFrame::`vftable'{for `IFrameManager'};
  *(_QWORD *)(v1 + 40) = &CDUIViewFrame::`vftable'{for `IObjectProvider'};
  *(_QWORD *)(v1 + 48) = &CDUIViewFrame::`vftable'{for `IDispatch'};
  *(_QWORD *)(v1 + 56) = &CDUIViewFrame::`vftable'{for `IServiceProvider'};
  *(_QWORD *)(v1 + 64) = &CDUIViewFrame::`vftable'{for `IPropertyBag'};
  *(_QWORD *)(v1 + 72) = &CDUIViewFrame::`vftable'{for `IShellSearchTarget'};
  *(_QWORD *)(v1 + 80) = &CDUIViewFrame::`vftable'{for `IOleWindow'};
  *(_QWORD *)(v1 + 232) = 0LL;
  *(_QWORD *)(v1 + 240) = 0LL;
  *(_QWORD *)(v1 + 256) = 0LL;
  *(_QWORD *)(v1 + 344) = 0LL;
  *(_QWORD *)(v1 + 352) = 0LL;
  *(_QWORD *)(v1 + 360) = 0LL;
  *(_QWORD *)(v1 + 368) = 0LL;
  *(_DWORD *)(v1 + 376) = 0;
  *(_BYTE *)(v1 + 380) = 0;
  *(_QWORD *)(v1 + 112) = 0LL;
  *(_QWORD *)(v1 + 280) = 0LL;
  return (CDUIViewFrame *)v1;
}
