/*
 * XREFs of NtUserSetCoreWindowPartner
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RemoveComponent@CoreWindowProp@@SAJPEAUtagWND@@0@Z
 *     ?ValidateHWNDND@@YAHPEAUHWND__@@PEAPEAUtagWND@@@Z
 *     ?xxxSetHost@CoreWindowProp@@SAJPEAUtagWND@@0@Z
 *     HMValidateHandleNoSecure
 *     UserSetLastError
 */

unsigned __int64 __fastcall NtUserSetCoreWindowPartner(__int64 a1, int a2, int a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int64 v8; // rbx
  struct tagTHREADINFO *v9; // r14
  int v10; // eax
  int v11; // ecx
  struct tagWND *v12; // rsi
  __int64 *v13; // rcx
  struct tagWND *v14; // rax
  __int64 v15; // r8
  __int64 v16; // r9
  struct tagWND *v17; // rbp
  __int64 v18; // r8
  __int64 v19; // r9
  int v20; // ebx
  __int64 v21; // rdx
  __int64 v22; // rdx
  unsigned __int64 v23; // rbx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+20h] [rbp-38h] BYREF
  ULONG_PTR v26[5]; // [rsp+30h] [rbp-28h] BYREF
  struct tagWND *v27; // [rsp+78h] [rbp+20h] BYREF

  EnterCrit(0LL, 0LL);
  if ( (a2 & 0xFFFFFFFD) == 0 )
  {
    v8 = 0LL;
    v27 = 0LL;
    v9 = PtiCurrent();
    LOBYTE(v10) = ValidateHWNDND(a1, &v27);
    if ( v10 )
    {
      v12 = v27;
      v13 = (__int64 *)*((_QWORD *)v27 + 2);
      if ( v9 != (struct tagTHREADINFO *)v13 || !(unsigned int)IsImmersiveAppRestricted(v13[57]) )
      {
        v11 = 5;
        goto LABEL_5;
      }
      v14 = (struct tagWND *)HMValidateHandleNoSecure(a3, 1);
      v17 = v14;
      if ( v14 )
      {
        if ( !a2 )
        {
          v23 = (unsigned int)~CoreWindowProp::RemoveComponent(v14, v12, v15, v16);
          goto LABEL_14;
        }
        if ( a2 == 2 )
        {
          Win32HM_LockIntoThread<0>((__int64)v9, (__int64)v12, v26);
          Win32HM_LockIntoThread<0>((__int64)v9, (__int64)v17, BugCheckParameter3);
          v20 = CoreWindowProp::xxxSetHost(v12, v17, v18, v19);
          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v21);
          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v26, v22);
          v23 = (unsigned int)~v20;
LABEL_14:
          v8 = v23 >> 31;
          goto LABEL_15;
        }
      }
    }
    v11 = 87;
LABEL_5:
    UserSetLastError(v11);
    goto LABEL_15;
  }
  UserSetLastError(87);
  v8 = 0LL;
LABEL_15:
  UserSessionSwitchLeaveCrit(v7, v6);
  return v8;
}
