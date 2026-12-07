/*
 * XREFs of xxxMNSelectItem
 * Callers:
 *     xxxMenuWindowProc
 *     xxxMNButtonDown
 *     xxxMNCancel
 *     xxxMNChar
 *     xxxMNKeyDown
 *     xxxMNKeyFilter
 *     xxxMNMouseMove
 *     xxxMNSwitchToAlternateMenu
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@PEAUtagMENU@@@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??1?$Win32HMOptionalThreadLock@UtagHOOK@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??4?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAAAEAV0@QEAUtagPOPUPMENU@@@Z
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxMNDoScroll@@YAHAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@IH@Z
 *     FindTimer
 *     MNAnimate
 *     MNSetTimerToCloseHierarchy
 *     safe_cast_fnid_to_PMENUWND
 *     xxxMNCloseHierarchy
 *     xxxMNInvertItem
 *     xxxSendMenuSelect
 *     xxxWindowEvent
 */

struct tagITEM *__fastcall xxxMNSelectItem(__int64 **a1, __int64 a2, int a3)
{
  __int64 v4; // rsi
  __int64 v6; // rdx
  struct tagITEM *v7; // rdi
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r13
  __int64 v13; // rdx
  __int64 v14; // r15
  struct tagTHREADINFO *v15; // rax
  _QWORD *v16; // r12
  struct tagTHREADINFO *v17; // rax
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rdx
  unsigned int v22; // r8d
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // rdx
  _QWORD *v28; // r12
  __int64 v29; // rdx
  __int64 v30; // rdx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rax
  int v35; // ebx
  __int64 v36; // rdx
  __int64 v37; // rdx
  __int64 v38; // rdx
  __int64 v39; // rdx
  HDC *v40[2]; // [rsp+38h] [rbp-69h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+48h] [rbp-59h] BYREF
  ULONG_PTR v42[2]; // [rsp+58h] [rbp-49h] BYREF
  __int64 v43; // [rsp+68h] [rbp-39h]
  __int64 *v44[2]; // [rsp+70h] [rbp-31h] BYREF
  __int64 v45; // [rsp+80h] [rbp-21h]
  ULONG_PTR v46[2]; // [rsp+88h] [rbp-19h] BYREF
  ULONG_PTR v47[2]; // [rsp+98h] [rbp-9h] BYREF
  ULONG_PTR v48[2]; // [rsp+A8h] [rbp+7h] BYREF
  __int64 *v49[4]; // [rsp+B8h] [rbp+17h] BYREF
  _QWORD *v50; // [rsp+108h] [rbp+67h]

  v4 = a3;
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v44, a2);
  v7 = 0LL;
  if ( *(_DWORD *)(**a1 + 80) == (_DWORD)v4 )
  {
    if ( (_DWORD)v4 != -1 && (unsigned int)v4 < *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 40) + 40LL) + 44LL) )
    {
      v6 = *(_QWORD *)(**a1 + 40);
      v7 = (struct tagITEM *)(96 * v4 + *(_QWORD *)(v6 + 88));
    }
    goto LABEL_5;
  }
  v9 = safe_cast_fnid_to_PMENUWND(*(_QWORD *)(**a1 + 32));
  v12 = v9;
  v6 = **a1;
  if ( (*(_DWORD *)v6 & 0x1000) != 0 && !v9 )
  {
    goto LABEL_5;
  }
  MNAnimate(a2, 0LL, v10, v11);
  if ( (*(_DWORD *)**a1 & 0x2000) != 0 )
  {
    FindTimer(*(_QWORD *)(**a1 + 16), 65534LL, 0LL, 1LL, 0LL);
    *(_DWORD *)**a1 &= ~0x2000u;
  }
  v13 = *(_QWORD *)(**a1 + 40);
  v45 = 0LL;
  SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v44, v13);
  v14 = v45;
  if ( !v45 )
  {
    v14 = *v44[0];
  }
  v15 = PtiCurrent();
  Win32HM_LockIntoThread<1>((__int64)v15, v14, (__int64 *)v48);
  v16 = *(_QWORD **)(**a1 + 8);
  v50 = v16;
  v17 = PtiCurrent();
  Win32HM_LockIntoThread<1>((__int64)v17, (__int64)v16, (__int64 *)v47);
  if ( (*(_DWORD *)**a1 & 0x1000) != 0 )
  {
    v26 = *(_QWORD *)(v12 + 8);
    if ( v26 )
    {
      SmartObjStackRefBase<tagPOPUPMENU>::Init(v40, v26);
      FindTimer(*((_QWORD *)*v40[0] + 2), 0xFFFFLL, 0LL, 1LL, 0LL);
      **(_DWORD **)v40[0] &= ~0x4000u;
      if ( (**(_DWORD **)v40[0] & 0x2000) != 0 )
      {
        FindTimer(*((_QWORD *)*v40[0] + 2), 65534LL, 0LL, 1LL, 0LL);
        **(_DWORD **)v40[0] &= ~0x2000u;
      }
      if ( *((_DWORD *)*v40[0] + 20) != *((_DWORD *)*v40[0] + 21) )
      {
        SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v42, *((_QWORD *)*v40[0] + 5));
        v27 = v43;
        v28 = (_QWORD *)*((_QWORD *)*v40[0] + 1);
        if ( !v43 )
        {
          v27 = *(_QWORD *)v42[0];
        }
        Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(v46, v27);
        Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)v28);
        if ( *((_DWORD *)*v40[0] + 20) != -1 )
        {
          xxxMNInvertItem(v40, (__int64 **)v42, *((_DWORD *)*v40[0] + 20), v28, 0);
        }
        *((_DWORD *)*v40[0] + 20) = *((_DWORD *)*v40[0] + 21);
        xxxMNInvertItem(v40, (__int64 **)v42, *((_DWORD *)*v40[0] + 21), v28, 1);
        Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v29);
        Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v46, v30);
        SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v42, v31);
        v16 = v50;
      }
      *(_DWORD *)**a1 &= ~0x1000u;
      v32 = **a1;
      BugCheckParameter3[1] = *(_QWORD *)(v32 + 16);
      BugCheckParameter3[0] = *(_QWORD *)(v32 + 64) + 56LL;
      HMAssignmentLock((__int64)BugCheckParameter3, 0LL);
      SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)v40, v33);
    }
  }
  v18 = **a1;
  if ( *(int *)(v18 + 80) >= 0 )
  {
    if ( *(_QWORD *)(v18 + 24) )
    {
      if ( (*(_DWORD *)**a1 & 1) != 0 )
      {
        xxxMNCloseHierarchy(**a1, a2);
      }
      else
      {
        MNSetTimerToCloseHierarchy((_DWORD ***)a1);
      }
    }
    goto LABEL_15;
  }
  v19 = *(_DWORD *)(v18 + 80);
  if ( v19 == -3 || v19 == -4 )
  {
    FindTimer(*(_QWORD *)(**a1 + 16), *(unsigned int *)(**a1 + 80), 0LL, 1LL, 0LL);
LABEL_15:
    xxxMNInvertItem((HDC **)a1, v44, *(_DWORD *)(**a1 + 80), v16, 0);
  }
  *(_DWORD *)(**a1 + 80) = v4;
  if ( (_DWORD)v4 == -1 )
  {
    if ( *(_QWORD *)(**a1 + 8) == *(_QWORD *)(**a1 + 16) )
    {
      v22 = (*(_BYTE *)**a1 >> 1) & 2 | 0xFFFFFFFD;
    }
    else
    {
      v22 = -4;
    }
    xxxWindowEvent(0x8005u, *(__int64 **)(**a1 + 16), v22, 0, 0);
    Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v47, v23);
    Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v48, v24);
    if ( !*(_QWORD *)(**a1 + 32) )
    {
      goto LABEL_5;
    }
    SmartObjStackRefBase<tagPOPUPMENU>::Init(v40, 0LL);
    if ( (*(_DWORD *)**a1 & 2) != 0 && *(_QWORD *)(**a1 + 32) == *(_QWORD *)(**a1 + 8) )
    {
      v25 = *(_QWORD *)(**a1 + 64);
    }
    else
    {
      v34 = safe_cast_fnid_to_PMENUWND(*(_QWORD *)(**a1 + 32));
      if ( !v34 || (v25 = *(_QWORD *)(v34 + 8)) == 0 )
      {
LABEL_50:
        SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)v40, v25);
        goto LABEL_5;
      }
    }
    SmartObjStackRefBase<tagPOPUPMENU>::operator=((__int64 *)v40, v25);
    if ( *v40[0] && *((_QWORD *)*v40[0] + 1) )
    {
      Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v42, *((_QWORD *)*v40[0] + 1));
      Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(
        BugCheckParameter3,
        *((_QWORD *)*v40[0] + 2));
      Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(v46, *((_QWORD *)*v40[0] + 5));
      v35 = *((_DWORD *)*v40[0] + 20);
      SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v49, *((_QWORD *)*v40[0] + 5));
      xxxSendMenuSelect(*((struct tagWND **)*v40[0] + 1), *((struct tagWND **)*v40[0] + 2), v49, v35, a2);
      SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v49, v36);
      Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v46, v37);
      Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v38);
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v42, v39);
    }
    goto LABEL_50;
  }
  *(_DWORD *)(a2 + 8) &= 0xFFFFAFFF;
  if ( (*(_DWORD *)(a2 + 8) & 8) != 0 )
  {
    xxxMNDoScroll((HDC **)a1, v4, 1);
  }
  v7 = xxxMNInvertItem((HDC **)a1, v44, v4, v16, 1);
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v47, v20);
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v48, v21);
LABEL_5:
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v44, v6);
  return v7;
}
