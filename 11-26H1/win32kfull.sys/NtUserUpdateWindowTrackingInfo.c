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
  __int64 v17; // r8
  __int64 v18; // r9
  int v19; // eax
  __int64 ULong64FromUser; // rax
  int v21; // ebx
  __int64 v22; // rax
  __int64 v24; // [rsp+20h] [rbp-48h] BYREF
  __int64 v25; // [rsp+28h] [rbp-40h]
  __int64 v26; // [rsp+30h] [rbp-38h]
  ULONG_PTR BugCheckParameter3[5]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v28; // [rsp+88h] [rbp+20h] BYREF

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
          && (LOBYTE(v19) = IAMThreadAccessGranted(v6, v16, v17, v18), v19) )
        {
          ULong64FromUser = RtlReadULong64FromUser(a2);
          v21 = ULong64FromUser;
          v25 = ULong64FromUser;
          v24 = ULong64FromUser;
          v22 = RtlReadULong64FromUser(a3);
          v26 = v22;
          v28 = v22;
          if ( v21 > 0
            && SHIDWORD(v25) > 0
            && (int)v22 > 0
            && SHIDWORD(v22) > 0
            && v21 >= (int)v22
            && SHIDWORD(v25) >= SHIDWORD(v26) )
          {
            ShellWindowManagement::TransformWindowTrackInfo((__int64)v10, (INT *)&v24, (INT *)&v28, 1);
            updated = UpdateSizeTrackingInfo(v10, (int *)&v24, (int *)&v28);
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
