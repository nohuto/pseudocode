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
  int v16; // ecx
  __int64 v17; // rax
  unsigned int v18; // esi
  __int64 v19; // rdx
  __int64 CurrentProcessWow64Process; // rax
  __int64 v21; // rax
  __int64 v22; // rsi
  __int64 v23; // rax
  __int64 v24; // rdx
  _BYTE v26[16]; // [rsp+30h] [rbp-B8h] BYREF
  ULONG_PTR BugCheckParameter3[3]; // [rsp+40h] [rbp-A8h] BYREF
  int v28; // [rsp+5Ch] [rbp-8Ch]
  const void *v29; // [rsp+60h] [rbp-88h]
  __int128 Destination; // [rsp+68h] [rbp-80h] BYREF
  __int128 v31; // [rsp+78h] [rbp-70h]
  __int128 v32; // [rsp+88h] [rbp-60h]
  SIZE_T Length; // [rsp+98h] [rbp-50h]
  _OWORD v34[3]; // [rsp+A0h] [rbp-48h] BYREF
  SIZE_T v35; // [rsp+D0h] [rbp-18h]

  v29 = 0LL;
  v9 = EnterCrit(0LL, 0LL);
  v10 = ValidateHwnd(a1);
  v13 = v10;
  if ( v10 )
  {
    Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(BugCheckParameter3, v9, v10);
    AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v26, v15);
    if ( a3 || !a4 || a2 )
    {
      v16 = 87;
    }
    else
    {
      v17 = *(_QWORD *)(v13 + 40);
      if ( *(char *)(v17 + 20) >= 0 && *(char *)(v17 + 19) >= 0 )
      {
        if ( !(unsigned int)ValidateGestureCaller(v9, v13) )
        {
LABEL_10:
          v14 = 0;
LABEL_24:
          AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v26);
          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v24);
          goto LABEL_25;
        }
        Destination = 0LL;
        v31 = 0LL;
        v32 = 0LL;
        Length = 0LL;
        RtlCopyFromUser(&Destination, a4, 0x38uLL);
        v34[0] = Destination;
        v34[1] = v31;
        v34[2] = v32;
        v35 = Length;
        v18 = Length;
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
            ProbeForRead(Address, v18, CurrentProcessWow64Process != 0 ? 1 : 4);
            v29 = (const void *)Address;
          }
          if ( (unsigned int)ValidateGestureInfo(v34) )
          {
            v21 = AllocGestureInfo(v13, 0, (__int64)v34, v29);
            v22 = v21;
            if ( v21 )
            {
              EtwTracePostInjectedGestureMessage(v13, v21);
              v23 = _HMObjectFromHandle(v22);
              v14 = PostMessageCheckIL(v13, 0x119u, *(unsigned int *)(v23 + 40), v22);
              if ( !v14 )
              {
                FreeGestureInfo(v22);
              }
              goto LABEL_24;
            }
          }
          goto LABEL_10;
        }
        v14 = 0;
        v28 = 0;
        UserSetLastError(87);
        AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v26);
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v19);
        goto LABEL_25;
      }
      v16 = 1400;
    }
    v14 = 0;
    UserSetLastError(v16);
    goto LABEL_24;
  }
  v14 = 0;
LABEL_25:
  UserSessionSwitchLeaveCrit(v12, v11);
  return v14;
}
