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
  __int64 v11; // r8
  __int64 v12; // r9
  BOOL v13; // eax
  char v14; // dl
  unsigned int v15; // r15d
  __int64 v16; // rcx
  struct tagBWL *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  struct tagBWL *v22; // r15
  _QWORD *i; // r12
  __int64 v24; // rax
  __int64 v25; // r14
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // r9
  unsigned int v29; // r13d
  __int64 v30; // rdx
  struct tagBWL *v31; // rcx
  __int64 DesktopWindow; // rax
  struct tagBWL *v33; // rax
  __int64 v34; // rdx
  __int64 v35; // r8
  __int64 v36; // r9
  struct tagBWL *v37; // rbx
  struct tagWND *v38; // r12
  _QWORD *j; // r14
  __int64 v40; // rax
  __int64 v41; // rsi
  int v42; // r13d
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // r9
  BOOL v47; // eax
  char v48; // dl
  int v49; // r12d
  unsigned int v50; // r13d
  unsigned int v51; // r15d
  __int64 v52; // rdx
  __int64 v53; // [rsp+20h] [rbp-30h]
  ULONG_PTR BugCheckParameter3[3]; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v56; // [rsp+90h] [rbp+40h]
  __int64 v57; // [rsp+A0h] [rbp+50h] BYREF
  struct tagWND *v58; // [rsp+A8h] [rbp+58h]

  v57 = 0LL;
  v3 = a3;
  v58 = a1;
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
      SetVisible(v5, 5LL);
    }
    SetOrClrWF(1, v5, 0x180u, 1);
    if ( v7 )
    {
      v42 = *(_DWORD *)(*(_QWORD *)v6 + 96LL) - *(_DWORD *)(*(_QWORD *)v6 + 88LL);
      v56 = GreSetLayout((__int64)a2, (unsigned int)(v42 - 1), 1LL);
      v47 = IsInsideUserApiHook(v44, v43, v45, v46);
      v48 = *(_BYTE *)(*(_QWORD *)v6 + 16LL) & 0x40;
      if ( v47 )
      {
        xxxSendMessage(v5, 175LL, a2, v48 != 0);
      }
      else
      {
        xxxDrawWindowFrame(v5, a2, v48 != 0);
      }
      GreSetLayout((__int64)a2, (unsigned int)(v42 - 1), v56);
    }
    else
    {
      v13 = IsInsideUserApiHook(v10, v9, v11, v12);
      v14 = *(_BYTE *)(*(_QWORD *)v6 + 16LL) & 0x40;
      if ( v13 )
      {
        xxxSendMessage(v5, 175LL, a2, v14 != 0);
      }
      else
      {
        xxxDrawWindowFrame(v5, a2, v14 != 0);
      }
    }
    SetOrClrWF(0, v5, 0x180u, 1);
    if ( v8 )
    {
      SetVisible(v5, 0LL);
    }
  }
  if ( (v3 & 4) == 0 )
  {
    return 1LL;
  }
  v15 = GreSaveDC((__int64)a2);
  if ( !v15 )
  {
    return 0LL;
  }
  GreGetDCPoint((__int64)a2, 8LL, (__int64)&v57);
  if ( (v3 & 2) != 0 )
  {
    GreSetWindowOrg(
      (__int64)a2,
      v57 + *(_DWORD *)(*((_QWORD *)v5 + 5) + 88LL) - *(_DWORD *)(*((_QWORD *)v5 + 5) + 104LL),
      HIDWORD(v57) + *(_DWORD *)(*((_QWORD *)v5 + 5) + 92LL) - *(_DWORD *)(*((_QWORD *)v5 + 5) + 108LL));
  }
  GreIntersectClipRect(
    (__int64)a2,
    0LL,
    0LL,
    (unsigned int)(*(_DWORD *)(*((_QWORD *)v5 + 5) + 112LL) - *(_DWORD *)(*((_QWORD *)v5 + 5) + 104LL)),
    *(_DWORD *)(*((_QWORD *)v5 + 5) + 116LL) - *(_DWORD *)(*((_QWORD *)v5 + 5) + 108LL));
  if ( v7 )
  {
    v49 = *(_DWORD *)(*((_QWORD *)v5 + 5) + 112LL) - *(_DWORD *)(*((_QWORD *)v5 + 5) + 104LL);
    v50 = GreSetLayout((__int64)a2, (unsigned int)(v49 - 1), 1LL);
    if ( (v3 & 8) != 0 )
    {
      xxxSendMessage(v5, 20LL, a2, 0LL);
    }
    xxxSendMessage(v5, 792LL, a2, v3);
    GreSetLayout((__int64)a2, (unsigned int)(v49 - 1), v50);
  }
  else
  {
    if ( (v3 & 8) != 0 )
    {
      xxxSendMessage(v5, 20LL, a2, 0LL);
    }
    xxxSendMessage(v5, 792LL, a2, v3);
  }
  GreRestoreDC((__int64)a2, v15);
  v16 = *((_QWORD *)v5 + 5);
  LODWORD(v57) = *(_DWORD *)(v16 + 88) + v57;
  HIDWORD(v57) += *(_DWORD *)(v16 + 92);
  if ( (v3 & 0x10) != 0 )
  {
    v3 = v3 & 0xFFFFFFFFFFFFFFF4uLL | 0xA;
    v18 = BuildHwndList(*((struct tagWND **)v5 + 14), 2LL, 0LL, 1LL);
    v22 = v18;
    if ( v18 )
    {
      for ( i = (_QWORD *)((char *)v18 + 32); *i != 1LL; ++i )
      {
        v24 = HMValidateHandleNoSecure(*i, 1);
        v5 = (struct tagWND *)v24;
        if ( v24 )
        {
          v25 = *(_QWORD *)(v24 + 40);
          if ( (*(_BYTE *)(v25 + 31) & 0x10) != 0 )
          {
            v29 = GreSaveDC((__int64)a2);
            if ( !v29 )
            {
              v31 = v22;
              goto LABEL_37;
            }
            GreSetWindowOrg((__int64)a2, v57 - *(_DWORD *)(v25 + 88), HIDWORD(v57) - *(_DWORD *)(v25 + 92));
            if ( *(char *)(*(_QWORD *)(*((_QWORD *)v5 + 17) + 8LL) + 8LL) >= 0 )
            {
              LODWORD(v53) = *(_DWORD *)(v25 + 100) - *(_DWORD *)(v25 + 92);
              GreIntersectClipRect(
                (__int64)a2,
                0LL,
                0LL,
                (unsigned int)(*(_DWORD *)(v25 + 96) - *(_DWORD *)(v25 + 88)),
                v53);
            }
            Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, (__int64)v5);
            xxxSendMessage(v5, 791LL, a2, v3);
            Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v30);
            GreRestoreDC((__int64)a2, v29);
          }
        }
      }
      FreeHwndList(v22, v19, v20, v21);
    }
  }
  if ( (v3 & 0x20) == 0 )
  {
    return 1LL;
  }
  DesktopWindow = GetDesktopWindow((__int64)v5);
  v33 = BuildHwndList(*(struct tagWND **)(DesktopWindow + 112), 2LL, 0LL, 1LL);
  v37 = v33;
  if ( !v33 )
  {
    return 1LL;
  }
  v38 = v58;
  for ( j = (_QWORD *)((char *)v33 + 32); ; ++j )
  {
    if ( *j == 1LL )
    {
      FreeHwndList(v37, v34, v35, v36);
      return 1LL;
    }
    v40 = HMValidateHandleNoSecure(*j, 1);
    v41 = v40;
    if ( v40 )
    {
      if ( *(struct tagWND **)(v40 + 120) == v38 && (*(_BYTE *)(*(_QWORD *)(v40 + 40) + 31LL) & 0x10) != 0 )
      {
        break;
      }
    }
LABEL_43:
    ;
  }
  v51 = GreSaveDC((__int64)a2);
  if ( v51 )
  {
    GreSetWindowOrg(
      (__int64)a2,
      v57 - *(_DWORD *)(*(_QWORD *)(v41 + 40) + 88LL),
      HIDWORD(v57) - *(_DWORD *)(*(_QWORD *)(v41 + 40) + 92LL));
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, v41);
    xxxSendMessage(v41, 791LL, a2, a3);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v52);
    GreRestoreDC((__int64)a2, v51);
    goto LABEL_43;
  }
  v31 = v37;
LABEL_37:
  FreeHwndList(v31, v26, v27, v28);
  return 0LL;
}
