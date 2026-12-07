/*
 * XREFs of ?xxxWrapSendMessageCallback@@YA_JPEAUtagWND@@I_K_J1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     UserSetLastError
 *     xxxSendMessageCallback
 */

__int64 __fastcall xxxWrapSendMessageCallback(
        struct tagTHREADINFO **a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        _OWORD *Address)
{
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rbx
  _QWORD *v16; // rax
  __int64 v17; // rcx
  __int64 v19; // rdx
  ULONG_PTR BugCheckParameter3; // [rsp+58h] [rbp-60h] BYREF
  struct tagTHREADINFO **v21; // [rsp+60h] [rbp-58h]
  __int64 Destination[10]; // [rsp+68h] [rbp-50h]

  *(_OWORD *)Destination = 0LL;
  Win32HMOptionalThreadLockAlways<tagMENU>::Win32HMOptionalThreadLockAlways<tagMENU>(&BugCheckParameter3);
  if ( (a2 & 0xFFFE0000) != 0 )
  {
    UserSetLastError(87);
    Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(&BugCheckParameter3, v19);
    return 0LL;
  }
  else
  {
    ProbeForWrite(Address, 0x10uLL, 4u);
    *(_OWORD *)Destination = *Address;
    if ( a1 != (struct tagTHREADINFO **)-1LL )
    {
      CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v10, v9);
      if ( CurrentThreadWin32Thread )
      {
        v12 = *CurrentThreadWin32Thread;
      }
      else
      {
        v12 = 0LL;
      }
      BugCheckParameter3 = *(_QWORD *)(v12 + 448);
      *(_QWORD *)(v12 + 448) = &BugCheckParameter3;
      v21 = a1;
      HMLockObject((__int64)a1);
    }
    v15 = (int)xxxSendMessageCallback(
                 a1,
                 a2,
                 a3,
                 a4,
                 (void (__fastcall *)(struct tagTHREADINFO **, _QWORD, __int64, __int64))Destination[0],
                 Destination[1],
                 1,
                 0,
                 1);
    if ( a1 != (struct tagTHREADINFO **)-1LL )
    {
      v16 = (_QWORD *)PsGetCurrentThreadWin32Thread(v14, v13);
      if ( v16 )
      {
        v16 = (_QWORD *)*v16;
      }
      v17 = v16[56];
      if ( (ULONG_PTR *)v17 != &BugCheckParameter3 )
      {
        KeBugCheckEx(0x164u, 0x3BuLL, (ULONG_PTR)v16, (ULONG_PTR)&BugCheckParameter3, 0LL);
      }
      v16[56] = *(_QWORD *)v17;
      HMUnlockObject(*(_QWORD *)(v17 + 8));
      v21 = 0LL;
      BugCheckParameter3 = -1LL;
    }
    Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(&BugCheckParameter3, v13);
    return v15;
  }
}
