/*
 * XREFs of NtUserChangeWindowMessageFilterEx
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     _ChangeWindowMessageFilterEx
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     UserSetLastError
 */

__int64 __fastcall NtUserChangeWindowMessageFilterEx(__int64 a1, unsigned int a2, unsigned int a3, volatile void *a4)
{
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct tagWND *v12; // rdi
  __int64 v13; // rax
  __int64 v14; // rdx
  int v15; // ebx
  int v17; // ecx
  __int64 Source; // [rsp+20h] [rbp-38h] BYREF
  _QWORD Destination[3]; // [rsp+28h] [rbp-30h] BYREF
  ULONG_PTR BugCheckParameter3[3]; // [rsp+40h] [rbp-18h] BYREF

  Source = 0LL;
  v8 = EnterCrit(0LL, 0LL);
  v9 = ValidateHwnd(a1);
  v12 = (struct tagWND *)v9;
  if ( !v9 )
  {
    v15 = 0;
    goto LABEL_14;
  }
  Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(BugCheckParameter3, v8, v9);
  if ( *(_QWORD *)(v8 + 456) != *(_QWORD *)(*((_QWORD *)v12 + 2) + 456LL) )
  {
    v17 = 5;
    goto LABEL_16;
  }
  v13 = *((_QWORD *)v12 + 5);
  if ( *(char *)(v13 + 20) < 0 || *(char *)(v13 + 19) < 0 )
  {
    v17 = 1400;
LABEL_16:
    v15 = 0;
    UserSetLastError(v17);
    goto LABEL_13;
  }
  if ( a3 > 2 )
  {
    goto LABEL_17;
  }
  if ( !a3 )
  {
    if ( !a2 )
    {
      goto LABEL_8;
    }
    goto LABEL_17;
  }
  if ( !a2 )
  {
LABEL_17:
    v17 = 87;
    goto LABEL_16;
  }
LABEL_8:
  if ( !a4 )
  {
    LODWORD(Source) = 8;
LABEL_10:
    v15 = ChangeWindowMessageFilterEx(v12, a2, a3, (__int64)&Source);
    if ( v15 && a4 )
    {
      RtlCopyToUser(a4, &Source, 8uLL);
    }
    goto LABEL_13;
  }
  Destination[0] = 0LL;
  RtlCopyFromUser(Destination, a4, 8uLL);
  Source = Destination[0];
  if ( LODWORD(Destination[0]) == 8 )
  {
    goto LABEL_10;
  }
  UserSetLastError(87);
  v15 = 0;
LABEL_13:
  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v14);
LABEL_14:
  UserSessionSwitchLeaveCrit(v11, v10);
  return v15;
}
