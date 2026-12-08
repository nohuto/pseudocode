/*
 * XREFs of NtUserUpdateWindowTrackingInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?GetThread@ShellWindowManagement@@YAPEBUtagTHREADINFO@@XZ
 *     ?IsShellParticipatesInSizing@@YA_NPEBUtagWND@@@Z
 *     ?TransformWindowTrackInfo@ShellWindowManagement@@YAXPEAUtagWND@@PEAUtagSIZE@@1W4TransformWindowTrackInfoDirection@1@@Z
 *     IAMThreadAccessGranted
 *     RtlReadULong64FromUser
 *     UpdateSizeTrackingInfo
 *     UserSetLastError
 */

__int64 __fastcall NtUserUpdateWindowTrackingInfo(__int64 a1, volatile void *a2, volatile void *a3)
{
  const struct tagTHREADINFO *v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  const struct tagWND *v10; // r15
  int updated; // r14d
  __int64 v12; // rdx
  ShellWindowManagement *v13; // rcx
  int v14; // ecx
  __int64 v15; // rdx
  __int64 v16; // rdx
  int v17; // eax
  __int64 ULong64FromUser; // rax
  int v19; // ebx
  __int64 v20; // rax
  __int64 v22; // [rsp+20h] [rbp-48h] BYREF
  __int64 v23; // [rsp+28h] [rbp-40h]
  __int64 v24; // [rsp+30h] [rbp-38h]
  ULONG_PTR BugCheckParameter3[5]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v26; // [rsp+88h] [rbp+20h] BYREF

  v6 = (const struct tagTHREADINFO *)EnterCrit(0LL, 1LL);
  v7 = ValidateHwnd(a1);
  v10 = (const struct tagWND *)v7;
  updated = 0;
  if ( v7 )
  {
    v9 = *(_QWORD *)(v7 + 40);
    v8 = *(_WORD *)(v9 + 42) & 0x2FFF;
    if ( (_DWORD)v8 != 669 && (_DWORD)v8 != 671 )
    {
      Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(BugCheckParameter3, (__int64)v6, v7);
      if ( IsShellParticipatesInSizing(v10, v12) )
      {
        if ( *((_QWORD *)v6 + 57) == *((_QWORD *)ShellWindowManagement::GetThread(v13) + 57)
          && (LOBYTE(v17) = IAMThreadAccessGranted(v6, v16), v17) )
        {
          ULong64FromUser = RtlReadULong64FromUser(a2);
          v19 = ULong64FromUser;
          v23 = ULong64FromUser;
          v22 = ULong64FromUser;
          v20 = RtlReadULong64FromUser(a3);
          v24 = v20;
          v26 = v20;
          if ( v19 > 0
            && SHIDWORD(v23) > 0
            && (int)v20 > 0
            && SHIDWORD(v20) > 0
            && v19 >= (int)v20
            && SHIDWORD(v23) >= SHIDWORD(v24) )
          {
            ShellWindowManagement::TransformWindowTrackInfo((__int64)v10, (INT *)&v22, (INT *)&v26, 1);
            updated = UpdateSizeTrackingInfo(v10, (int *)&v22, (int *)&v26);
            goto LABEL_7;
          }
          v14 = 87;
        }
        else
        {
          v14 = 5;
        }
      }
      else
      {
        v14 = 5023;
      }
      UserSetLastError(v14);
LABEL_7:
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v15);
    }
  }
  UserSessionSwitchLeaveCrit(v9, v8);
  return updated;
}
