/*
 * XREFs of NtUserSetWindowRgnEx
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     MirrorRegion
 *     SelectWindowRgn
 *     UserSetLastError
 *     xxxSetWindowRgn
 */

__int64 __fastcall NtUserSetWindowRgnEx(__int64 a1, __int64 a2, char a3)
{
  unsigned int v5; // esi
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct tagWND *v11; // rdi
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rdx
  unsigned __int64 v18; // rax
  __int64 v19; // rbx
  __int64 v20; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v5 = 1;
  v7 = EnterCrit(0LL, 1LL);
  v8 = ValidateHwnd(a1);
  v11 = (struct tagWND *)v8;
  if ( !v8 || (v10 = *(_QWORD *)(v8 + 40), v12 = *(_WORD *)(v10 + 42) & 0x2FFF, v12 == 669) || v12 == 671 )
  {
    v5 = 0;
    goto LABEL_21;
  }
  Win32HM_LockIntoThread<0>(v7, (__int64)v11, BugCheckParameter3);
  if ( (unsigned int)IsCurrentProcessDwm(v14, v13, v15, v16) )
  {
    if ( (a3 & 4) != 0 )
    {
      if ( a2 )
      {
        v18 = UserValidateCopyRgn(a2);
        v19 = v18;
        if ( !v18
          || (v20 = *((_QWORD *)v11 + 5), (*(_BYTE *)(v20 + 26) & 0x40) != 0)
          && v18 > 2
          && (!(unsigned int)GreOffsetRgn(
                               v18,
                               (unsigned int)-*(_DWORD *)(v20 + 88),
                               (unsigned int)-*(_DWORD *)(v20 + 92))
           || !(unsigned int)MirrorRegion((__int64)v11, v19, 0)
           || !(unsigned int)GreOffsetRgn(
                               v19,
                               *(unsigned int *)(*((_QWORD *)v11 + 5) + 88LL),
                               *(unsigned int *)(*((_QWORD *)v11 + 5) + 92LL))) )
        {
          v5 = 0;
          goto LABEL_6;
        }
      }
      else
      {
        v19 = 1LL;
      }
      SelectWindowRgn(v11, v19, 0);
      goto LABEL_6;
    }
    v5 = xxxSetWindowRgn((__int64)v11, a2, a3 & 2);
  }
  else
  {
    v5 = 0;
    UserSetLastError(5);
  }
LABEL_6:
  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v17);
LABEL_21:
  UserSessionSwitchLeaveCrit(v10, v9);
  return v5;
}
