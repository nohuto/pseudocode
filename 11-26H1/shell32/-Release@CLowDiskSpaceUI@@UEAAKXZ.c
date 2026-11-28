/*
 * XREFs of ?Release@CLowDiskSpaceUI@@UEAAKXZ @ 0x180153E10
 * Callers:
 *     ?CheckDiskSpaceThreadProc@@YAKPEAX@Z @ 0x180153C40 (-CheckDiskSpaceThreadProc@@YAKPEAX@Z.c)
 *     ?CheckDiskSpace@CLowDiskSpaceUI@@QEAAXXZ @ 0x180153E58 (-CheckDiskSpace@CLowDiskSpaceUI@@QEAAXXZ.c)
 *     ?s_ThreadProc@CLowDiskSpaceUI@@CAKPEAX@Z @ 0x1802EC5B0 (-s_ThreadProc@CLowDiskSpaceUI@@CAKPEAX@Z.c)
 * Callees:
 *     ??1CLowDiskSpaceUI@@AEAA@XZ @ 0x1801DD628 (--1CLowDiskSpaceUI@@AEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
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
