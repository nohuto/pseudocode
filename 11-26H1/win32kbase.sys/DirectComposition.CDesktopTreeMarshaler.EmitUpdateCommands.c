/*
 * XREFs of ?EmitUpdateCommands@CDesktopTreeMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EmitSetIdCommand@CDesktopTreeMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetRootCommand@CDesktopTreeMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 */

char __fastcall DirectComposition::CDesktopTreeMarshaler::EmitUpdateCommands(
        DirectComposition::CDesktopTreeMarshaler *this,
        struct DirectComposition::CBatch ***a2)
{
  char v4; // bl

  v4 = 0;
  if ( DirectComposition::CDesktopTreeMarshaler::EmitSetIdCommand(this, a2) )
  {
    return DirectComposition::CDesktopTreeMarshaler::EmitSetRootCommand(this, a2) != 0;
  }
  return v4;
}
