/*
 * XREFs of NtUserShutdownBlockReasonCreate
 * Callers:
 *     <none>
 * Callees:
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     _GetAncestor
 *     InternalRemoveProp
 *     InternalSetProp
 *     QueueShutdownData
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserShutdownBlockReasonCreate(__int64 a1, volatile void *a2, unsigned int a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  _QWORD *v7; // rdi
  __int64 v8; // rbx
  __int64 CurrentProcessWin32Process; // rax
  char *v10; // rax
  int v11; // edx
  int v12; // ecx
  __int64 v13; // r8
  char *v14; // r14
  int v15; // ecx
  __int64 UserSessionState; // rax
  __int64 v18; // r9
  void *v19; // rax
  int v20; // edx
  int v21; // ecx
  __int64 v22; // r8
  __int64 v23; // rax
  __int64 v24; // r8
  int v25; // edi
  __int64 v26; // r8
  __int64 v27; // r9

  EnterCrit(0LL, 0LL);
  v7 = (_QWORD *)ValidateHwnd(a1);
  v8 = 0LL;
  if ( !v7 )
  {
    goto LABEL_14;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v6);
  if ( CurrentProcessWin32Process )
  {
    v5 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    CurrentProcessWin32Process &= v5;
  }
  v6 = v7[2];
  if ( *(_QWORD *)(v6 + 456) != CurrentProcessWin32Process )
  {
    v8 = 5LL;
    goto LABEL_14;
  }
  if ( v7 != GetAncestor(v7, 2) || a3 > 0x101 )
  {
    v15 = 87;
    goto LABEL_13;
  }
  v10 = (char *)Win32AllocPoolZInit(2LL * (a3 + 1), 1919054677LL);
  v14 = v10;
  if ( !v10 )
  {
    v15 = 8;
LABEL_13:
    UserSetLastError(v15);
    goto LABEL_14;
  }
  if ( a3 )
  {
    ProbeForRead(a2, 2LL * (a3 + 1), 2u);
    RtlStringCchCopyW(v14, a3 + 1, (char *)a2);
  }
  else
  {
    *(_WORD *)v10 = 0;
  }
  UserSessionState = W32GetUserSessionState(v12, v11, v13);
  v19 = (void *)InternalRemoveProp((__int64)v7, *(unsigned __int16 *)(UserSessionState + 42536), 1LL, v18);
  if ( v19 )
  {
    Win32FreePool(v19);
  }
  v23 = W32GetUserSessionState(v21, v20, v22);
  if ( (unsigned int)InternalSetProp((__int64)v7, *(unsigned __int16 *)(v23 + 42536), (__int64)v14, 1LL) )
  {
    v25 = 0;
    if ( *(_QWORD *)(W32GetUserSessionState(v6, v5, v24) + 70408) )
    {
      QueueShutdownData(a1, 1uLL, v26, v27);
    }
  }
  else
  {
    v25 = -1073741823;
  }
  if ( v25 < 0 )
  {
    Win32FreePool(v14);
  }
  else
  {
    v8 = 1LL;
  }
LABEL_14:
  UserSessionSwitchLeaveCrit(v6, v5);
  return v8;
}
