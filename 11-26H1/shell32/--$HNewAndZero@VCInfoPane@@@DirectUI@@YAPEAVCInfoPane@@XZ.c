/*
 * XREFs of ??$HNewAndZero@VCInfoPane@@@DirectUI@@YAPEAVCInfoPane@@XZ @ 0x180233808
 * Callers:
 *     ??$FrameModule_CreateImpl@VCInfoPane@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1801CFDC8 (--$FrameModule_CreateImpl@VCInfoPane@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x180112DFC (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ??0CFrameModule@@QEAA@XZ @ 0x180113218 (--0CFrameModule@@QEAA@XZ.c)
 */

CFrameModule *DirectUI::HNewAndZero<CInfoPane>()
{
  CFrameModule *v0; // rax
  CFrameModule *v1; // rbx

  v0 = (CFrameModule *)wil::details::heap_allocator::allocate(0xE8uLL);
  v1 = v0;
  if ( v0 )
  {
    CFrameModule::CFrameModule(v0);
    *(_QWORD *)v1 = &CInfoPane::`vftable'{for `DirectUI::Element'};
    *((_QWORD *)v1 + 25) = &CFrameModule::`vftable'{for `IUnknown'};
    *((_QWORD *)v1 + 26) = &CFrameModule::`vftable'{for `CElementWithSite'};
    *((_QWORD *)v1 + 28) = &CInfoPane::`vftable'{for `IFrameModule'};
  }
  return v1;
}
