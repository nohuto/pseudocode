/*
 * XREFs of ?_ClearList@CQuickLinkList@@IEAAXXZ @ 0x1802F7C98
 * Callers:
 *     ??1CQuickLinkList@@QEAA@XZ @ 0x1802F1ACC (--1CQuickLinkList@@QEAA@XZ.c)
 *     ?QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z @ 0x1802F70E8 (-QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z.c)
 * Callees:
 *     ??_GCQuickLinkInfoPriv@@QEAAPEAXI@Z @ 0x1802F6420 (--_GCQuickLinkInfoPriv@@QEAAPEAXI@Z.c)
 */

void __fastcall CQuickLinkList::_ClearList(CQuickLinkList *this)
{
  unsigned __int64 v1; // rsi
  unsigned __int64 i; // rbx
  CQuickLinkInfoPriv *v4; // rcx

  v1 = *((_QWORD *)this + 1);
  for ( i = 0LL; i < v1; ++i )
  {
    v4 = *(CQuickLinkInfoPriv **)(*(_QWORD *)this + 8 * i);
    if ( v4 )
      CQuickLinkInfoPriv::`scalar deleting destructor'(v4);
  }
  CTSimpleArray<CQuickLinkInfoPriv *,4294967294,CTPolicyLocalMem<CQuickLinkInfoPriv *>,CSimpleArrayStandardCompareHelper<CQuickLinkInfoPriv *>,CSimpleArrayStandardMergeHelper<CQuickLinkInfoPriv *>>::RemoveAll((__int64)this);
}
