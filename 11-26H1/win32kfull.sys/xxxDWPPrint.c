/*
 * XREFs of ?xxxDWPPrint@@YAHPEAUtagWND@@PEAUHDC__@@_J@Z
 * Callers:
 *     xxxRealDefWindowProc
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?IsInsideUserApiHook@@YAHXZ
 *     ?SetVisible@@YA_NPEAUtagWND@@W4SetVisibleOptions@@@Z
 *     _GetDesktopWindow
 *     _IsWindowVisible
 *     BuildHwndList
 *     FreeHwndList
 *     GreGetLayout
 *     GreSaveDC
 *     GreSetWindowOrg
 *     HMValidateHandleNoSecure
 *     SetOrClrWF
 *     xxxDrawWindowFrame
 *     xxxSendMessage
 */

__int64 __fastcall xxxDWPPrint(struct tagWND *a1, Gre::Base *a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rsi
  struct tagWND *v5; // rbx
  char *v6; // r15
  int v7; // r12d
  int v8; // r14d
  __int64 v9; // rdx
  __int64 v10; // rcx
  BOOL v11; // eax
  char v12; // dl
  unsigned int v13; // r15d
  __int64 v14; // rcx
  struct tagBWL *v16; // rax
  __int64 v17; // rdx
  struct tagBWL *v18; // r15
  _QWORD *i; // r12
  __int64 v20; // rax
  __int64 v21; // r14
  __int64 v22; // rdx
  unsigned int v23; // r13d
  __int64 v24; // rdx
  struct tagBWL *v25; // rcx
  __int64 DesktopWindow; // rax
  struct tagBWL *v27; // rax
  __int64 v28; // rdx
  struct tagBWL *v29; // rbx
  struct tagWND *v30; // r12
  _QWORD *j; // r14
  __int64 v32; // rax
  __int64 v33; // rsi
  int v34; // r13d
  __int64 v35; // rdx
  __int64 v36; // rcx
  BOOL v37; // eax
  char v38; // dl
  int v39; // r12d
  unsigned int v40; // r13d
  unsigned int v41; // r15d
  __int64 v42; // rdx
  __int64 v43; // [rsp+20h] [rbp-30h]
  ULONG_PTR BugCheckParameter3[3]; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v46; // [rsp+90h] [rbp+40h]
  __int64 v47; // [rsp+A0h] [rbp+50h] BYREF
  struct tagWND *v48; // [rsp+A8h] [rbp+58h]

  v47 = 0LL;
  v3 = a3;
  v48 = a1;
  v5 = a1;
  if ( (a3 & 1) != 0 && !(unsigned int)IsWindowVisible((__int64)a1) )
  {
    return 0LL;
  }
  v6 = (char *)v5 + 40;
  if ( (*(_BYTE *)(*((_QWORD *)v5 + 5) + 26LL) & 0x40) != 0 )
  {
    if ( (GreGetLayout((__int64)a2) & 1) == 0 )
    {
      v7 = 1;
      goto LABEL_4;
    }
    v6 = (char *)v5 + 40;
  }
  v7 = 0;
LABEL_4:
  if ( (v3 & 2) != 0 )
  {
    if ( (*(_BYTE *)(*((_QWORD *)v5 + 5) + 31LL) & 0x10) != 0 )
    {
      v8 = 0;
    }
    else
    {
      v8 = 1;
      SetVisible((__int64)v5, 5u);
    }
    SetOrClrWF(1, v5, 0x180u, 1);
    if ( v7 )
    {
      v34 = *(_DWORD *)(*(_QWORD *)v6 + 96LL) - *(_DWORD *)(*(_QWORD *)v6 + 88LL);
      v46 = GreSetLayout((__int64)a2, (unsigned int)(v34 - 1), 1LL);
      v37 = IsInsideUserApiHook(v36, v35);
      v38 = *(_BYTE *)(*(_QWORD *)v6 + 16LL) & 0x40;
      if ( v37 )
      {
        xxxSendMessage((_SLIST_HEADER **)v5, 175LL, (unsigned __int64)a2, (void **)(v38 != 0));
      }
      else
      {
        xxxDrawWindowFrame(v5, a2, v38 != 0);
      }
      GreSetLayout((__int64)a2, (unsigned int)(v34 - 1), v46);
    }
    else
    {
      v11 = IsInsideUserApiHook(v10, v9);
      v12 = *(_BYTE *)(*(_QWORD *)v6 + 16LL) & 0x40;
      if ( v11 )
      {
        xxxSendMessage((_SLIST_HEADER **)v5, 175LL, (unsigned __int64)a2, (void **)(v12 != 0));
      }
      else
      {
        xxxDrawWindowFrame(v5, a2, v12 != 0);
      }
    }
    SetOrClrWF(0, v5, 0x180u, 1);
    if ( v8 )
    {
      SetVisible((__int64)v5, 0);
    }
  }
  if ( (v3 & 4) == 0 )
  {
    return 1LL;
  }
  v13 = GreSaveDC((__int64)a2);
  if ( !v13 )
  {
    return 0LL;
  }
  GreGetDCPoint((__int64)a2, 8LL, (__int64)&v47);
  if ( (v3 & 2) != 0 )
  {
    GreSetWindowOrg(
      (__int64)a2,
      v47 + *(_DWORD *)(*((_QWORD *)v5 + 5) + 88LL) - *(_DWORD *)(*((_QWORD *)v5 + 5) + 104LL),
      HIDWORD(v47) + *(_DWORD *)(*((_QWORD *)v5 + 5) + 92LL) - *(_DWORD *)(*((_QWORD *)v5 + 5) + 108LL));
  }
  GreIntersectClipRect(
    (__int64)a2,
    0LL,
    0LL,
    (unsigned int)(*(_DWORD *)(*((_QWORD *)v5 + 5) + 112LL) - *(_DWORD *)(*((_QWORD *)v5 + 5) + 104LL)),
    *(_DWORD *)(*((_QWORD *)v5 + 5) + 116LL) - *(_DWORD *)(*((_QWORD *)v5 + 5) + 108LL));
  if ( v7 )
  {
    v39 = *(_DWORD *)(*((_QWORD *)v5 + 5) + 112LL) - *(_DWORD *)(*((_QWORD *)v5 + 5) + 104LL);
    v40 = GreSetLayout((__int64)a2, (unsigned int)(v39 - 1), 1LL);
    if ( (v3 & 8) != 0 )
    {
      xxxSendMessage((_SLIST_HEADER **)v5, 20LL, (unsigned __int64)a2, 0LL);
    }
    xxxSendMessage((_SLIST_HEADER **)v5, 792LL, (unsigned __int64)a2, (void **)v3);
    GreSetLayout((__int64)a2, (unsigned int)(v39 - 1), v40);
  }
  else
  {
    if ( (v3 & 8) != 0 )
    {
      xxxSendMessage((_SLIST_HEADER **)v5, 20LL, (unsigned __int64)a2, 0LL);
    }
    xxxSendMessage((_SLIST_HEADER **)v5, 792LL, (unsigned __int64)a2, (void **)v3);
  }
  GreRestoreDC((__int64)a2, v13);
  v14 = *((_QWORD *)v5 + 5);
  LODWORD(v47) = *(_DWORD *)(v14 + 88) + v47;
  HIDWORD(v47) += *(_DWORD *)(v14 + 92);
  if ( (v3 & 0x10) != 0 )
  {
    v3 = v3 & 0xFFFFFFFFFFFFFFF4uLL | 0xA;
    v16 = BuildHwndList(*((struct tagWND **)v5 + 14), 2LL, 0LL, 1);
    v18 = v16;
    if ( v16 )
    {
      for ( i = (_QWORD *)((char *)v16 + 32); *i != 1LL; ++i )
      {
        v20 = HMValidateHandleNoSecure(*i, 1);
        v5 = (struct tagWND *)v20;
        if ( v20 )
        {
          v21 = *(_QWORD *)(v20 + 40);
          if ( (*(_BYTE *)(v21 + 31) & 0x10) != 0 )
          {
            v23 = GreSaveDC((__int64)a2);
            if ( !v23 )
            {
              v25 = v18;
              goto LABEL_37;
            }
            GreSetWindowOrg((__int64)a2, v47 - *(_DWORD *)(v21 + 88), HIDWORD(v47) - *(_DWORD *)(v21 + 92));
            if ( *(char *)(*(_QWORD *)(*((_QWORD *)v5 + 17) + 8LL) + 8LL) >= 0 )
            {
              LODWORD(v43) = *(_DWORD *)(v21 + 100) - *(_DWORD *)(v21 + 92);
              GreIntersectClipRect(
                (__int64)a2,
                0LL,
                0LL,
                (unsigned int)(*(_DWORD *)(v21 + 96) - *(_DWORD *)(v21 + 88)),
                v43);
            }
            Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, (__int64)v5);
            xxxSendMessage((_SLIST_HEADER **)v5, 791LL, (unsigned __int64)a2, (void **)v3);
            Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v24);
            GreRestoreDC((__int64)a2, v23);
          }
        }
      }
      FreeHwndList(v18, v17);
    }
  }
  if ( (v3 & 0x20) == 0 )
  {
    return 1LL;
  }
  DesktopWindow = GetDesktopWindow((__int64)v5);
  v27 = BuildHwndList(*(struct tagWND **)(DesktopWindow + 112), 2LL, 0LL, 1);
  v29 = v27;
  if ( !v27 )
  {
    return 1LL;
  }
  v30 = v48;
  for ( j = (_QWORD *)((char *)v27 + 32); ; ++j )
  {
    if ( *j == 1LL )
    {
      FreeHwndList(v29, v28);
      return 1LL;
    }
    v32 = HMValidateHandleNoSecure(*j, 1);
    v33 = v32;
    if ( v32 )
    {
      if ( *(struct tagWND **)(v32 + 120) == v30 && (*(_BYTE *)(*(_QWORD *)(v32 + 40) + 31LL) & 0x10) != 0 )
      {
        break;
      }
    }
LABEL_43:
    ;
  }
  v41 = GreSaveDC((__int64)a2);
  if ( v41 )
  {
    GreSetWindowOrg(
      (__int64)a2,
      v47 - *(_DWORD *)(*(_QWORD *)(v33 + 40) + 88LL),
      HIDWORD(v47) - *(_DWORD *)(*(_QWORD *)(v33 + 40) + 92LL));
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, v33);
    xxxSendMessage((_SLIST_HEADER **)v33, 791LL, (unsigned __int64)a2, (void **)a3);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v42);
    GreRestoreDC((__int64)a2, v41);
    goto LABEL_43;
  }
  v25 = v29;
LABEL_37:
  FreeHwndList(v25, v22);
  return 0LL;
}
