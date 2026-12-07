/*
 * XREFs of LockPopupMenu
 * Callers:
 *     xxxMenuWindowProc
 *     xxxMNKeyDown
 *     xxxMNOpenHierarchy
 *     xxxMNStartMenu
 *     xxxTrackPopupMenuEx
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ?UnlockPopupMenuWindow@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagWND@@@Z
 */

__int64 __fastcall LockPopupMenu(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+28h] [rbp-20h]

  v6 = *(_QWORD *)(**(_QWORD **)a1 + 8LL);
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(&v11, *a2);
  UnlockPopupMenuWindow((__int64)&v11, v6);
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(&v11, v7);
  if ( !SmartObjStackRef<tagMENU>::operator==(a3) )
  {
    v8 = **(_QWORD **)a3 + 80LL;
    v12 = *(_QWORD *)(**(_QWORD **)a1 + 8LL);
    v11 = v8;
    HMAssignmentLock((__int64)&v11, 0LL);
  }
  v9 = *(_QWORD *)(a3 + 16);
  if ( !v9 )
  {
    v9 = **(_QWORD **)a3;
  }
  v11 = (__int64)a2;
  v12 = v9;
  return HMAssignmentLock((__int64)&v11, 1LL);
}
