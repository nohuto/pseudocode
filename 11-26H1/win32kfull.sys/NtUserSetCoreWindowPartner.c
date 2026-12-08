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
  struct tagWND *v15; // rbp
  int v16; // ebx
  __int64 v17; // rdx
  __int64 v18; // rdx
  unsigned __int64 v19; // rbx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+20h] [rbp-38h] BYREF
  ULONG_PTR v22[5]; // [rsp+30h] [rbp-28h] BYREF
  struct tagWND *v23; // [rsp+78h] [rbp+20h] BYREF

  EnterCrit(0LL, 0LL);
  if ( (a2 & 0xFFFFFFFD) == 0 )
  {
    v8 = 0LL;
    v23 = 0LL;
    v9 = PtiCurrent();
    LOBYTE(v10) = ValidateHWNDND(a1, &v23);
    if ( v10 )
    {
      v12 = v23;
      v13 = (__int64 *)*((_QWORD *)v23 + 2);
      if ( v9 != (struct tagTHREADINFO *)v13 || !(unsigned int)IsImmersiveAppRestricted(v13[57]) )
      {
        v11 = 5;
        goto LABEL_5;
      }
      v14 = (struct tagWND *)HMValidateHandleNoSecure(a3, 1);
      v15 = v14;
      if ( v14 )
      {
        if ( !a2 )
        {
          v19 = (unsigned int)~CoreWindowProp::RemoveComponent(v14, v12);
          goto LABEL_14;
        }
        if ( a2 == 2 )
        {
          Win32HM_LockIntoThread<0>((__int64)v9, (__int64)v12, v22);
          Win32HM_LockIntoThread<0>((__int64)v9, (__int64)v15, BugCheckParameter3);
          v16 = CoreWindowProp::xxxSetHost(v12, v15);
          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v17);
          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v22, v18);
          v19 = (unsigned int)~v16;
LABEL_14:
          v8 = v19 >> 31;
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
