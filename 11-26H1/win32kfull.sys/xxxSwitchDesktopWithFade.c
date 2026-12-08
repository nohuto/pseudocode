/*
 * XREFs of xxxSwitchDesktopWithFade
 * Callers:
 *     NtUserSwitchDesktop
 * Callees:
 *     ??0LeaveEnterCrit@@QEAA@XZ
 *     ??1LeaveEnterCrit@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     FadeDesktop
 *     PopAndFreeW32ThreadLock
 *     PrepareGammaRampData
 *     xxxSwitchDesktop
 */

__int64 __fastcall xxxSwitchDesktopWithFade(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, int a5)
{
  unsigned int v5; // r12d
  unsigned int *v6; // rsi
  int v9; // r13d
  BOOL v10; // r14d
  HANDLE v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // ebx
  int v17; // r14d
  ULONG v18; // edi
  __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned int v21; // ebx
  __int64 v23; // rdx
  __int64 v24; // rcx
  struct tagTHREADINFO *BugCheckParameter4; // rax
  struct tagTHREADINFO *v26; // rax
  int v27; // [rsp+30h] [rbp-40h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+38h] [rbp-38h] BYREF
  ULONG_PTR BugCheckParameter2[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v30; // [rsp+50h] [rbp-20h]
  unsigned int v32; // [rsp+C0h] [rbp+50h] BYREF

  v5 = 0;
  v6 = 0LL;
  v32 = 0;
  BugCheckParameter3 = 0LL;
  v27 = 0;
  v9 = 0;
  v10 = 1;
  v11 = *(HANDLE *)(W32GetUserSessionState(a1, a2) + 64672);
  if ( PsGetCurrentProcessId() != v11 )
  {
    return 3221225506LL;
  }
  if ( a2 == *(_QWORD *)(W32GetUserSessionState(v13, v12) + 20312) )
  {
    return 0LL;
  }
  v16 = a5;
  if ( a2 )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(v15, v14) + 20312) )
    {
      v15 = **(_QWORD **)(a2 + 8);
      if ( (*(_DWORD *)(v15 + 64) & 1) != 0 )
      {
        v15 = **(_QWORD **)(*(_QWORD *)(W32GetUserSessionState(v15, v14) + 20312) + 8LL);
        if ( (*(_DWORD *)(v15 + 64) & 1) != 0 )
        {
          v10 = v16 == 0;
        }
      }
    }
  }
  v30 = -1LL;
  *(_OWORD *)BugCheckParameter2 = 0LL;
  if ( !v10 )
  {
    goto LABEL_9;
  }
  if ( !*(_DWORD *)(W32GetUserSessionState(v15, v14) + 44136) )
  {
    v9 = 1;
    *(_DWORD *)(W32GetUserSessionState(v24, v23) + 44136) = 1;
    if ( (int)PrepareGammaRampData(&v32, &BugCheckParameter3, &v27) < 0 )
    {
      v6 = (unsigned int *)BugCheckParameter3;
    }
    else
    {
      if ( v30 != -1 )
      {
        BugCheckParameter4 = PtiCurrent();
        KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, BugCheckParameter3, (ULONG_PTR)BugCheckParameter4);
      }
      v26 = PtiCurrent();
      v6 = (unsigned int *)BugCheckParameter3;
      BugCheckParameter2[0] = *((_QWORD *)v26 + 47);
      *((_QWORD *)v26 + 47) = BugCheckParameter2;
      v30 = (__int64)RestoreGammaRamp;
      BugCheckParameter2[1] = (ULONG_PTR)v6;
    }
    v5 = v32;
  }
  if ( v27 )
  {
    v18 = a4 >> 1;
    LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)&v32);
    FadeDesktop(v5, v6, v18, 0);
    LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)&v32);
    v17 = 1;
  }
  else
  {
LABEL_9:
    v17 = 0;
    v18 = a4 >> 1;
  }
  v21 = xxxSwitchDesktop(a1, a2, 0, v16);
  if ( v17 )
  {
    LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)&v32);
    FadeDesktop(v5, v6, v18, 1);
    LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)&v32);
  }
  if ( v9 )
  {
    *(_DWORD *)(W32GetUserSessionState(v20, v19) + 44136) = 0;
  }
  if ( v30 != -1 )
  {
    PopAndFreeW32ThreadLock((__int64)BugCheckParameter2, v19);
  }
  return v21;
}
