/*
 * XREFs of ?Release@CMergedFldrDropTarget@@UEAAKXZ @ 0x180416320
 * Callers:
 *     ?CMergedFldrDropTarget_CreateInstance@@YAJPEAVCMergedFolder@@PEAUHWND__@@PEAPEAUIDropTarget@@@Z @ 0x180178E54 (-CMergedFldrDropTarget_CreateInstance@@YAJPEAVCMergedFolder@@PEAUHWND__@@PEAPEAUIDropTarget@@@Z.c)
 *     ?Release@CMergedFldrDropTarget@@W7EAAKXZ @ 0x180416370 (-Release@CMergedFldrDropTarget@@W7EAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CMergedFldrDropTarget@@AEAA@XZ @ 0x180414738 (--1CMergedFldrDropTarget@@AEAA@XZ.c)
 */

__int64 __fastcall CMergedFldrDropTarget::Release(CMergedFldrDropTarget *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CMergedFldrDropTarget::~CMergedFldrDropTarget(this);
    operator delete(this, (const struct std::nothrow_t *)0x58);
  }
  return v2;
}
