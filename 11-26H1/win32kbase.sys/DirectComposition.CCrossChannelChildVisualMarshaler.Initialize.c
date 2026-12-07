/*
 * XREFs of ?Initialize@CCrossChannelChildVisualMarshaler@DirectComposition@@QEAAJPEAVCApplicationChannel@2@@Z
 * Callers:
 *     ?CreateSystemVisualForCrossChannelVisualChild@CApplicationChannel@DirectComposition@@QEAAJIPEAVResourceHandle@@@Z
 * Callees:
 *     ?CreateSystemResource@CConnection@DirectComposition@@QEAAJIPEAVResourceHandle@@@Z
 */

__int64 __fastcall DirectComposition::CCrossChannelChildVisualMarshaler::Initialize(
        DirectComposition::CCrossChannelChildVisualMarshaler *this,
        DirectComposition::CConnection **a2)
{
  *((_BYTE *)this + 324) |= 0x40u;
  *((_DWORD *)this + 28) = 1065353216;
  *((_DWORD *)this + 72) = -1;
  *((_DWORD *)this + 68) = -1;
  *((_DWORD *)this + 70) = -1;
  *((_DWORD *)this + 73) = -1;
  *((_DWORD *)this + 69) = -1;
  *((_DWORD *)this + 71) = -1;
  return DirectComposition::CConnection::CreateSystemResource(
           a2[5],
           0x9Au,
           (DirectComposition::CCrossChannelChildVisualMarshaler *)((char *)this + 336));
}
