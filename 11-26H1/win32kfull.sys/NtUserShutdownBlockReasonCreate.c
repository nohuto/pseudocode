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
  __int64 v11; // rdx
  __int64 v12; // rcx
  char *v13; // r14
  int v14; // ecx
  __int64 UserSessionState; // rax
  void *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  int v21; // edi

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
    v14 = 87;
    goto LABEL_13;
  }
  v10 = (char *)Win32AllocPoolZInit(2LL * (a3 + 1), 1919054677LL);
  v13 = v10;
  if ( !v10 )
  {
    v14 = 8;
LABEL_13:
    UserSetLastError(v14);
    goto LABEL_14;
  }
  if ( a3 )
  {
    ProbeForRead(a2, 2LL * (a3 + 1), 2u);
    RtlStringCchCopyW(v13, a3 + 1, (char *)a2);
  }
  else
  {
    *(_WORD *)v10 = 0;
  }
  UserSessionState = W32GetUserSessionState(v12, v11);
  v17 = (void *)InternalRemoveProp((__int64)v7, *(unsigned __int16 *)(UserSessionState + 42536), 1u);
  if ( v17 )
  {
    Win32FreePool(v17);
  }
  v20 = W32GetUserSessionState(v19, v18);
  if ( (unsigned int)InternalSetProp((__int64)v7, *(unsigned __int16 *)(v20 + 42536), (__int64)v13, 1u) )
  {
    v21 = 0;
    if ( *(_QWORD *)(W32GetUserSessionState(v6, v5) + 70408) )
    {
      QueueShutdownData(a1, 1uLL);
    }
  }
  else
  {
    v21 = -1073741823;
  }
  if ( v21 < 0 )
  {
    Win32FreePool(v13);
  }
  else
  {
    v8 = 1LL;
  }
LABEL_14:
  UserSessionSwitchLeaveCrit(v6, v5);
  return v8;
}
