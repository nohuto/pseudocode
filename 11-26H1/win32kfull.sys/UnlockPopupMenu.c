/*
 * XREFs of UnlockPopupMenu
 * Callers:
 *     MNFreePopup
 *     xxxMNKeyDown
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ?UnlockPopupMenuWindow@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagWND@@@Z
 */

__int64 __fastcall UnlockPopupMenu(__int64 a1, __int64 *a2)
{
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( !*a2 )
  {
    return 0LL;
  }
  v4 = *(_QWORD *)(**(_QWORD **)a1 + 8LL);
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v6, *a2);
  UnlockPopupMenuWindow((__int64)v6, v4);
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v6, v5);
  return HMAssignmentUnlock((__int64)a2);
}
