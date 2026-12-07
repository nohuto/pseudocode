/*
 * XREFs of ??0GamepadButtonCollectionTracker@@QEAA@AEBU0@@Z
 * Callers:
 *     ??$_Emplace_reallocate@AEBUGamepadButtonCollectionTracker@@@?$vector@UGamepadButtonCollectionTracker@@V?$allocator@UGamepadButtonCollectionTracker@@@std@@@std@@AEAAPEAUGamepadButtonCollectionTracker@@QEAU2@AEBU2@@Z
 *     ?OnGameInputSystemButtonCallback@GamingOverlayExperienceManager@@AEAAXPEAUIGameInputDevice@@_KW4GameInputSystemButtons@@@Z
 *     ?OnXInputSystemButtonsChanged@GamingOverlayExperienceManager@@AEAAXK_N0@Z
 * Callees:
 *     ??0?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@QEAA@AEBV01@@Z
 */

GamepadButtonCollectionTracker *__fastcall GamepadButtonCollectionTracker::GamepadButtonCollectionTracker(
        GamepadButtonCollectionTracker *this,
        const struct GamepadButtonCollectionTracker *a2)
{
  __int64 v2; // r8
  __int64 v3; // r9
  GamepadButtonCollectionTracker *v4; // r9

  *(_OWORD *)this = *(_OWORD *)a2;
  *((_OWORD *)this + 1) = *((_OWORD *)a2 + 1);
  std::shared_ptr<KeyboardHosting::TextUIViewInfo>::shared_ptr<KeyboardHosting::TextUIViewInfo>(
    (_QWORD *)this + 4,
    (_QWORD *)a2 + 4);
  std::shared_ptr<KeyboardHosting::TextUIViewInfo>::shared_ptr<KeyboardHosting::TextUIViewInfo>(
    (_QWORD *)(v3 + 48),
    (_QWORD *)(v2 + 48));
  return v4;
}
