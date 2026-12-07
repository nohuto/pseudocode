/*
 * XREFs of NtUserInjectGesture
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     _FreeGestureInfo
 *     _PostMessageCheckIL
 *     AllocGestureInfo
 *     RtlCopyFromUser
 *     SetLastNtError
 *     UserSetLastError
 *     ValidateGestureCaller
 *     ValidateGestureInfo
 */

__int64 __fastcall NtUserInjectGesture(__int64 a1, int a2, __int64 a3, volatile void *a4, volatile void *Address)
{
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdi
  int v14; // ebx
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // r8
  int v19; // ecx
  __int64 v20; // rax
  unsigned int v21; // esi
  __int64 v22; // rdx
  __int64 CurrentProcessWow64Process; // rax
  __int64 v24; // rax
  __int64 v25; // rsi
  __int64 v26; // rax
  __int64 v27; // rdx
  _BYTE v29[16]; // [rsp+30h] [rbp-B8h] BYREF
  ULONG_PTR BugCheckParameter3[3]; // [rsp+40h] [rbp-A8h] BYREF
  int v31; // [rsp+5Ch] [rbp-8Ch]
  const void *v32; // [rsp+60h] [rbp-88h]
  __int128 Destination; // [rsp+68h] [rbp-80h] BYREF
  __int128 v34; // [rsp+78h] [rbp-70h]
  __int128 v35; // [rsp+88h] [rbp-60h]
  SIZE_T Length; // [rsp+98h] [rbp-50h]
  _OWORD v37[3]; // [rsp+A0h] [rbp-48h] BYREF
  SIZE_T v38; // [rsp+D0h] [rbp-18h]

  v32 = 0LL;
  v9 = EnterCrit(0LL, 0LL);
  v10 = ValidateHwnd(a1);
  v13 = v10;
  if ( v10 )
  {
    Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(BugCheckParameter3, v9, v10);
    AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v29, v15, v16, v17);
    if ( a3 || !a4 || a2 )
    {
      v19 = 87;
    }
    else
    {
      v20 = *(_QWORD *)(v13 + 40);
      if ( *(char *)(v20 + 20) >= 0 && *(char *)(v20 + 19) >= 0 )
      {
        if ( !(unsigned int)ValidateGestureCaller(v9, v13, v18) )
        {
LABEL_10:
          v14 = 0;
LABEL_24:
          AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v29);
          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v27);
          goto LABEL_25;
        }
        Destination = 0LL;
        v34 = 0LL;
        v35 = 0LL;
        Length = 0LL;
        RtlCopyFromUser(&Destination, a4, 0x38uLL);
        v37[0] = Destination;
        v37[1] = v34;
        v37[2] = v35;
        v38 = Length;
        v21 = Length;
        if ( (_DWORD)Length )
        {
          if ( Address )
          {
            goto LABEL_16;
          }
        }
        else if ( !Address )
        {
LABEL_16:
          if ( Address )
          {
            CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
            ProbeForRead(Address, v21, CurrentProcessWow64Process != 0 ? 1 : 4);
            v32 = (const void *)Address;
          }
          if ( (unsigned int)ValidateGestureInfo(v37) )
          {
            v24 = AllocGestureInfo(v13, 0, (__int64)v37, v32);
            v25 = v24;
            if ( v24 )
            {
              EtwTracePostInjectedGestureMessage(v13, v24);
              v26 = _HMObjectFromHandle(v25);
              v14 = PostMessageCheckIL(v13, 0x119u, *(unsigned int *)(v26 + 40), v25);
              if ( !v14 )
              {
                FreeGestureInfo(v25, 1LL);
              }
              goto LABEL_24;
            }
          }
          goto LABEL_10;
        }
        v14 = 0;
        v31 = 0;
        UserSetLastError(87);
        AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v29);
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v22);
        goto LABEL_25;
      }
      v19 = 1400;
    }
    v14 = 0;
    UserSetLastError(v19);
    goto LABEL_24;
  }
  v14 = 0;
LABEL_25:
  UserSessionSwitchLeaveCrit(v12, v11);
  return v14;
}
