/*
 * XREFs of ?EmitCallbackIDCommand@CApplicationChannel@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     ?BuildNinjaBatch@CApplicationChannel@DirectComposition@@IEAA_NPEAPEAVCBatch@2@0K@Z
 * Callees:
 *     ?EmitCallbackIDCommand@CApplicationChannel@DirectComposition@@IEAA_NPEAPEAVCBatch@2@_N@Z
 */

bool __fastcall DirectComposition::CApplicationChannel::EmitCallbackIDCommand(
        DirectComposition::CApplicationChannel *this,
        struct DirectComposition::CBatch ***a2)
{
  if ( (*((_BYTE *)this + 265) & 1) != 0 && DirectComposition::CApplicationChannel::EmitCallbackIDCommand(this, a2, 0) )
  {
    *((_BYTE *)this + 265) &= ~1u;
  }
  if ( (*((_BYTE *)this + 265) & 2) != 0 && DirectComposition::CApplicationChannel::EmitCallbackIDCommand(this, a2, 1u) )
  {
    *((_BYTE *)this + 265) &= ~2u;
  }
  return (*((_BYTE *)this + 265) & 3) == 0;
}
