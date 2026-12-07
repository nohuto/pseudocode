/*
 * XREFs of ?SetLocalTypeAheadSettings@CTypeAheadFramework@@UEAAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Init@CTypeAheadLocalSettings@@QEAAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@@Z
 */

__int64 __fastcall CTypeAheadFramework::SetLocalTypeAheadSettings(CTypeAheadFramework *this, const WCHAR **a2)
{
  return CTypeAheadLocalSettings::Init((CTypeAheadFramework *)((char *)this + 200), a2);
}
