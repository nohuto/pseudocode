/*
 * XREFs of xxxSetSysMenu
 * Callers:
 *     NtUserSetSysMenu
 *     xxxGetSysMenu
 *     xxxHandleNCMouseGuys
 *     xxxTranslateAccelerator
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockBase@UtagKL@@$0A@$0A@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAAAEAV0@QEAUtagPOPUPMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ?_SetCloseDefault@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@@Z
 *     ?DecrementCountAndTryFree@?$SmartObjStackRefBase@UtagMENU@@@@IEAAXXZ
 *     ?IsTrayWindow@@YA_NPEBUtagWND@@W4TrayCheckOption@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _GetSubMenu
 *     _SetMenuDefaultItem
 *     IsSmallerThanScreen
 *     MNGetPopupFromMenu
 *     MNLookUpItem
 *     xxxEnableMenuItem
 *     xxxGetSysMenuPtr
 *     xxxMNUpdateShownMenu
 *     xxxRedrawTitle
 */

__int64 __fastcall xxxSetSysMenu(struct tagWND *a1, __int64 a2)
{
  __int64 v3; // rdx
  _QWORD *SysMenuPtr; // rax
  int v5; // r15d
  _QWORD *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 SubMenu; // rbx
  __int64 v10; // rcx
  int v11; // edi
  int v12; // r12d
  int v13; // ebx
  int v14; // r14d
  unsigned int v15; // r13d
  __int64 v16; // rcx
  char v17; // al
  __int64 v18; // rdx
  char v19; // cl
  __int64 v20; // rdx
  struct tagTHREADINFO *v21; // rax
  __int64 v22; // rax
  _QWORD *v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rdx
  int v26; // ebx
  __int64 v27; // rsi
  __int64 v28; // rdx
  HWND v30; // rbx
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rax
  _QWORD *v36; // rcx
  _QWORD *v37; // [rsp+20h] [rbp-60h] BYREF
  __int64 v38; // [rsp+28h] [rbp-58h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-50h] BYREF
  ULONG_PTR v40[2]; // [rsp+40h] [rbp-40h] BYREF
  _QWORD **v41[2]; // [rsp+50h] [rbp-30h] BYREF
  _QWORD *v42; // [rsp+60h] [rbp-20h]
  __int64 v43[2]; // [rsp+68h] [rbp-18h] BYREF
  __int64 v44; // [rsp+78h] [rbp-8h]
  __int64 v45; // [rsp+B8h] [rbp+38h] BYREF

  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v41, a2);
  SysMenuPtr = (_QWORD *)xxxGetSysMenuPtr(a1, v3);
  v5 = 0;
  v42 = 0LL;
  v6 = SysMenuPtr;
  if ( SysMenuPtr != *v41[0] )
  {
    SmartObjStackRefBase<tagMENU>::DecrementCountAndTryFree((__int64 *)v41);
    if ( v6 )
    {
      v41[0] = *((_QWORD ***)v6 + 19);
      ++*((_DWORD *)v41[0] + 2);
    }
    else
    {
      v41[0] = (_QWORD **)gSmartObjNullRef;
    }
  }
  if ( !SmartObjStackRef<tagMENU>::operator==((__int64)v41) )
  {
    v8 = (__int64)v42;
    if ( !v42 )
    {
      v8 = (__int64)*v41[0];
    }
    SubMenu = GetSubMenu(v8);
    v42 = 0LL;
    if ( (_QWORD *)SubMenu == *v41[0]
      || ((SmartObjStackRefBase<tagMENU>::DecrementCountAndTryFree((__int64 *)v41), !SubMenu)
        ? (v41[0] = (_QWORD **)gSmartObjNullRef)
        : (_QWORD **)(v41[0] = *(_QWORD ***)(SubMenu + 152), ++*((_DWORD *)v41[0] + 2)),
          (v7 = (__int64)v42) == 0) )
    {
      if ( !*v41[0] )
      {
        goto LABEL_42;
      }
      v7 = (__int64)*v41[0];
    }
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v40, v7);
    v10 = *((_QWORD *)a1 + 5);
    v11 = 0;
    v12 = 0;
    v13 = 0;
    v14 = 3;
    v15 = 61536;
    if ( (*(_BYTE *)(v10 + 31) & 0x20) != 0 )
    {
      v14 = 0;
      v5 = 3;
      v13 = 3;
      v15 = 61728;
      v11 = IsTrayWindow(a1, 1) ? 3 : 0;
    }
    else if ( (*(_BYTE *)(v10 + 30) & 2) == 0 )
    {
      v5 = 3;
    }
    v16 = *((_QWORD *)a1 + 5);
    if ( (*(_BYTE *)(v16 + 30) & 1) != 0 )
    {
      v17 = *(_BYTE *)(v16 + 31);
      if ( (v17 & 1) == 0 )
      {
        goto LABEL_23;
      }
      v11 = 3;
      v14 = 0;
      if ( (v17 & 0x40) == 0 && IsSmallerThanScreen(a1) )
      {
        v11 = 0;
      }
      v13 = 3;
    }
    v12 = 3;
LABEL_23:
    v18 = *((_QWORD *)a1 + 5);
    v19 = *(_BYTE *)(v18 + 30);
    if ( (v19 & 4) == 0 )
    {
      v13 = 3;
    }
    if ( ((*(_BYTE *)(v18 + 30) & 0xC0) == 0x40 || (*(_BYTE *)(v18 + 24) & 1) != 0) && (v19 & 7) == 0 )
    {
      goto LABEL_39;
    }
    xxxEnableMenuItem((__int64)v41, 61440LL, v13);
    xxxEnableMenuItem((__int64)v41, 61472LL, v5);
    xxxEnableMenuItem((__int64)v41, 61488LL, v12);
    SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v43, v20);
    v21 = PtiCurrent();
    v37 = (_QWORD *)gSmartObjNullRef;
    v38 = *((_QWORD *)v21 + 216);
    *((_QWORD *)v21 + 216) = &v38;
    v22 = v44;
    if ( !v44 )
    {
      v22 = *(_QWORD *)v43[0];
    }
    v23 = v42;
    v45 = v22;
    if ( !v42 )
    {
      v23 = *v41[0];
    }
    v24 = MNLookUpItem(v23, 61728LL, 0, &v45);
    if ( v24 )
    {
      v25 = *(_QWORD *)v24;
      v26 = *(_DWORD *)(*(_QWORD *)v24 + 4LL) & 3;
      *(_DWORD *)(*(_QWORD *)v24 + 4LL) ^= v14 ^ v26;
    }
    else
    {
      v26 = -1;
    }
    v27 = v45;
    v44 = 0LL;
    if ( v45 != *(_QWORD *)v43[0] )
    {
      SmartObjStackRefBase<tagMENU>::DecrementCountAndTryFree(v43);
      if ( v27 )
      {
        v43[0] = *(_QWORD *)(v27 + 152);
        ++*(_DWORD *)(v43[0] + 8);
      }
      else
      {
        v43[0] = gSmartObjNullRef;
      }
    }
    if ( (*(_DWORD *)((*v41[0])[5] + 40LL) & 0x100) != 0 && (*v41[0])[10] )
    {
      if ( v14 == v26 )
      {
        goto LABEL_38;
      }
      v30 = (HWND)(*v41[0])[10];
      Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)v30);
      xxxRedrawTitle(v30, 4096LL, v31, v32);
      Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v33);
    }
    else if ( v14 == v26 )
    {
      goto LABEL_38;
    }
    v34 = v44;
    if ( v44 )
    {
      goto LABEL_49;
    }
    if ( *(_QWORD *)v43[0] )
    {
      v34 = *(_QWORD *)v43[0];
LABEL_49:
      v35 = MNGetPopupFromMenu(v34, 0LL);
      SmartObjStackRefBase<tagPOPUPMENU>::operator=((__int64 *)&v37, v35);
      if ( *v37 )
      {
        xxxMNUpdateShownMenu((__int64 *)&v37, 0LL, 1u);
      }
    }
LABEL_38:
    SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&v37, v25);
    SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v43, v28);
LABEL_39:
    xxxEnableMenuItem((__int64)v41, 61456LL, v11);
    if ( v15 == 61536 )
    {
      _SetCloseDefault(v41);
    }
    else
    {
      v36 = v42;
      if ( !v42 )
      {
        v36 = *v41[0];
      }
      SetMenuDefaultItem(v36, v15, 0);
    }
    Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(v40);
  }
LABEL_42:
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v41, v7);
  return 1LL;
}
