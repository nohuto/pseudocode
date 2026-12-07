/*
 * XREFs of NtUserPaintMenuBar
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     UserSetLastError
 *     xxxPaintMenuBar
 */

__int64 __fastcall NtUserPaintMenuBar(__int64 a1, Gre::Base *a2, int a3, int a4, signed int a5, int a6)
{
  __int64 v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned int v14; // edi
  __int64 v15; // rsi
  __int64 v16; // rdx
  int v18; // ecx
  ULONG_PTR BugCheckParameter3[5]; // [rsp+30h] [rbp-28h] BYREF

  v10 = EnterCrit(0LL, 0LL);
  v11 = ValidateHwnd(a1);
  v14 = 0;
  v15 = v11;
  if ( v11 )
  {
    Win32HM_LockIntoThread<0>(v10, v11, BugCheckParameter3);
    if ( (*(_BYTE *)(*(_QWORD *)(v15 + 40) + 31LL) & 0xC0) != 0x40 )
    {
      if ( (a6 & 0xFFFFFFFE) != 0 )
      {
        v18 = 1004;
        goto LABEL_11;
      }
      if ( a3 >= 0 && a4 >= 0 && a5 >= 0 )
      {
        v14 = xxxPaintMenuBar(v15, a2, a3, a4, a5, a6);
LABEL_8:
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v16);
        goto LABEL_9;
      }
    }
    v18 = 87;
LABEL_11:
    UserSetLastError(v18);
    goto LABEL_8;
  }
LABEL_9:
  UserSessionSwitchLeaveCrit(v13, v12);
  return v14;
}
