/*
 * XREFs of ??0CVisualMarshaler@DirectComposition@@QEAA@XZ
 * Callers:
 *     ?CompleteAddCrossChannelVisualChild@CApplicationChannel@DirectComposition@@QEAAJIIIVResourceHandle@@HI0@Z
 *     ?CreatePrivateMarshaler@CApplicationChannel@DirectComposition@@IEAAJIPEAPEAVCResourceMarshaler@2@@Z
 *     ?CreateSystemVisualForCrossChannelVisualChild@CApplicationChannel@DirectComposition@@QEAAJIPEAVResourceHandle@@@Z
 *     ?GeneratedCreateSharedWriteMarshaler@DirectComposition@@YAJIPEBVCSharedSystemResource@1@PEAPEAVCResourceMarshaler@1@@Z
 *     ?OpenInternalSharedWriteResource@CApplicationChannel@DirectComposition@@QEAAJIPEAUResourceObject@2@PEAPEAVCResourceMarshaler@2@@Z
 * Callees:
 *     ??0CPropertyChangeResourceMarshaler@DirectComposition@@IEAA@W4MIL_RESOURCE_TYPE@@@Z
 */

__int64 __fastcall DirectComposition::CVisualMarshaler::CVisualMarshaler(DirectComposition::CVisualMarshaler *this)
{
  __int64 v1; // rcx

  DirectComposition::CPropertyChangeResourceMarshaler::CPropertyChangeResourceMarshaler((__int64)this, 154);
  *(_DWORD *)(v1 + 328) = 0;
  *(_QWORD *)v1 = &DirectComposition::CVisualMarshaler::`vftable';
  return v1;
}
