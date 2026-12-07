/*
 * XREFs of ??0CSynchronousSuperWetInk@@QEAA@PEAVCComposition@@@Z
 * Callers:
 *     ?Create@CResourceFactory@@SAJPEAVCComposition@@PEAVCChannelContext@@W4MIL_RESOURCE_TYPE@@PEAPEAVCResource@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??0CSuperWetSource@@IEAA@PEAVCComposition@@@Z
 *     McTemplateU0x_EventWriteTransfer
 */

CSynchronousSuperWetInk *__fastcall CSynchronousSuperWetInk::CSynchronousSuperWetInk(
        CSynchronousSuperWetInk *this,
        struct CComposition *a2)
{
  __int64 v3; // rcx
  _QWORD *v4; // rax
  __int64 v5; // rcx

  CSuperWetSource::CSuperWetSource(this, a2);
  *(_BYTE *)(v3 + 168) = 0;
  *(_QWORD *)v3 = &CSynchronousSuperWetInk::`vftable';
  *(_QWORD *)(v3 + 208) = 0LL;
  *(_QWORD *)(v3 + 216) = 0LL;
  *(_QWORD *)(v3 + 224) = 0LL;
  *(_QWORD *)(v3 + 232) = 0LL;
  v4 = std::_Allocate<16,std::_Default_allocate_traits>(0x38uLL);
  *v4 = v4;
  v4[1] = v4;
  v4[2] = v4;
  *((_WORD *)v4 + 12) = 257;
  *((_QWORD *)this + 28) = v4;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x80000) != 0 )
  {
    McTemplateU0x_EventWriteTransfer(v5, &EVTDESC_SYNCHRONOUSSUPERWETINK_CREATED, (__int64)this);
  }
  return this;
}
