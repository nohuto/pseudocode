/*
 * XREFs of NtUserToUnicodeEx
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ??1?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UnlockWorker@?$Win32RawLockedItemBase@UDISPLAYCONFIG_DEVICE_INFO_HEADER@@$1?Win32FreePool@@YAXPEAX@Z$00$00$00@@AEAAX_N0@Z
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     __security_check_cookie
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     memmove
 *     memset
 *     RtlCopyVolatileMemory
 *     SetLastNtError
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 *     xxxToUnicodeEx
 */

__int64 __fastcall NtUserToUnicodeEx(
        unsigned int a1,
        __int16 a2,
        volatile void *a3,
        volatile void *a4,
        int a5,
        char a6,
        __int64 a7)
{
  int v10; // r14d
  __int64 v11; // rdx
  __int64 v12; // rcx
  _QWORD *UserSessionState; // rbx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  unsigned int v17; // esi
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  SIZE_T v21; // r15
  __int64 v22; // rcx
  unsigned __int16 *p_Src; // rbx
  struct tagTHREADINFO *BugCheckParameter4; // rax
  struct tagTHREADINFO *v25; // rax
  __int64 v26; // rdx
  ULONG_PTR BugCheckParameter2[2]; // [rsp+78h] [rbp-180h] BYREF
  void (__fastcall *v30)(char *); // [rsp+88h] [rbp-170h]
  __int64 v31; // [rsp+90h] [rbp-168h]
  __int64 v32; // [rsp+98h] [rbp-160h]
  __int64 Src; // [rsp+A0h] [rbp-158h] BYREF
  char Destination[256]; // [rsp+B0h] [rbp-148h] BYREF

  v32 = a7;
  memset(Destination, 0, sizeof(Destination));
  Src = 0LL;
  v10 = 0;
  Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2);
  UserSessionState = (_QWORD *)W32GetUserSessionState(v12, v11);
  v14 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
          UserSessionState,
          0,
          0,
          (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  UserSessionState[2] = v14;
  if ( v14 )
  {
    DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v15, v16);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
  }
  PtiCurrent();
  if ( a5 > 0 )
  {
    v31 = 1LL;
    ProbeForRead(a3, 1uLL, 1u);
    RtlCopyVolatileMemory(Destination, a3, 0x100uLL);
    v21 = 2LL * a5;
    ProbeForWrite(a4, v21, 2u);
    if ( a5 >= 4 )
    {
      p_Src = (unsigned __int16 *)Win32AllocPoolWithQuotaZInitImpl(v22, v21, 1651864405LL);
      if ( !p_Src )
      {
        ExRaiseStatus(STATUS_NO_MEMORY);
      }
      v10 = 1;
      if ( v30 != (void (__fastcall *)(char *))-1LL )
      {
        BugCheckParameter4 = PtiCurrent();
        KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, (ULONG_PTR)p_Src, (ULONG_PTR)BugCheckParameter4);
      }
      v25 = PtiCurrent();
      BugCheckParameter2[0] = *((_QWORD *)v25 + 47);
      *((_QWORD *)v25 + 47) = BugCheckParameter2;
      BugCheckParameter2[1] = (ULONG_PTR)p_Src;
      v30 = GreDeleteFastMutex;
    }
    else
    {
      p_Src = (unsigned __int16 *)&Src;
    }
    v17 = xxxToUnicodeEx(a1, a2, Destination, p_Src, a5, 0, a6, v32);
    memmove((void *)a4, p_Src, v21);
    if ( v10 )
    {
      Win32RawLockedItemBase<DISPLAYCONFIG_DEVICE_INFO_HEADER,&void Win32FreePool(void *),1,1,1>::UnlockWorker(
        (ULONG_PTR)BugCheckParameter2,
        0LL);
    }
  }
  else
  {
    v17 = 0;
    UserSetLastError(87);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v19, v18, v20);
  Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2, v26);
  return v17;
}
