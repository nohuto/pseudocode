/*
 * XREFs of ?GetPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1804C4D70
 * Callers:
 *     ?GetPinnedItem@CPinnedList@@W7EAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x18042E0D0 (-GetPinnedItem@CPinnedList@@W7EAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x18014480C (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z @ 0x180144B68 (-FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z.c)
 *     ??1CPinList@@QEAA@XZ @ 0x1801E1D4C (--1CPinList@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPinnedList::GetPinnedItem(
        CPinnedList *this,
        const ITEMIDLIST *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  signed int v5; // ebx
  const ITEMIDLIST **PidlOrAppID; // rax
  struct _ITEMIDLIST_ABSOLUTE *v7; // rax
  __int128 v9; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0LL;
  v9 = 0LL;
  v5 = CPinList::Load((HDSA *)&v9, (CPinnedList *)((char *)this - 16));
  if ( v5 >= 0 )
  {
    v5 = 1;
    PidlOrAppID = CPinList::FindPidlOrAppID((HDSA *)&v9, a2, 0, 0LL);
    if ( PidlOrAppID )
    {
      v7 = (struct _ITEMIDLIST_ABSOLUTE *)ILClone(*PidlOrAppID);
      *a3 = v7;
      v5 = v7 == 0LL ? 0x8007000E : 0;
    }
  }
  CPinList::~CPinList((CPinList *)&v9);
  return (unsigned int)v5;
}
