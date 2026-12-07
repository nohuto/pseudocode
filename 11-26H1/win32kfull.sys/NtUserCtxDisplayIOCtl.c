/*
 * XREFs of NtUserCtxDisplayIOCtl
 * Callers:
 *     <none>
 * Callees:
 *     ??0_unnamed_type_list_@tagTLBLOCK@@QEAA@XZ
 *     ??1?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     CtxDisplayIOCtl
 *     memmove
 */

__int64 __fastcall NtUserCtxDisplayIOCtl(char a1, volatile void *a2, unsigned int a3)
{
  SIZE_T v3; // rsi
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned int v13; // ebx
  void *v14; // rbx
  struct tagTHREADINFO *BugCheckParameter4; // rax
  struct tagTHREADINFO *v16; // rax
  __int64 v17; // rdx
  ULONG_PTR BugCheckParameter2[2]; // [rsp+40h] [rbp-28h] BYREF
  void (*v20)(void *); // [rsp+50h] [rbp-18h]

  v3 = a3;
  EnterCrit(0LL, 0LL);
  v6 = *(_QWORD *)(W32GetUserGdiSessionState(v5) + 40);
  if ( PsGetCurrentProcess(v8, v7, v9, v10) == v6 )
  {
    PtiCurrent();
    tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)BugCheckParameter2);
    ProbeForRead(a2, v3, 1u);
    v14 = (void *)Win32AllocPoolWithQuotaZInit(v3, 1950643029LL);
    if ( !v14 )
    {
      ExRaiseStatus(STATUS_NO_MEMORY);
    }
    if ( v20 != (void (*)(void *))-1LL )
    {
      BugCheckParameter4 = PtiCurrent();
      KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, (ULONG_PTR)v14, (ULONG_PTR)BugCheckParameter4);
    }
    v16 = PtiCurrent();
    BugCheckParameter2[0] = *((_QWORD *)v16 + 47);
    *((_QWORD *)v16 + 47) = BugCheckParameter2;
    BugCheckParameter2[1] = (ULONG_PTR)v14;
    v20 = Win32FreePool;
    memmove(v14, (const void *)a2, v3);
    v13 = CtxDisplayIOCtl(a1, (__int64)v14, v3);
    Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2, v17);
  }
  else
  {
    v13 = -1073741790;
  }
  UserSessionSwitchLeaveCrit(v12, v11);
  return v13;
}
