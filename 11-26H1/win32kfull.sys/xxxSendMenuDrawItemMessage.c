/*
 * XREFs of ?xxxSendMenuDrawItemMessage@@YAXPEAUHDC__@@IAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@HHPEAUtagWND@@@Z
 * Callers:
 *     xxxDrawMenuBarUnderlines
 *     xxxDrawMenuItem
 *     xxxRealDrawMenuItem
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?MNInitDrawItemStruct@@YAXPEAUHDC__@@IAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@HHPEAUtagDRAWITEMSTRUCT@@@Z
 *     ?MNIsUAHMenu@@YAHPEAUtagMENU@@@Z
 *     __security_check_cookie
 *     memset_0
 *     MNInitUAHMenuItem
 *     MNIspItemValid
 *     xxxSendMessage
 */

char __fastcall xxxSendMenuDrawItemMessage(
        __int64 a1,
        int a2,
        __int64 **a3,
        struct tagITEM *a4,
        int a5,
        int a6,
        __int64 a7)
{
  _SLIST_HEADER **v7; // rdi
  __int64 v12; // rdx
  struct tagMENU *v13; // rcx
  BOOL v14; // r14d
  int v15; // r15d
  __int64 *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 *v21; // rcx
  __int64 *v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 *v25; // rcx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+40h] [rbp-A1h] BYREF
  void *v28[2]; // [rsp+50h] [rbp-91h] BYREF
  int v29; // [rsp+60h] [rbp-81h]
  __int64 v30; // [rsp+90h] [rbp-51h]
  __int64 v31; // [rsp+98h] [rbp-49h]
  int v32; // [rsp+A0h] [rbp-41h]
  char v33[56]; // [rsp+A8h] [rbp-39h] BYREF

  v7 = (_SLIST_HEADER **)a7;
  memset_0(v28, 0, 0x90uLL);
  v13 = (struct tagMENU *)a3[2];
  v14 = 1;
  if ( !v13 )
  {
    v13 = (struct tagMENU *)**a3;
  }
  v15 = MNIsUAHMenu(v13, v12);
  LOBYTE(v16) = MNInitDrawItemStruct(a1, a2, (__int64 ***)a3, a4, a5, a6, (__int64)v28);
  v17 = (__int64)*a3;
  v18 = **a3;
  if ( *(_QWORD *)(v18 + 80) )
  {
    v17 = *(_QWORD *)a4;
    if ( (**(_DWORD **)a4 & 0x100) != 0 || *(_QWORD *)(v17 + 96) == -1LL )
    {
      Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, *(_QWORD *)(**a3 + 80));
      xxxSendMessage(*(_SLIST_HEADER ***)(**a3 + 80), 43LL, 0LL, v28);
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v24);
      v25 = a3[2];
      if ( !v25 )
      {
        v25 = (__int64 *)**a3;
      }
      LOBYTE(v16) = -MNIspItemValid((__int64)v25, (__int64)a4);
      v17 = (unsigned int)-((_BYTE)v16 != 0);
      v14 = (_BYTE)v16 != 0;
    }
  }
  if ( v15 )
  {
    if ( a7 || (v16 = *a3, v17 = **a3, (v7 = *(_SLIST_HEADER ***)(v17 + 80)) != 0LL) )
    {
      v20 = *(unsigned int *)(W32GetUserSessionState(v17, v18) + 68148);
      if ( (v20 & 0x20) != 0 || *(int *)(W32GetUserSessionState(v20, v19) + 68148) >= 0 )
      {
        v29 &= ~0x100u;
      }
      v21 = a3[2];
      if ( v21 || (v21 = (__int64 *)**a3) != 0LL )
      {
        v30 = *v21;
      }
      else
      {
        v30 = 0LL;
      }
      v31 = a1;
      v32 = *(_DWORD *)(v21[5] + 40);
      if ( v14 )
      {
        v22 = a3[2];
        if ( !v22 )
        {
          v22 = (__int64 *)**a3;
        }
        MNInitUAHMenuItem((__int64)v22, (__int64)a4, (__int64)v33);
      }
      Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, (__int64)v7);
      xxxSendMessage(v7, 146LL, 0LL, v28);
      LOBYTE(v16) = Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v23);
    }
  }
  return (char)v16;
}
