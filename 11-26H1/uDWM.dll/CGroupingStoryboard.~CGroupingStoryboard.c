/*
 * XREFs of ??1CGroupingStoryboard@@UEAA@XZ
 * Callers:
 *     ??1CAppArrangementBase@@UEAA@XZ
 *     ??_GCAppSwitch@@UEAAPEAXI@Z
 *     ??_GCGroupingStoryboard@@UEAAPEAXI@Z
 *     ??_GCLaunchSwitchBase@@UEAAPEAXI@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@UUnifiedTargetRect@CStoryboard@@@std@@@std@@YAXPEAUUnifiedTargetRect@CStoryboard@@QEAU12@AEAV?$allocator@UUnifiedTargetRect@CStoryboard@@@0@@Z
 *     ??1CStoryboard@@UEAA@XZ
 */

void __fastcall CGroupingStoryboard::~CGroupingStoryboard(CGroupingStoryboard *this)
{
  _QWORD *v2; // rcx

  v2 = (_QWORD *)*((_QWORD *)this + 16);
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<CStoryboard::UnifiedTargetRect>>(v2, *((_QWORD **)this + 17));
    std::_Deallocate<16>(
      *((void **)this + 16),
      (const struct std::nothrow_t *)(16 * ((__int64)(*((_QWORD *)this + 18) - *((_QWORD *)this + 16)) >> 4)));
    *((_QWORD *)this + 16) = 0LL;
    *((_QWORD *)this + 17) = 0LL;
    *((_QWORD *)this + 18) = 0LL;
  }
  CStoryboard::~CStoryboard(this);
}
