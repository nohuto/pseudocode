/*
 * XREFs of ?Create@CAppControlHost@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 * Callers:
 *     ?_CreateControls@CAppControlsModuleInner@@AEAAJXZ
 *     ?CreateInstance@?$ClassInfo@VCAppControlHost@@VHWNDFloat@@V?$StandardCreator@VCAppControlHost@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callees:
 *     ??0HWNDFloat@@QEAA@XZ
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 *     ?Initialize@HWNDFloat@@QEAAJIIPEAVElement@DirectUI@@PEAK@Z
 */

__int64 __fastcall CAppControlHost::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  int v6; // edi
  HWNDFloat *v7; // rax
  __int64 v8; // rbx
  int v10; // eax
  __int64 v11; // rdx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (HWNDFloat *)wil::details::heap_allocator::allocate(0x170uLL);
  v8 = (__int64)v7;
  if ( v7 )
  {
    HWNDFloat::HWNDFloat(v7);
    *(_QWORD *)v8 = &CAppControlHost::`vftable'{for `HWNDFloat'};
    *(_QWORD *)(v8 + 320) = &CAppControlHost::`vftable'{for `IAppControlCallback'};
    *(_QWORD *)(v8 + 328) = &CAppControlHost::`vftable'{for `DirectUI::IElementListener'};
    v6 = HWNDFloat::Initialize((tagRECT *)v8, 0, 3u, a1, a2);
    if ( v6 >= 0 )
    {
      v10 = DirectUI::Element::SetActive(v8, 3LL);
      LOBYTE(v11) = 1;
      v6 = v10;
      DirectUI::Element::SetAccessible(v8, v11);
      if ( v6 >= 0 )
      {
        *a3 = (struct DirectUI::Element *)v8;
      }
    }
    else
    {
      DirectUI::Element::Destroy(v8, 0LL);
    }
  }
  return (unsigned int)v6;
}
