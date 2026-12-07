/*
 * XREFs of NtUserQueryInformationThread
 * Callers:
 *     <none>
 * Callees:
 *     ??0_unnamed_type_list_@tagTLBLOCK@@QEAA@XZ
 *     ??1?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     memmove
 *     memset_0
 *     xxxQueryInformationThread
 */

NTSTATUS NtUserQueryInformationThread(
        HANDLE ThreadHandle,
        USERTHREADINFOCLASS ThreadInformationClass,
        PVOID ThreadInformation,
        PULONG ReturnLength)
{
  SIZE_T v4; // r14
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rcx
  _BYTE *v15; // rdi
  struct tagTHREADINFO *BugCheckParameter4; // rax
  struct tagTHREADINFO *v17; // rax
  __int64 v18; // rdx
  NTSTATUS InformationThread; // esi
  ULONG_PTR BugCheckParameter2[2]; // [rsp+40h] [rbp-A8h] BYREF
  void (*v23)(void *); // [rsp+50h] [rbp-98h]
  _BYTE Src[64]; // [rsp+70h] [rbp-78h] BYREF

  v4 = (unsigned int)ReturnLength;
  memset_0(Src, 0, sizeof(Src));
  EnterCrit(0LL, 0LL);
  v8 = *(_QWORD *)(W32GetUserGdiSessionState(v7) + 40);
  if ( PsGetCurrentProcess(v10, v9, v11, v12) == v8 )
  {
    PtiCurrent();
    tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)BugCheckParameter2);
    if ( ThreadInformation )
    {
      ProbeForRead(ThreadInformation, (unsigned int)v4, 2u);
      if ( (unsigned int)v4 > 0x40 )
      {
        v15 = (_BYTE *)Win32AllocPoolWithQuotaZInit((unsigned int)v4, 1230271317LL);
        if ( !v15 )
        {
          ExRaiseStatus(STATUS_NO_MEMORY);
        }
        if ( v23 != (void (*)(void *))-1LL )
        {
          BugCheckParameter4 = PtiCurrent();
          KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, (ULONG_PTR)v15, (ULONG_PTR)BugCheckParameter4);
        }
        v17 = PtiCurrent();
        BugCheckParameter2[0] = *((_QWORD *)v17 + 47);
        *((_QWORD *)v17 + 47) = BugCheckParameter2;
        BugCheckParameter2[1] = (ULONG_PTR)v15;
        v23 = Win32FreePool;
      }
      else
      {
        v15 = Src;
      }
      memmove(v15, ThreadInformation, (unsigned int)v4);
    }
    else
    {
      v15 = 0LL;
    }
    InformationThread = xxxQueryInformationThread(ThreadHandle, ThreadInformationClass, (unsigned int *)v15, v4);
    if ( ThreadInformation )
    {
      ProbeForWrite(ThreadInformation, v4, 2u);
      memmove(ThreadInformation, v15, v4);
    }
    Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2, v18);
  }
  else
  {
    InformationThread = STATUS_ACCESS_DENIED;
  }
  UserSessionSwitchLeaveCrit(v14, v13);
  return InformationThread;
}
