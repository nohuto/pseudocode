/*
 * XREFs of ?Release@CMergedFldrDropTarget@@UEAAKXZ @ 0x1802C3950
 * Callers:
 *     ?Release@CMergedFldrDropTarget@@W7EAAKXZ @ 0x180169B60 (-Release@CMergedFldrDropTarget@@W7EAAKXZ.c)
 *     ?CMergedFldrDropTarget_CreateInstance@@YAJPEAVCMergedFolder@@PEAUHWND__@@PEAPEAUIDropTarget@@@Z @ 0x1802C0EBC (-CMergedFldrDropTarget_CreateInstance@@YAJPEAVCMergedFolder@@PEAUHWND__@@PEAPEAUIDropTarget@@@Z.c)
 * Callees:
 *     ??_GCMergedFldrDropTarget@@AEAAPEAXI@Z @ 0x1802C0720 (--_GCMergedFldrDropTarget@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CMergedFldrDropTarget::Release(CMergedFldrDropTarget *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CMergedFldrDropTarget::`scalar deleting destructor'(this);
  return v1;
}
