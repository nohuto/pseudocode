/*
 * XREFs of xxxMNKeyDown
 * Callers:
 *     xxxHandleMenuMessages
 *     xxxMenuWindowProc
 *     xxxMNChar
 *     xxxMNKeyDown
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@PEAUtagMENU@@@Z
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAAAEAV0@QEAUtagPOPUPMENU@@@Z
 *     ?GetMenuInheritedContextHelpId@@YAKAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@@Z
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxMNDismissWithNotify@@YAXPEAUtagMENUSTATE@@AEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@PEAUtagITEM@@I_J@Z
 *     _GetSubMenu
 *     HMValidateHandleNoRip
 *     HMValidateHandleNoSecure
 *     LockPopupMenu
 *     MNFindItemInColumn
 *     MNFindNextValidItem
 *     MNGetpItem
 *     UnlockPopupMenu
 *     xxxMNCancel
 *     xxxMNCloseHierarchy
 *     xxxMNKeyDown
 *     xxxMNOpenHierarchy
 *     xxxMNSelectItem
 *     xxxMNSetCapture
 *     xxxMNSwitchToAlternateMenu
 *     xxxSendHelpMessage
 *     xxxSendMessage
 */

_QWORD *__fastcall xxxMNKeyDown(__int64 **a1, __int64 a2, unsigned int a3)
{
  __int64 v6; // rdx
  int v7; // ecx
  __int64 v8; // rax
  __int64 v9; // rdx
  int v10; // r8d
  int ValidItem; // r8d
  int v12; // esi
  unsigned int v13; // r12d
  unsigned int v14; // eax
  int v15; // r9d
  int v16; // r8d
  int v17; // eax
  int v18; // r15d
  __int64 v19; // rdx
  __int64 *v20; // rax
  __int64 v21; // rdx
  __int64 *p_BugCheckParameter3; // rcx
  struct tagTHREADINFO *v23; // rax
  __int64 *v24; // rcx
  struct tagTHREADINFO *v25; // r12
  _QWORD *v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rax
  _QWORD *v29; // r15
  __int64 v30; // rax
  __int64 v31; // r12
  int v32; // r14d
  __int64 v33; // rcx
  __int64 *v34; // rax
  __int64 *v35; // rax
  __int64 v36; // rdx
  __int64 v37; // rdx
  __int64 v38; // rdx
  __int64 v39; // rdx
  _DWORD *v40; // rdx
  __int64 v41; // rdx
  _QWORD *v42; // r8
  int v43; // ecx
  int v45; // [rsp+30h] [rbp-59h]
  __int64 v46[3]; // [rsp+38h] [rbp-51h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+50h] [rbp-39h] BYREF
  _QWORD *v48; // [rsp+58h] [rbp-31h]
  ULONG_PTR v49[2]; // [rsp+70h] [rbp-19h] BYREF
  ULONG_PTR v50[2]; // [rsp+80h] [rbp-9h] BYREF
  void *v51; // [rsp+90h] [rbp+7h] BYREF
  __int128 v52; // [rsp+98h] [rbp+Fh]
  unsigned int v53; // [rsp+F8h] [rbp+6Fh]
  BOOL v54; // [rsp+100h] [rbp+77h]
  int v55; // [rsp+108h] [rbp+7Fh]
  struct tagTHREADINFO *v56; // [rsp+108h] [rbp+7Fh]

  SmartObjStackRefBase<tagPOPUPMENU>::Init(v46, 0LL);
  v7 = *(_DWORD *)(a2 + 8);
  v53 = a3;
  if ( (v7 & 8) != 0 )
  {
    if ( a3 != 112 )
    {
      if ( (v7 & 0x80u) != 0 && a3 == 27 )
      {
        *(_DWORD *)(a2 + 8) = v7 | 0x2000;
      }
      return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v46, v6);
    }
    goto LABEL_18;
  }
  switch ( a3 )
  {
    case 0xDu:
      if ( *(_DWORD *)(**a1 + 80) < *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 40) + 40LL) + 44LL) )
      {
        v42 = (_QWORD *)(96LL * *(unsigned int *)(**a1 + 80) + *(_QWORD *)(*(_QWORD *)(**a1 + 40) + 88LL));
        v43 = *(_DWORD *)(*v42 + 4LL) & 3;
        if ( v42[2] )
        {
          if ( !v43 )
          {
            goto LABEL_22;
          }
        }
        else if ( !v43 )
        {
          xxxMNDismissWithNotify(a2, (__int64)a1, (__int64)v42, *(_DWORD *)(**a1 + 80), 0LL);
          return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v46, v6);
        }
      }
      goto LABEL_109;
    case 0x12u:
LABEL_15:
      if ( (v7 & 0x100) == 0 )
      {
        xxxMNCancel(a2, 0, 0, 0LL);
        if ( a3 == 18 )
        {
          *(_DWORD *)(a2 + 8) &= ~0x20u;
        }
      }
      return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v46, v6);
    case 0x1Bu:
      if ( (*(_DWORD *)**a1 & 1) == 0
        && **a1 != *(_QWORD *)(**a1 + 64)
        && (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 64) + 8LL) + 40LL) + 31LL) & 0x20) == 0 )
      {
        if ( (*(_DWORD *)**a1 & 2) != 0 && *(_QWORD *)(**a1 + 32) == *(_QWORD *)(**a1 + 8) )
        {
          SmartObjStackRefBase<tagPOPUPMENU>::Init(&BugCheckParameter3, *(_QWORD *)(**a1 + 64));
          **(_DWORD **)BugCheckParameter3 &= ~0x400u;
          if ( (*(_DWORD *)(a2 + 8) & 0x100) != 0 )
          {
            xxxMNCancel(a2, 0, 0, 0LL);
          }
          else
          {
            xxxMNCloseHierarchy(*(_QWORD *)BugCheckParameter3, a2);
          }
LABEL_104:
          SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&BugCheckParameter3, v19);
          return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v46, v6);
        }
        Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(v50, *(_QWORD *)(**a1 + 32));
        xxxSendMessage(*(_SLIST_HEADER ***)(**a1 + 32), 484LL, 0LL, 0LL);
        p_BugCheckParameter3 = (__int64 *)v50;
        goto LABEL_61;
      }
LABEL_109:
      xxxMNCancel(a2, 0, 0, 0LL);
      return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v46, v6);
  }
  if ( a3 != 37 )
  {
    if ( a3 == 38 )
    {
LABEL_21:
      if ( (*(_DWORD *)**a1 & 1) != 0 )
      {
LABEL_22:
        xxxMNOpenHierarchy(a1, a2);
        return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v46, v6);
      }
      v10 = -1;
      if ( a3 != 38 )
      {
        v10 = 1;
      }
      ValidItem = MNFindNextValidItem(*(_QWORD *)(**a1 + 40), *(_DWORD *)(**a1 + 80), v10, 0);
LABEL_59:
      xxxMNSelectItem(a1, a2, ValidItem);
      return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v46, v6);
    }
    if ( a3 != 39 )
    {
      if ( a3 != 40 )
      {
        if ( a3 == 112 )
        {
LABEL_18:
          v8 = MNGetpItem((__int64)a1, *(_DWORD *)(**a1 + 80));
          v6 = **a1;
          if ( *(_QWORD *)(v6 + 8) && v8 )
          {
            Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(
              &BugCheckParameter3,
              *(_QWORD *)(**a1 + 8));
            GetMenuInheritedContextHelpId(a1);
            xxxSendHelpMessage(*(struct tagWND **)(**a1 + 8));
            Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(&BugCheckParameter3, v9);
          }
          return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v46, v6);
        }
        if ( a3 != 121 )
        {
          return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v46, v6);
        }
        goto LABEL_15;
      }
      goto LABEL_21;
    }
  }
  v12 = 1;
  v13 = 37;
  v55 = (*(_DWORD *)**a1 & 0x400000) != 0;
  v45 = (*(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 26LL) >> 6) & 1;
  if ( v55 != v45 )
  {
    v14 = 37;
    if ( a3 == 37 )
    {
      v14 = 39;
    }
    a3 = v14;
  }
  if ( (*(_DWORD *)**a1 & 1) != 0
    || a3 != 39
    || *(_QWORD *)(**a1 + 24)
    || xxxMNOpenHierarchy(a1, a2) != -1 && (*(_DWORD *)**a1 & 0x20) == 0 )
  {
    if ( *(_QWORD *)(**a1 + 24) )
    {
      v54 = 1;
      if ( a3 == 37 && (*(_DWORD *)**a1 & 1) == 0 )
      {
        xxxMNCloseHierarchy(**a1, a2);
        return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v46, v6);
      }
    }
    else
    {
      v54 = (*(_DWORD *)**a1 & 0x400) != 0;
    }
    SmartObjStackRefBase<tagPOPUPMENU>::operator=(v46, **a1);
    if ( (*(_DWORD *)**a1 & 2) == 0 || (v15 = 1, **a1 != *(_QWORD *)(**a1 + 64)) )
    {
      v15 = 0;
    }
    v16 = -1;
    if ( a3 != 37 )
    {
      v16 = 1;
    }
    v17 = MNFindItemInColumn(*(_QWORD *)(**a1 + 40), *(_DWORD *)(**a1 + 80), v16, v15);
    v6 = 0xFFFFFFFFLL;
    v18 = v17;
    if ( v17 != -1 )
    {
LABEL_56:
      if ( (*(_DWORD *)**a1 & 1) == 0 )
      {
        if ( v18 == -1 )
        {
          return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v46, v6);
        }
        ValidItem = v18;
        goto LABEL_59;
      }
      if ( v18 == -1 )
      {
        if ( *(_QWORD *)(**a1 + 8) && (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(**a1 + 8) + 40LL) + 30LL) & 8) != 0 )
        {
          v23 = PtiCurrent();
          v24 = *a1;
          v52 = 0LL;
          v25 = v23;
          v56 = v23;
          v26 = (*(_DWORD *)*v24 & 4) != 0 ? (_QWORD *)GetSubMenu(*(_QWORD *)(**a1 + 40)) : *(_QWORD **)(**a1 + 40);
          v51 = v26 ? (void *)*v26 : 0LL;
          Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(
            &BugCheckParameter3,
            *(_QWORD *)(**a1 + 8));
          xxxSendMessage(*(_SLIST_HEADER ***)(**a1 + 8), 531LL, v53, &v51);
          Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)&BugCheckParameter3, v27);
          v28 = HMValidateHandleNoSecure(SDWORD2(v52), 1);
          v29 = (_QWORD *)v28;
          if ( v28 )
          {
            if ( *(struct tagTHREADINFO **)(v28 + 16) == v25 )
            {
              v30 = HMValidateHandleNoRip(v52, 2);
              v31 = v30;
              if ( v30 )
              {
                Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(v50, v30);
                Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(v49, (__int64)v29);
                v32 = v54;
                if ( (*(_BYTE *)(v29[5] + 31LL) & 0x20) != 0 )
                {
                  v32 = 1;
                }
                xxxMNSelectItem(a1, a2, -1);
                *(_DWORD *)(a2 + 8) |= 2u;
                UnlockPopupMenu((__int64)a1, (__int64 *)(**a1 + 48));
                *(_DWORD *)**a1 &= ~0x80u;
                v33 = v29[20];
                if ( v33 && GetSubMenu(v33) == v31 )
                {
                  v31 = v29[20];
                }
                UnlockPopupMenu((__int64)a1, (__int64 *)(**a1 + 40));
                v34 = *a1;
                v48 = v29;
                BugCheckParameter3 = *v34 + 8;
                HMAssignmentLock((__int64)&BugCheckParameter3, 0LL);
                v35 = *a1;
                v48 = v29;
                BugCheckParameter3 = *v35 + 16;
                HMAssignmentLock((__int64)&BugCheckParameter3, 0LL);
                SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(&BugCheckParameter3, v31);
                LockPopupMenu((__int64)a1, (__int64 *)(**a1 + 40), (__int64)&BugCheckParameter3);
                SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)&BugCheckParameter3, v36);
                if ( (*(_DWORD *)(a2 + 8) & 0x100) == 0 )
                {
                  *(_DWORD *)(*((_QWORD *)v56 + 58) + 556LL) &= ~0x100000u;
                  xxxMNSetCapture((__int64)a1, a2);
                }
                if ( (*(_BYTE *)(v29[5] + 31LL) & 0x40) == 0 && *(_QWORD *)(**a1 + 40) )
                {
                  v37 = v29[21];
                  if ( v37 == *(_QWORD *)(**a1 + 40) )
                  {
                    SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(&BugCheckParameter3, v29[20]);
                    LockPopupMenu((__int64)a1, (__int64 *)(**a1 + 48), (__int64)&BugCheckParameter3);
                    SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)&BugCheckParameter3, v38);
                    *(_DWORD *)(a2 + 8) &= ~2u;
                  }
                  else
                  {
                    SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(&BugCheckParameter3, v37);
                    LockPopupMenu((__int64)a1, (__int64 *)(**a1 + 48), (__int64)&BugCheckParameter3);
                    SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)&BugCheckParameter3, v39);
                  }
                }
                v18 = 0;
                v40 = (_DWORD *)**a1;
                *v40 ^= ((unsigned __int8)*v40 ^ (unsigned __int8)(2 * *(_DWORD *)(a2 + 8))) & 4;
                Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v49, (__int64)v40);
                Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v50, v41);
LABEL_92:
                if ( *(_QWORD *)(*(_QWORD *)v46[0] + 24LL) )
                {
                  xxxMNCloseHierarchy(*(_QWORD *)v46[0], a2);
                }
                xxxMNSelectItem(a1, a2, v18);
                if ( v32 )
                {
                  goto LABEL_22;
                }
                return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v46, v6);
              }
            }
          }
        }
        if ( !(unsigned int)xxxMNSwitchToAlternateMenu(a1, a2) )
        {
          return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v46, v6);
        }
        if ( a3 != 39 )
        {
          v12 = -1;
        }
        v18 = MNFindNextValidItem(*(_QWORD *)(**a1 + 40), -1, v12, 0);
        if ( v18 == -1 )
        {
          return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v46, v6);
        }
      }
      v32 = v54;
      goto LABEL_92;
    }
    if ( (*(_DWORD *)**a1 & 2) != 0 && *(_QWORD *)(**a1 + 32) == *(_QWORD *)(**a1 + 8) )
    {
      if ( v55 != v45 )
      {
        if ( a3 == 37 )
        {
          v13 = 39;
        }
        a3 = v13;
      }
      SmartObjStackRefBase<tagPOPUPMENU>::Init(&BugCheckParameter3, *(_QWORD *)(**a1 + 64));
      xxxMNKeyDown((__int64 **)&BugCheckParameter3, a2, a3);
      goto LABEL_104;
    }
    v6 = **a1;
    v20 = *a1;
    if ( v6 == *(_QWORD *)(v6 + 64) )
    {
      if ( (*(_DWORD *)*v20 & 1) == 0 )
      {
        return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v46, v6);
      }
      v6 = 0xFFFFFFFFLL;
      goto LABEL_56;
    }
    Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(&BugCheckParameter3, *(_QWORD *)(*v20 + 32));
    xxxSendMessage(*(_SLIST_HEADER ***)(**a1 + 32), 256LL, v53, 0LL);
    p_BugCheckParameter3 = (__int64 *)&BugCheckParameter3;
LABEL_61:
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>(p_BugCheckParameter3, v21);
  }
  return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v46, v6);
}
