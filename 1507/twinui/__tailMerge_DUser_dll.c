/*
 * XREFs of __tailMerge_DUser_dll @ 0x180144AF0
 * Callers:
 *     __imp_load_DeleteHandle @ 0x180144AD0 (__imp_load_DeleteHandle.c)
 *     __imp_load_CreateAction @ 0x180144B70 (__imp_load_CreateAction.c)
 *     __imp_load_ReleaseLayeredRef @ 0x180144B90 (__imp_load_ReleaseLayeredRef.c)
 *     __imp_load_AddLayeredRef @ 0x180144BB0 (__imp_load_AddLayeredRef.c)
 *     __imp_load_GetGadgetRect @ 0x180144BD0 (__imp_load_GetGadgetRect.c)
 *     __imp_load_SetHardwareDeviceUsage @ 0x180144BF0 (__imp_load_SetHardwareDeviceUsage.c)
 *     __imp_load_SetTransitionVisualProperties @ 0x180144C10 (__imp_load_SetTransitionVisualProperties.c)
 *     __imp_load_ResetDUserDevice @ 0x180144C30 (__imp_load_ResetDUserDevice.c)
 *     __imp_load_SetGadgetStyle @ 0x180144C50 (__imp_load_SetGadgetStyle.c)
 *     __imp_load_ChangeCurrentAnimationScenario @ 0x180144C70 (__imp_load_ChangeCurrentAnimationScenario.c)
 *     __imp_load_ClearPushedOpacitiesFromGadgetTree @ 0x180144C90 (__imp_load_ClearPushedOpacitiesFromGadgetTree.c)
 *     __imp_load_SetGadgetFlags @ 0x180144CB0 (__imp_load_SetGadgetFlags.c)
 *     __imp_load_GetGadgetVisual @ 0x180144CD0 (__imp_load_GetGadgetVisual.c)
 *     __imp_load_InvalidateGadget @ 0x180144CF0 (__imp_load_InvalidateGadget.c)
 *     __imp_load_GetGadgetBitmap @ 0x180144D10 (__imp_load_GetGadgetBitmap.c)
 *     __imp_load_SetGadgetRect @ 0x180144D30 (__imp_load_SetGadgetRect.c)
 *     __imp_load_GetGadgetTicket @ 0x180144D50 (__imp_load_GetGadgetTicket.c)
 *     __imp_load_ScheduleGadgetTransitions @ 0x180144D70 (__imp_load_ScheduleGadgetTransitions.c)
 *     __imp_load_GetGadgetStyle @ 0x180144D90 (__imp_load_GetGadgetStyle.c)
 *     __imp_load_GetGadgetFlags @ 0x180144DB0 (__imp_load_GetGadgetFlags.c)
 *     __imp_load_SetRestoreCachedLayeredRefFlag @ 0x180144DD0 (__imp_load_SetRestoreCachedLayeredRefFlag.c)
 *     __imp_load_MapGadgetPoints @ 0x180144DF0 (__imp_load_MapGadgetPoints.c)
 *     __imp_load_DUserSendEvent @ 0x180144E10 (__imp_load_DUserSendEvent.c)
 *     __imp_load_InitGadgets @ 0x180144E30 (__imp_load_InitGadgets.c)
 *     __imp_load_DUserPostEvent @ 0x180144E50 (__imp_load_DUserPostEvent.c)
 *     __imp_load_ClearTopmostVisual @ 0x180144E70 (__imp_load_ClearTopmostVisual.c)
 *     __imp_load_SetGadgetBufferInfo @ 0x180144E90 (__imp_load_SetGadgetBufferInfo.c)
 *     __imp_load_SetGadgetOrder @ 0x180144EB0 (__imp_load_SetGadgetOrder.c)
 *     __imp_load_FindGadgetFromPoint @ 0x180144ED0 (__imp_load_FindGadgetFromPoint.c)
 *     __imp_load_DrawGadgetTree @ 0x180144EF0 (__imp_load_DrawGadgetTree.c)
 *     __imp_load_AdjustClipInsideRef @ 0x180144F10 (__imp_load_AdjustClipInsideRef.c)
 *     __imp_load_DestroyPendingDCVisuals @ 0x180144F30 (__imp_load_DestroyPendingDCVisuals.c)
 *     __imp_load_PeekMessageExW @ 0x180144F50 (__imp_load_PeekMessageExW.c)
 *     __imp_load_WaitMessageEx @ 0x180144F70 (__imp_load_WaitMessageEx.c)
 *     __imp_load_SetAtlasingHints @ 0x180144F90 (__imp_load_SetAtlasingHints.c)
 *     __imp_load_InvalidateLayeredDescendants @ 0x180144FB0 (__imp_load_InvalidateLayeredDescendants.c)
 *     __imp_load_RemoveClippingImmunityFromVisual @ 0x1801486B0 (__imp_load_RemoveClippingImmunityFromVisual.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18005EF30 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_DUser_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_DUser_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
