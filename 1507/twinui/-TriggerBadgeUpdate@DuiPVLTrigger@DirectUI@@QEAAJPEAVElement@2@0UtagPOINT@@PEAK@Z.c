/*
 * XREFs of ?TriggerBadgeUpdate@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0UtagPOINT@@PEAK@Z @ 0x180355D44
 * Callers:
 *     ?UpdateBadge@CTileBrandingElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@_N@Z @ 0x180355DBC (-UpdateBadge@CTileBrandingElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMO.c)
 * Callees:
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ @ 0x18010FD14 (-EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

int __fastcall DirectUI::DuiPVLTrigger::TriggerBadgeUpdate(
        void **this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        struct tagPOINT a4,
        unsigned int *a5)
{
  int result; // eax

  result = DirectUI::DuiPVLTrigger::EnsureObject(this);
  if ( result >= 0 )
    return (*(__int64 (__fastcall **)(void *, struct DirectUI::Element *, struct DirectUI::Element *, struct tagPOINT, unsigned int *))(*(_QWORD *)*this + 160LL))(
             *this,
             a2,
             a3,
             a4,
             a5);
  return result;
}
