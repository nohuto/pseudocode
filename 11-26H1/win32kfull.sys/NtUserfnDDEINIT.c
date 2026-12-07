/*
 * XREFs of NtUserfnDDEINIT
 * Callers:
 *     <none>
 * Callees:
 *     ??$ManualLock@X@?$Win32RawLockedItemBase@X$0A@$00$0A@$00@@QEAAXPEAXP6AX0@Z@Z
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _GetProp
 *     _guard_dispatch_icall
 *     InternalSetProp
 *     PopAndFreeAlwaysW32ThreadLock
 *     UserSetLastError
 */

__int64 __fastcall NtUserfnDDEINIT(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, __int64 a5, char a6)
{
  __int64 v9; // r14
  struct tagTHREADINFO *v10; // rdi
  __int64 v11; // rax
  __int64 v12; // rbx
  ULONG_PTR *v13; // rsi
  int v14; // edx
  int v15; // ecx
  __int64 v16; // r8
  __int64 UserSessionState; // rax
  __int64 v18; // r9
  _WORD *Prop; // rdi
  ULONG_PTR v20; // rax
  int v21; // edx
  int v22; // ecx
  __int64 v23; // r8
  __int64 v24; // rax
  int v25; // edx
  int v26; // ecx
  __int64 v27; // r8
  __int64 v28; // rax
  __int16 v29; // ax
  int v30; // edx
  int v31; // ecx
  __int64 v32; // r8
  __int64 v33; // rax
  __int64 v34; // rdx
  int v36; // ecx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-40h] BYREF
  ULONG_PTR BugCheckParameter2[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v39; // [rsp+50h] [rbp-20h]

  v9 = a1;
  v10 = PtiCurrent();
  v11 = ValidateHwnd(a3);
  v12 = 0LL;
  v13 = (ULONG_PTR *)v11;
  if ( v11 )
  {
    Win32HM_LockIntoThread<0>((__int64)v10, v11, BugCheckParameter3);
    UserSessionState = W32GetUserSessionState(v15, v14, v16);
    Prop = (_WORD *)GetProp((__int64)v13, *(unsigned __int16 *)(UserSessionState + 42524), 1LL, v18);
    if ( !Prop )
    {
      v20 = v13[5];
      if ( *(char *)(v20 + 19) < 0 || *(char *)(v20 + 20) < 0 )
      {
        v36 = 87;
      }
      else
      {
        Prop = (_WORD *)Win32AllocPoolWithQuotaZInit(96LL, 1147433813LL);
        if ( Prop )
        {
          v24 = W32GetUserSessionState(v22, v21, v23);
          *(_QWORD *)Prop = *(_QWORD *)(v24 + 37596);
          *((_DWORD *)Prop + 2) = *(_DWORD *)(v24 + 37604);
          if ( SeCreateClientSecurity(
                 KeGetCurrentThread(),
                 (PSECURITY_QUALITY_OF_SERVICE)(v24 + 37596),
                 0,
                 (PSECURITY_CLIENT_CONTEXT)(Prop + 8)) >= 0 )
          {
            *((_DWORD *)Prop + 22) = 0;
            v28 = W32GetUserSessionState(v26, v25, v27);
            if ( (unsigned int)InternalSetProp((__int64)v13, *(unsigned __int16 *)(v28 + 42524), (__int64)Prop, 1LL) )
            {
              v9 = a1;
              goto LABEL_9;
            }
            SeDeleteClientSecurity((PSECURITY_CLIENT_CONTEXT)(Prop + 8));
          }
          Win32FreePool(Prop);
        }
        v36 = 8;
      }
      UserSetLastError(v36);
LABEL_13:
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v34);
      return v12;
    }
LABEL_9:
    v29 = Prop[44];
    v39 = -1LL;
    *(_OWORD *)BugCheckParameter2 = 0LL;
    if ( v29 >= 4096 )
    {
      UserSetLastError(87);
    }
    else
    {
      Prop[44] = v29 + 1;
      Win32RawLockedItemBase<void,0,1,0,1>::ManualLock<void>(BugCheckParameter2, *v13);
      v33 = W32GetUserSessionState(v31, v30, v32);
      v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, __int64))(v33 + 8LL * ((a6 + 6) & 0x1F) + 72184))(
              v9,
              a2,
              a3,
              a4,
              a5);
    }
    if ( v39 != -1 )
    {
      PopAndFreeAlwaysW32ThreadLock((__int64)BugCheckParameter2, v34);
    }
    goto LABEL_13;
  }
  return v12;
}
