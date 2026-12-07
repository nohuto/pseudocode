/*
 * XREFs of xxxCsEvent
 * Callers:
 *     NtUserEvent
 *     xxxChangeMonitorFlags
 *     xxxMessageEvent
 * Callees:
 *     ??$?0X@?$Win32RawLockedItem@UtagEVENT_PACKET_TARGETS@@$0A@@@QEAA@PEAUtagEVENT_PACKET_TARGETS@@P6AX0@Z@Z
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??0?$Win32RawLockedItemNoCleanup@U_ACCESS_ALLOWED_ACE@@$0A@@@QEAA@PEAU_ACCESS_ALLOWED_ACE@@P6AXPEAX@Z@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ??1?$Win32RawLockedItem@UtagEVENT_PACKET_TARGETS@@$0A@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     RtlCopyVolatileMemory
 *     xxxSendMessage
 */

__int64 __fastcall xxxCsEvent(const volatile void *a1, unsigned __int16 a2)
{
  int v2; // esi
  struct tagTHREADINFO *v3; // r15
  _WORD *v4; // rax
  _WORD *v5; // rbx
  int v7; // esi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rcx
  int v13; // edx
  _DWORD *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  _DWORD *v19; // rdi
  int v20; // r14d
  __int64 i; // rsi
  __int64 v22; // rdx
  int j; // esi
  __int64 *v24; // rax
  __int64 v25; // rax
  __int64 v26; // r14
  __int64 v27; // rdx
  __int64 v28; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-68h] BYREF
  _QWORD v30[3]; // [rsp+40h] [rbp-58h] BYREF
  _QWORD v31[8]; // [rsp+58h] [rbp-40h] BYREF

  v2 = a2;
  v3 = PtiCurrent();
  v4 = (_WORD *)Win32AllocPoolWithQuotaZInit((unsigned int)(v2 + 8), 895775573LL);
  v5 = v4;
  if ( !v4 )
  {
    return 16392LL;
  }
  RtlCopyVolatileMemory(v4, a1, (unsigned int)(v2 + 8));
  v5[3] = v2;
  v7 = 0;
  v12 = *(_QWORD *)(W32GetUserSessionState(v9, v8, v10, v11) + 68024);
  if ( v12 )
  {
    v13 = *(_DWORD *)v5;
    do
    {
      if ( ((*(_DWORD *)(v12 + 40) & v13) == 0 || v5[2]) && ((*(_DWORD *)(v12 + 40) & v13) != 0 || !v5[2]) )
      {
        ++v7;
      }
      v12 = *(_QWORD *)(v12 + 24);
    }
    while ( v12 );
  }
  v14 = (_DWORD *)Win32AllocPoolWithQuotaZInit(8LL * v7 + 8, 912552789LL);
  v19 = v14;
  if ( !v14 )
  {
    Win32FreePool(v5);
    return 16392LL;
  }
  *v14 = v7;
  v20 = 0;
  for ( i = *(_QWORD *)(W32GetUserSessionState(v16, v15, v17, v18) + 68024); i && v20 < *v19; i = *(_QWORD *)(i + 24) )
  {
    if ( ((*(_DWORD *)v5 & *(_DWORD *)(i + 40)) == 0 || v5[2]) && ((*(_DWORD *)v5 & *(_DWORD *)(i + 40)) != 0 || !v5[2]) )
    {
      BugCheckParameter3[0] = (ULONG_PTR)&v19[2 * v20 + 2];
      BugCheckParameter3[1] = *(_QWORD *)(i + 48);
      HMAssignmentLock((__int64)BugCheckParameter3, 0LL);
      ++v20;
    }
  }
  Win32RawLockedItemNoCleanup<_ACCESS_ALLOWED_ACE,0>::Win32RawLockedItemNoCleanup<_ACCESS_ALLOWED_ACE,0>(
    v31,
    (__int64)v5,
    (__int64)Win32FreePool);
  Win32RawLockedItem<tagEVENT_PACKET_TARGETS,0>::Win32RawLockedItem<tagEVENT_PACKET_TARGETS,0>(v30, (__int64)v19);
  for ( j = 0; j < *v19; ++j )
  {
    v24 = (__int64 *)HMAssignmentUnlock((__int64)&v19[2 * j + 2]);
    if ( v24 )
    {
      v25 = ValidateHwnd(*v24);
      v26 = v25;
      if ( v25 )
      {
        Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(BugCheckParameter3, (__int64)v3, v25);
        xxxSendMessage(v26, 60LL, 0LL, v5);
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v27);
      }
    }
  }
  Win32RawLockedItem<tagEVENT_PACKET_TARGETS,0>::~Win32RawLockedItem<tagEVENT_PACKET_TARGETS,0>((__int64)v30, v22);
  Win32RawLockedItem<tagEVENT_PACKET_TARGETS,0>::~Win32RawLockedItem<tagEVENT_PACKET_TARGETS,0>((__int64)v31, v28);
  return 0LL;
}
