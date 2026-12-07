/*
 * XREFs of ??1unique_animation_clock@@QEAA@XZ
 * Callers:
 *     _CDesktopPositioner::_OnViewGainedForeground_::_1_::dtor$1
 * Callees:
 *     ?reset@unique_animation_clock@@QEAAXXZ
 */

// attributes: thunk
void __fastcall unique_animation_clock::~unique_animation_clock(unique_animation_clock *this)
{
  unique_animation_clock::reset(this);
}
