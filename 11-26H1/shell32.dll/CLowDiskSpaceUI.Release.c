/*
 * XREFs of ?Release@CLowDiskSpaceUI@@UEAAKXZ
 * Callers:
 *     ?CheckDiskSpace@CLowDiskSpaceUI@@QEAAXXZ
 *     ?CheckDiskSpaceThreadProc@@YAKPEAX@Z
 *     ?s_ThreadProc@CLowDiskSpaceUI@@CAKPEAX@Z
 * Callees:
 *     ??1CLowDiskSpaceUI@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CLowDiskSpaceUI::Release(CLowDiskSpaceUI *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CLowDiskSpaceUI::~CLowDiskSpaceUI(this);
    operator delete(this, (const struct std::nothrow_t *)0x58);
  }
  return v2;
}
