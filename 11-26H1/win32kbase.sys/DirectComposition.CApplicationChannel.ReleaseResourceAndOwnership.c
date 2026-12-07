/*
 * XREFs of ?ReleaseResourceAndOwnership@CApplicationChannel@DirectComposition@@QEAA_KPEAVCResourceMarshaler@2@@Z
 * Callers:
 *     ?ReleaseAllReferences@CDesktopTreeMarshaler@DirectComposition@@UEAAXPEAVCApplicationChannel@2@@Z
 *     ?ReleaseAllReferences@CVisualTargetMarshaler@DirectComposition@@MEAAXPEAVCApplicationChannel@2@@Z
 * Callees:
 *     ?ReleaseResource@CApplicationChannel@DirectComposition@@QEAA_KPEAVCResourceMarshaler@2@@Z
 *     _guard_dispatch_icall
 */

unsigned __int64 __fastcall DirectComposition::CApplicationChannel::ReleaseResourceAndOwnership(
        RTL_GENERIC_TABLE *this,
        struct DirectComposition::CResourceMarshaler *a2)
{
  if ( a2 )
  {
    (*(void (__fastcall **)(struct DirectComposition::CResourceMarshaler *, RTL_GENERIC_TABLE *))(*(_QWORD *)a2 + 16LL))(
      a2,
      this);
  }
  return DirectComposition::CApplicationChannel::ReleaseResource(this, a2);
}
