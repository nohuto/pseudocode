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
  __int64 v7; // rdi
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  struct tagMENU *v15; // rcx
  BOOL v16; // r14d
  int v17; // r15d
  __int64 **v18; // rax
  __int64 v19; // r8
  __int64 v20; // r9
  unsigned __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 *v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rdx
  __int64 v31; // rcx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+40h] [rbp-A1h] BYREF
  _BYTE v34[16]; // [rsp+50h] [rbp-91h] BYREF
  int v35; // [rsp+60h] [rbp-81h]
  __int64 v36; // [rsp+90h] [rbp-51h]
  __int64 v37; // [rsp+98h] [rbp-49h]
  int v38; // [rsp+A0h] [rbp-41h]
  char v39[56]; // [rsp+A8h] [rbp-39h] BYREF

  v7 = a7;
  memset_0(v34, 0, 0x90uLL);
  v15 = (struct tagMENU *)a3[2];
  v16 = 1;
  if ( !v15 )
  {
    v15 = (struct tagMENU *)**a3;
  }
  v17 = MNIsUAHMenu(v15, v12, v13, v14);
  LOBYTE(v18) = MNInitDrawItemStruct(a1, a2, (__int64 ***)a3, a4, a5, a6, (__int64)v34);
  v21 = (unsigned __int64)*a3;
  v22 = **a3;
  if ( *(_QWORD *)(v22 + 80) )
  {
    v21 = *(_QWORD *)a4;
    if ( (**(_DWORD **)a4 & 0x100) != 0 || *(_QWORD *)(v21 + 96) == -1LL )
    {
      Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, *(_QWORD *)(**a3 + 80));
      xxxSendMessage(*(_QWORD *)(**a3 + 80), 43LL, 0LL, v34);
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v30);
      v31 = (__int64)a3[2];
      if ( !v31 )
      {
        v31 = **a3;
      }
      LOBYTE(v18) = -MNIspItemValid(v31, (__int64)a4);
      v21 = (unsigned int)-((_BYTE)v18 != 0);
      v16 = (_BYTE)v18 != 0;
    }
  }
  if ( v17 )
  {
    if ( a7 || (v18 = (__int64 **)*a3, v21 = **a3, (v7 = *(_QWORD *)(v21 + 80)) != 0) )
    {
      v24 = *(unsigned int *)(W32GetUserSessionState(v21, v22, v19, v20) + 68148);
      if ( (v24 & 0x20) != 0 || *(int *)(W32GetUserSessionState(v24, v23, v25, v26) + 68148) >= 0 )
      {
        v35 &= ~0x100u;
      }
      v27 = a3[2];
      if ( v27 || (v27 = (__int64 *)**a3) != 0LL )
      {
        v36 = *v27;
      }
      else
      {
        v36 = 0LL;
      }
      v37 = a1;
      v38 = *(_DWORD *)(v27[5] + 40);
      if ( v16 )
      {
        v28 = (__int64)a3[2];
        if ( !v28 )
        {
          v28 = **a3;
        }
        MNInitUAHMenuItem(v28, (__int64)a4, (__int64)v39);
      }
      Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, v7);
      xxxSendMessage(v7, 146LL, 0LL, v34);
      LOBYTE(v18) = Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v29);
    }
  }
  return (char)v18;
}
