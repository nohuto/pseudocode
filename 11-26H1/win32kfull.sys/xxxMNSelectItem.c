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
  __int64 v10; // r13
  __int64 v11; // rdx
  __int64 v12; // r15
  struct tagTHREADINFO *v13; // rax
  _QWORD *v14; // r12
  struct tagTHREADINFO *v15; // rax
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rdx
  unsigned int v20; // r8d
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rdx
  _QWORD *v26; // r12
  __int64 v27; // rdx
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rax
  int v33; // ebx
  __int64 v34; // rdx
  __int64 v35; // rdx
  __int64 v36; // rdx
  __int64 v37; // rdx
  HDC *v38[2]; // [rsp+38h] [rbp-69h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+48h] [rbp-59h] BYREF
  ULONG_PTR v40[2]; // [rsp+58h] [rbp-49h] BYREF
  __int64 v41; // [rsp+68h] [rbp-39h]
  __int64 *v42[2]; // [rsp+70h] [rbp-31h] BYREF
  __int64 v43; // [rsp+80h] [rbp-21h]
  ULONG_PTR v44[2]; // [rsp+88h] [rbp-19h] BYREF
  ULONG_PTR v45[2]; // [rsp+98h] [rbp-9h] BYREF
  ULONG_PTR v46[2]; // [rsp+A8h] [rbp+7h] BYREF
  __int64 *v47[4]; // [rsp+B8h] [rbp+17h] BYREF
  _QWORD *v48; // [rsp+108h] [rbp+67h]

  v4 = a3;
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v42, a2);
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
  v10 = v9;
  v6 = **a1;
  if ( (*(_DWORD *)v6 & 0x1000) != 0 && !v9 )
  {
    goto LABEL_5;
  }
  MNAnimate(a2, 0LL);
  if ( (*(_DWORD *)**a1 & 0x2000) != 0 )
  {
    FindTimer(*(_QWORD *)(**a1 + 16), 65534LL, 0, 1, 0LL);
    *(_DWORD *)**a1 &= ~0x2000u;
  }
  v11 = *(_QWORD *)(**a1 + 40);
  v43 = 0LL;
  SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v42, v11);
  v12 = v43;
  if ( !v43 )
  {
    v12 = *v42[0];
  }
  v13 = PtiCurrent();
  Win32HM_LockIntoThread<1>((__int64)v13, v12, (__int64 *)v46);
  v14 = *(_QWORD **)(**a1 + 8);
  v48 = v14;
  v15 = PtiCurrent();
  Win32HM_LockIntoThread<1>((__int64)v15, (__int64)v14, (__int64 *)v45);
  if ( (*(_DWORD *)**a1 & 0x1000) != 0 )
  {
    v24 = *(_QWORD *)(v10 + 8);
    if ( v24 )
    {
      SmartObjStackRefBase<tagPOPUPMENU>::Init(v38, v24);
      FindTimer(*((_QWORD *)*v38[0] + 2), 0xFFFFLL, 0, 1, 0LL);
      **(_DWORD **)v38[0] &= ~0x4000u;
      if ( (**(_DWORD **)v38[0] & 0x2000) != 0 )
      {
        FindTimer(*((_QWORD *)*v38[0] + 2), 65534LL, 0, 1, 0LL);
        **(_DWORD **)v38[0] &= ~0x2000u;
      }
      if ( *((_DWORD *)*v38[0] + 20) != *((_DWORD *)*v38[0] + 21) )
      {
        SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v40, *((_QWORD *)*v38[0] + 5));
        v25 = v41;
        v26 = (_QWORD *)*((_QWORD *)*v38[0] + 1);
        if ( !v41 )
        {
          v25 = *(_QWORD *)v40[0];
        }
        Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(v44, v25);
        Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)v26);
        if ( *((_DWORD *)*v38[0] + 20) != -1 )
        {
          xxxMNInvertItem(v38, (__int64 **)v40, *((_DWORD *)*v38[0] + 20), v26, 0);
        }
        *((_DWORD *)*v38[0] + 20) = *((_DWORD *)*v38[0] + 21);
        xxxMNInvertItem(v38, (__int64 **)v40, *((_DWORD *)*v38[0] + 21), v26, 1);
        Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v27);
        Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v44, v28);
        SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v40, v29);
        v14 = v48;
      }
      *(_DWORD *)**a1 &= ~0x1000u;
      v30 = **a1;
      BugCheckParameter3[1] = *(_QWORD *)(v30 + 16);
      BugCheckParameter3[0] = *(_QWORD *)(v30 + 64) + 56LL;
      HMAssignmentLock((__int64)BugCheckParameter3, 0LL);
      SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)v38, v31);
    }
  }
  v16 = **a1;
  if ( *(int *)(v16 + 80) >= 0 )
  {
    if ( *(_QWORD *)(v16 + 24) )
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
  v17 = *(_DWORD *)(v16 + 80);
  if ( v17 == -3 || v17 == -4 )
  {
    FindTimer(*(_QWORD *)(**a1 + 16), *(unsigned int *)(**a1 + 80), 0, 1, 0LL);
LABEL_15:
    xxxMNInvertItem((HDC **)a1, v42, *(_DWORD *)(**a1 + 80), v14, 0);
  }
  *(_DWORD *)(**a1 + 80) = v4;
  if ( (_DWORD)v4 == -1 )
  {
    if ( *(_QWORD *)(**a1 + 8) == *(_QWORD *)(**a1 + 16) )
    {
      v20 = (*(_BYTE *)**a1 >> 1) & 2 | 0xFFFFFFFD;
    }
    else
    {
      v20 = -4;
    }
    xxxWindowEvent(0x8005u, *(__int64 **)(**a1 + 16), v20, 0, 0);
    Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v45, v21);
    Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v46, v22);
    if ( !*(_QWORD *)(**a1 + 32) )
    {
      goto LABEL_5;
    }
    SmartObjStackRefBase<tagPOPUPMENU>::Init(v38, 0LL);
    if ( (*(_DWORD *)**a1 & 2) != 0 && *(_QWORD *)(**a1 + 32) == *(_QWORD *)(**a1 + 8) )
    {
      v23 = *(_QWORD *)(**a1 + 64);
    }
    else
    {
      v32 = safe_cast_fnid_to_PMENUWND(*(_QWORD *)(**a1 + 32));
      if ( !v32 || (v23 = *(_QWORD *)(v32 + 8)) == 0 )
      {
LABEL_50:
        SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)v38, v23);
        goto LABEL_5;
      }
    }
    SmartObjStackRefBase<tagPOPUPMENU>::operator=((__int64 *)v38, v23);
    if ( *v38[0] && *((_QWORD *)*v38[0] + 1) )
    {
      Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v40, *((_QWORD *)*v38[0] + 1));
      Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(
        BugCheckParameter3,
        *((_QWORD *)*v38[0] + 2));
      Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(v44, *((_QWORD *)*v38[0] + 5));
      v33 = *((_DWORD *)*v38[0] + 20);
      SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v47, *((_QWORD *)*v38[0] + 5));
      xxxSendMenuSelect(*((struct tagWND **)*v38[0] + 1), *((struct tagWND **)*v38[0] + 2), v47, v33, a2);
      SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v47, v34);
      Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v44, v35);
      Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v36);
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v40, v37);
    }
    goto LABEL_50;
  }
  *(_DWORD *)(a2 + 8) &= 0xFFFFAFFF;
  if ( (*(_DWORD *)(a2 + 8) & 8) != 0 )
  {
    xxxMNDoScroll((HDC **)a1, v4, 1);
  }
  v7 = xxxMNInvertItem((HDC **)a1, v42, v4, v14, 1);
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v45, v18);
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v46, v19);
LABEL_5:
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v42, v6);
  return v7;
}
