/*
 * XREFs of ?Release@CMergedFldrContextMenu@@UEAAKXZ @ 0x1804162C0
 * Callers:
 *     ?CMergedFldrContextMenu_CreateInstance@@YAJPEAUHWND__@@PEAUIContextMenu@@1AEBU_GUID@@PEAPEAX@Z @ 0x1804149A0 (-CMergedFldrContextMenu_CreateInstance@@YAJPEAUHWND__@@PEAUIContextMenu@@1AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CMergedFldrContextMenu@@W7EAAKXZ @ 0x180416310 (-Release@CMergedFldrContextMenu@@W7EAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CMergedFldrContextMenu@@AEAA@XZ @ 0x1804146EC (--1CMergedFldrContextMenu@@AEAA@XZ.c)
 */

__int64 __fastcall CMergedFldrContextMenu::Release(CMergedFldrContextMenu *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CMergedFldrContextMenu::~CMergedFldrContextMenu(this);
    operator delete(this, (const struct std::nothrow_t *)0x38);
  }
  return v2;
}
