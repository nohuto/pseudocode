/*
 * XREFs of ??1CChangeNotify@@QEAA@XZ @ 0x180251550
 * Callers:
 *     ??_GCChangeNotify@@QEAAPEAXI@Z @ 0x180251788 (--_GCChangeNotify@@QEAAPEAXI@Z.c)
 * Callees:
 *     DSA_Destroy @ 0x180039180 (DSA_Destroy.c)
 *     DSA_DestroyCallback @ 0x1800AB5A0 (DSA_DestroyCallback.c)
 *     ?Step@?$CLinkedWalk@VCRegisteredClient@@@@QEAAHXZ @ 0x1800AF230 (-Step@-$CLinkedWalk@VCRegisteredClient@@@@QEAAHXZ.c)
 *     ?Delete@?$CLinkedWalk@VCRegisteredClient@@@@QEAAXXZ @ 0x1800AF26C (-Delete@-$CLinkedWalk@VCRegisteredClient@@@@QEAAXXZ.c)
 *     ?Delete@?$CLinkedWalk@VCAnyAlias@@@@QEAAXXZ @ 0x1800B4918 (-Delete@-$CLinkedWalk@VCAnyAlias@@@@QEAAXXZ.c)
 *     ?Delete@?$CLinkedWalk@PEAUIChangeNotifySource@@@@QEAAXXZ @ 0x1801E7D74 (-Delete@-$CLinkedWalk@PEAUIChangeNotifySource@@@@QEAAXXZ.c)
 *     ??_GCIDLTree@@QEAAPEAXI@Z @ 0x180251828 (--_GCIDLTree@@QEAAPEAXI@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@UEVENT_SINK_ENTRY@CEventSinkContainer@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEVENT_SINK_ENTRY@CEventSinkContainer@@@@V?$CSimpleArrayStandardCompareHelper@UEVENT_SINK_ENTRY@CEventSinkContainer@@@@V?$CSimpleArrayStandardMergeHelper@UEVENT_SINK_ENTRY@CEventSinkContainer@@@@@@QEAAXXZ @ 0x180252358 (-RemoveAll@-$CTSimpleArray@UEVENT_SINK_ENTRY@CEventSinkContainer@@$0PPPPPPPO@V-$CTPolicyCoTaskMe.c)
 */

void __fastcall CChangeNotify::~CChangeNotify(CChangeNotify *this, unsigned int a2)
{
  bool v2; // zf
  CIDLTree *v4; // rcx
  CIDLTree *v5; // rcx
  CIDLTree *v6; // rcx
  struct _DSA *v7; // rcx
  struct _DSA *v8; // rcx
  char *i; // [rsp+20h] [rbp-10h] BYREF
  __int64 v10; // [rsp+28h] [rbp-8h]

  v2 = *((_QWORD *)this + 3) == 0LL;
  *(_QWORD *)this = &CChangeNotify::`vftable'{for `IChangeNotifySink'};
  *((_QWORD *)this + 1) = &CChangeNotify::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 2) = &CChangeNotify::`vftable'{for `INotificationDataProvider'};
  if ( !v2 )
  {
    **((_QWORD **)this + 4) = 0LL;
    DestroyWindow(*((HWND *)this + 3));
  }
  v4 = (CIDLTree *)*((_QWORD *)this + 6);
  if ( v4 )
    CIDLTree::`scalar deleting destructor'(v4, a2);
  v5 = (CIDLTree *)*((_QWORD *)this + 5);
  if ( v5 )
    CIDLTree::`scalar deleting destructor'(v5, a2);
  v6 = (CIDLTree *)*((_QWORD *)this + 7);
  if ( v6 )
    CIDLTree::`scalar deleting destructor'(v6, a2);
  v7 = (struct _DSA *)*((_QWORD *)this + 20);
  if ( v7 )
  {
    g_pfn_DSA_DestroyCallback(v7, _ClearNotificationCallbackInfo, 0LL);
    *((_QWORD *)this + 20) = 0LL;
  }
  v8 = (struct _DSA *)*((_QWORD *)this + 13);
  if ( v8 )
  {
    DSA_Destroy(v8);
    *((_QWORD *)this + 13) = 0LL;
  }
  *((_QWORD *)this + 31) = &CWVTASKITEM::`vftable';
  *((_QWORD *)this + 26) = &CWVTASKITEM::`vftable';
  *((_QWORD *)this + 21) = &CWVTASKITEM::`vftable';
  CTSimpleArray<CEventSinkContainer::EVENT_SINK_ENTRY,4294967294,CTPolicyCoTaskMem<CEventSinkContainer::EVENT_SINK_ENTRY>,CSimpleArrayStandardCompareHelper<CEventSinkContainer::EVENT_SINK_ENTRY>,CSimpleArrayStandardMergeHelper<CEventSinkContainer::EVENT_SINK_ENTRY>>::RemoveAll((char *)this + 120);
  CTSimpleArray<CEventSinkContainer::EVENT_SINK_ENTRY,4294967294,CTPolicyCoTaskMem<CEventSinkContainer::EVENT_SINK_ENTRY>,CSimpleArrayStandardCompareHelper<CEventSinkContainer::EVENT_SINK_ENTRY>,CSimpleArrayStandardMergeHelper<CEventSinkContainer::EVENT_SINK_ENTRY>>::RemoveAll((char *)this + 120);
  v10 = 0LL;
  i = (char *)this + 80;
  while ( (unsigned int)CLinkedWalk<CRegisteredClient>::Step((__int64)&i) )
    CLinkedWalk<CAnyAlias>::Delete();
  v10 = 0LL;
  for ( i = (char *)this + 72;
        (unsigned int)CLinkedWalk<CRegisteredClient>::Step((__int64)&i);
        CLinkedWalk<CRegisteredClient>::Delete((__int64)&i) )
  {
    ;
  }
  v10 = 0LL;
  for ( i = (char *)this + 64;
        (unsigned int)CLinkedWalk<CRegisteredClient>::Step((__int64)&i);
        CLinkedWalk<IChangeNotifySource *>::Delete((__int64)&i) )
  {
    ;
  }
}
