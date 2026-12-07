/*
 * XREFs of NtUserSetWindowFeedbackSetting
 * Callers:
 *     <none>
 * Callees:
 *     FeedbackClearWindowSetting
 *     FeedbackSetWindowSetting
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetWindowFeedbackSetting(__int64 a1, int a2, int a3, int a4, _DWORD *Address)
{
  int v9; // edi
  unsigned int v10; // r12d
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r15
  __int64 CurrentProcessWin32Process; // rax
  __int64 v15; // r8
  __int64 v16; // rdx
  int v17; // ebx
  int v18; // eax
  int v20; // ecx

  v9 = 0;
  v10 = 0;
  EnterCrit(0LL, 0LL);
  v13 = ValidateHwnd(a1);
  if ( !v13 )
  {
    goto LABEL_17;
  }
  if ( !a2 || a2 > 13 || a4 && !Address || a3 || (a4 & 0xFFFFFFFB) != 0 )
  {
    v20 = 87;
    goto LABEL_20;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v12);
  v16 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v16 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  if ( v16 != *(_QWORD *)(*(_QWORD *)(v13 + 16) + 456LL) )
  {
    UserSetLastError(5);
    v20 = 0;
LABEL_20:
    UserSetLastError(v20);
    goto LABEL_17;
  }
  if ( Address )
  {
    v17 = 0;
    ProbeForRead(Address, 4uLL, 4u);
    v10 = *Address;
  }
  else
  {
    v17 = 1;
  }
  if ( v17 )
  {
    v18 = FeedbackClearWindowSetting(v13, a2, v15);
  }
  else
  {
    v18 = FeedbackSetWindowSetting(v13, a2, v10);
  }
  v9 = v18;
LABEL_17:
  UserSessionSwitchLeaveCrit(v12, v11);
  return v9;
}
