/*
 * XREFs of ?FreeRunningShareInfo@@YAXPEAURUNNING_SHARE_INFO@@@Z
 * Callers:
 *     ??1PreviousShareLink@@EEAA@XZ
 *     ??1ProgressTile@@EEAA@XZ
 *     ?AddRunningShareEntry@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAUHWND__@@$$QEAVAgileGitPtr@@33@Z
 *     ?CloneRunningShareInfo@@YAJAEBURUNNING_SHARE_INFO@@PEAU1@@Z
 *     ?CreateRunningShareInfo@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAURUNNING_SHARE_INFO@@@Z
 *     ?OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z
 * Callees:
 *     memset_0
 */

void __fastcall FreeRunningShareInfo(LPVOID *a1)
{
  CoTaskMemFree(a1[3]);
  CoTaskMemFree(a1[4]);
  CoTaskMemFree(a1[5]);
  CoTaskMemFree(a1[6]);
  memset_0(a1, 0, 0x48uLL);
}
