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
  int v12; // edx
  int v13; // ecx
  __int64 v14; // r8
  int v15; // edx
  __int64 v16; // rcx
  __int64 v17; // r8
  int v18; // ebx
  int v19; // r14d
  ULONG v20; // edi
  __int64 v21; // rdx
  int v22; // ecx
  unsigned int v23; // ebx
  __int64 v24; // r8
  int v26; // edx
  int v27; // ecx
  __int64 v28; // r8
  struct tagTHREADINFO *BugCheckParameter4; // rax
  struct tagTHREADINFO *v30; // rax
  int v31; // [rsp+30h] [rbp-40h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+38h] [rbp-38h] BYREF
  ULONG_PTR BugCheckParameter2[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v34; // [rsp+50h] [rbp-20h]
  unsigned int v36; // [rsp+C0h] [rbp+50h] BYREF

  v5 = 0;
  v6 = 0LL;
  v36 = 0;
  BugCheckParameter3 = 0LL;
  v31 = 0;
  v9 = 0;
  v10 = 1;
  v11 = *(HANDLE *)(W32GetUserSessionState(a1, a2, a3) + 64672);
  if ( PsGetCurrentProcessId() != v11 )
  {
    return 3221225506LL;
  }
  if ( a2 == *(_QWORD *)(W32GetUserSessionState(v13, v12, v14) + 20312) )
  {
    return 0LL;
  }
  v18 = a5;
  if ( a2 )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(v16, v15, v17) + 20312) )
    {
      v16 = **(_QWORD **)(a2 + 8);
      if ( (*(_DWORD *)(v16 + 64) & 1) != 0 )
      {
        v16 = **(_QWORD **)(*(_QWORD *)(W32GetUserSessionState(v16, v15, v17) + 20312) + 8LL);
        if ( (*(_DWORD *)(v16 + 64) & 1) != 0 )
        {
          v10 = v18 == 0;
        }
      }
    }
  }
  v34 = -1LL;
  *(_OWORD *)BugCheckParameter2 = 0LL;
  if ( !v10 )
  {
    goto LABEL_9;
  }
  if ( !*(_DWORD *)(W32GetUserSessionState(v16, v15, v17) + 44136) )
  {
    v9 = 1;
    *(_DWORD *)(W32GetUserSessionState(v27, v26, v28) + 44136) = 1;
    if ( (int)PrepareGammaRampData(&v36, &BugCheckParameter3, &v31) < 0 )
    {
      v6 = (unsigned int *)BugCheckParameter3;
    }
    else
    {
      if ( v34 != -1 )
      {
        BugCheckParameter4 = PtiCurrent();
        KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, BugCheckParameter3, (ULONG_PTR)BugCheckParameter4);
      }
      v30 = PtiCurrent();
      v6 = (unsigned int *)BugCheckParameter3;
      BugCheckParameter2[0] = *((_QWORD *)v30 + 47);
      *((_QWORD *)v30 + 47) = BugCheckParameter2;
      v34 = (__int64)RestoreGammaRamp;
      BugCheckParameter2[1] = (ULONG_PTR)v6;
    }
    v5 = v36;
  }
  if ( v31 )
  {
    v20 = a4 >> 1;
    LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)&v36);
    FadeDesktop(v5, v6, v20, 0);
    LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)&v36);
    v19 = 1;
  }
  else
  {
LABEL_9:
    v19 = 0;
    v20 = a4 >> 1;
  }
  v23 = xxxSwitchDesktop(a1, a2, 0, v18);
  if ( v19 )
  {
    LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)&v36);
    FadeDesktop(v5, v6, v20, 1);
    LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)&v36);
  }
  if ( v9 )
  {
    *(_DWORD *)(W32GetUserSessionState(v22, v21, v24) + 44136) = 0;
  }
  if ( v34 != -1 )
  {
    PopAndFreeW32ThreadLock((__int64)BugCheckParameter2, v21);
  }
  return v23;
}
