/*
 * XREFs of ?IsPinned@CPinnedList@@UEAAJPEFBU_ITEMIDLIST@@@Z
 * Callers:
 *     ?_ProcessDestinationFile@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEFBU_ITEMIDLIST@@KPEAPEAUIShellItem@@PEAPEAG3@Z
 *     ?_ProcessDestinationFolder@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEFBU_ITEMIDLIST@@KPEAPEAUIShellItem@@PEAPEAG@Z
 *     ?IsPinned@CPinnedList@@W7EAAJPEFBU_ITEMIDLIST@@@Z
 * Callees:
 *     ??1CPinList@@QEAA@XZ
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEFBU_ITEMIDLIST@@_NPEAH@Z
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPinnedList::IsPinned(CPinnedList *this, const struct _ITEMIDLIST *a2)
{
  int v3; // ebx
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF

  v5 = 0LL;
  v3 = CPinList::Load((CPinList *)&v5, (CPinnedList *)((char *)this - 16));
  if ( v3 >= 0 )
  {
    v3 = CPinList::FindPidlOrAppID((HDSA *)&v5, a2, 0, 0LL) == 0LL;
  }
  CPinList::~CPinList((CPinList *)&v5);
  return (unsigned int)v3;
}
