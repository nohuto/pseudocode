/*
 * XREFs of xxxMNSetTop
 * Callers:
 *     ?xxxMNDoScroll@@YAHAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@IH@Z
 *     xxxMNInvertItem
 * Callees:
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagCURSOR@@$00$00@@QEAAPEAUtagCURSOR@@XZ
 *     ??$Win32HM_ExchangeThreadLock@$00@@YAPEAU_HEAD@@PEAU0@PEAU_Win32HMThreadLockItem@@@Z
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@PEAUtagMENU@@@Z
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMOptionalThreadLock@UtagHOOK@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     MNDrawArrow
 *     MNGetpItemFromIndex
 *     xxxInvalidateRect
 *     xxxMNDrawFullNC
 *     xxxScrollWindowEx
 */

__int64 __fastcall xxxMNSetTop(HDC **a1, signed int a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rax
  __int64 v8; // r9
  signed int v9; // r14d
  int v10; // eax
  int v11; // r8d
  __int64 v12; // rsi
  struct tagTHREADINFO *v13; // rax
  int v14; // edx
  struct tagWND *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v21; // rcx
  int v22; // r8d
  __int64 v23; // rdx
  __int64 v24; // rdx
  ULONG_PTR v25[2]; // [rsp+40h] [rbp-40h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v27[2]; // [rsp+60h] [rbp-20h] BYREF
  __int64 v28; // [rsp+70h] [rbp-10h]

  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v27, *((_QWORD *)**a1 + 5));
  if ( SmartObjStackRef<tagMENU>::operator==((__int64)v27) )
  {
    goto LABEL_30;
  }
  if ( a2 >= 0 )
  {
    if ( a2 > *(_DWORD *)(*(_QWORD *)v27[0] + 120LL) )
    {
      a2 = *(_DWORD *)(*(_QWORD *)v27[0] + 120LL);
    }
  }
  else
  {
    a2 = 0;
  }
  if ( a2 == *(_DWORD *)(*(_QWORD *)v27[0] + 116LL) )
  {
    goto LABEL_30;
  }
  if ( v28 )
  {
    v5 = v28;
  }
  else
  {
    v5 = *(_QWORD *)v27[0];
  }
  MNGetpItemFromIndex(v5, *(_DWORD *)(v5 + 116));
  if ( !v6 )
  {
    v6 = *(_QWORD *)v27[0];
  }
  v7 = MNGetpItemFromIndex(v6, a2);
  if ( !v8 || !v7 )
  {
    goto LABEL_30;
  }
  v9 = *(_DWORD *)(*(_QWORD *)v8 + 68LL) - *(_DWORD *)(*(_QWORD *)v7 + 68LL);
  v10 = *(_DWORD *)(*(_QWORD *)v27[0] + 124LL);
  if ( (v10 & 3) == 2 )
  {
    *(_DWORD *)(*(_QWORD *)v27[0] + 124LL) = v10 & 0xFFFFFFFC | 1;
    if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v27[0] + 40LL) + 24LL) )
    {
      goto LABEL_21;
    }
    v11 = -3;
    goto LABEL_20;
  }
  if ( (v10 & 3) == 3 )
  {
    *(_DWORD *)(*(_QWORD *)v27[0] + 124LL) = *(_DWORD *)(*(_QWORD *)v27[0] + 124LL) & 0xFFFFFFFC | 1;
    if ( !*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v27[0] + 40LL) + 24LL) )
    {
      v11 = -4;
LABEL_20:
      MNDrawArrow(0LL, (__int64)a1, v11);
    }
  }
LABEL_21:
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, *((_QWORD *)**a1 + 2));
  v12 = v28;
  if ( !v28 )
  {
    v12 = *(_QWORD *)v27[0];
  }
  v13 = PtiCurrent();
  Win32HM_LockIntoThread<1>((__int64)v13, v12, (__int64 *)v25);
  v14 = -v9;
  if ( v9 > 0 )
  {
    v14 = v9;
  }
  v15 = (struct tagWND *)*((_QWORD *)**a1 + 2);
  if ( v14 <= *(_DWORD *)(*(_QWORD *)v27[0] + 68LL) )
  {
    xxxScrollWindowEx(v15, 0, v9, 0LL, 0LL, 0LL, 0LL, 6);
  }
  else
  {
    xxxInvalidateRect(v15, 0LL, 1);
  }
  v17 = Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v25, v16);
  v28 = 0LL;
  SmartObjStackRefBase<tagMENU>::operator=(v27, v17);
  if ( SmartObjStackRef<tagMENU>::operator==((__int64)v27) )
  {
    Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v25, v18);
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v19);
LABEL_30:
    SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v27, v4);
    return 0LL;
  }
  *(_DWORD *)(*(_QWORD *)v27[0] + 116LL) = a2;
  v21 = *(_QWORD *)v27[0];
  if ( a2 )
  {
    if ( a2 != *(_DWORD *)(v21 + 120) )
    {
      goto LABEL_38;
    }
    *(_DWORD *)(*(_QWORD *)v27[0] + 124LL) |= 3u;
    if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v27[0] + 40LL) + 24LL) )
    {
      goto LABEL_38;
    }
    v22 = -4;
    goto LABEL_37;
  }
  *(_DWORD *)(v21 + 124) = *(_DWORD *)(v21 + 124) & 0xFFFFFFFC | 2;
  if ( !*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v27[0] + 40LL) + 24LL) )
  {
    v22 = -3;
LABEL_37:
    MNDrawArrow(0LL, (__int64)a1, v22);
  }
LABEL_38:
  if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v27[0] + 40LL) + 24LL) )
  {
    if ( *((_QWORD *)**a1 + 2) )
    {
      Win32HM_ExchangeThreadLock<1>(*((_QWORD *)**a1 + 2), (__int64)BugCheckParameter3);
      xxxMNDrawFullNC(*((HWND *)**a1 + 2), 0LL, a1);
    }
  }
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v25, v18);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v23);
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v27, v24);
  return 1LL;
}
