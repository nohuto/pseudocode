/*
 * XREFs of ?_Initialize@CReadingPaneUpdateWorkItem@@AEAAJAEBUREADINGPANE_UPDATE_PARAMS@@@Z @ 0x180206B40
 * Callers:
 *     ?CreateInstance@CReadingPaneUpdateWorkItem@@SAJAEBUREADINGPANE_UPDATE_PARAMS@@PEAPEAUIFrameWorkItem@@@Z @ 0x1800E099C (-CreateInstance@CReadingPaneUpdateWorkItem@@SAJAEBUREADINGPANE_UPDATE_PARAMS@@PEAPEAUIFrameWorkI.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60997921@@@details@wil@@QEAA_NXZ @ 0x180206BDC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60997921@@@details@wil@@QEAA_NXZ.c)
 */

__int64 __fastcall CReadingPaneUpdateWorkItem::_Initialize(
        CReadingPaneUpdateWorkItem *this,
        const struct READINGPANE_UPDATE_PARAMS *a2)
{
  *((_DWORD *)this + 20) = *(_DWORD *)a2;
  *((_QWORD *)this + 16) = *((_QWORD *)a2 + 1);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_60997921>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60997921>::GetImpl'::`2'::impl) )
  {
    *((_BYTE *)this + 89) = *((_BYTE *)a2 + 24);
    *(_WORD *)((char *)this + 93) = 0;
    *((_BYTE *)this + 92) = 0;
    *((_BYTE *)this + 95) = 0;
    *(_WORD *)((char *)this + 121) = 0;
    *((_BYTE *)this + 123) = 0;
    *((_DWORD *)this + 24) = -2147467259;
    *(GUID *)((char *)this + 100) = GUID_NULL;
    *((_DWORD *)this + 29) = 0;
    *((_BYTE *)this + 120) = 0;
  }
  return CMarshaledInterface::Marshal(
           (__int64 *)this + 8,
           &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
           *((struct IUnknown **)a2 + 2),
           1);
}
