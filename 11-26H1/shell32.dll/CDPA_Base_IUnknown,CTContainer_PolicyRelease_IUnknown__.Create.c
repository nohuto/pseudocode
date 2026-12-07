/*
 * XREFs of ?Create@?$CDPA_Base@UIUnknown@@V?$CTContainer_PolicyRelease@UIUnknown@@@@@@QEAAHH@Z
 * Callers:
 *     ?_EnsureCommandDPA@CTopViewCommandEnumerator@@AEAAJXZ
 *     ?Initialize@CPublishedMessage@@UEAAJPEBG@Z
 *     ?Initialize@CPublishedUsersFilesDescription@@UEAAJPEBG@Z
 * Callees:
 *     DPA_Create
 */

_BOOL8 __fastcall CDPA_Base<IUnknown,CTContainer_PolicyRelease<IUnknown>>::Create(HDPA *a1)
{
  HDPA v2; // rax

  v2 = DPA_Create(1);
  *a1 = v2;
  return v2 != 0LL;
}
