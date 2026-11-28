/*
 * XREFs of ?IsEnabledTopView@@YAHAEBU_GUID@@H@Z @ 0x180324F14
 * Callers:
 *     ?LoadTopView@@YAJPEAUITopViewAwareItem@@PEBGPEAUTOPVIEWKEY@@@Z @ 0x18032552C (-LoadTopView@@YAJPEAUITopViewAwareItem@@PEBGPEAUTOPVIEWKEY@@@Z.c)
 *     ?_EnsureCommandDPA@CTopViewCommandEnumerator@@AEAAJXZ @ 0x1803681D4 (-_EnsureCommandDPA@CTopViewCommandEnumerator@@AEAAJXZ.c)
 * Callees:
 *     __ @ 0x1800B8840 (__.c)
 */

_BOOL8 __fastcall IsEnabledTopView(struct _GUID *a1, int a2)
{
  _QWORD *v2; // rcx

  return !a2 || _(a1, &TOPVIEWID_ByFolder) || _(v2, TOPVIEWID_SearchByDateModified);
}
