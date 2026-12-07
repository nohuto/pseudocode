/*
 * XREFs of NtUserRegisterRawInputDevices
 * Callers:
 *     <none>
 * Callees:
 *     ??0_unnamed_type_list_@tagTLBLOCK@@QEAA@XZ
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??1?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _RegisterRawInputDevices
 *     memmove
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserRegisterRawInputDevices(volatile void *a1, unsigned int a2, int a3)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rcx
  __int64 v9; // r13
  SIZE_T v10; // rbx
  unsigned int v11; // r15d
  unsigned int *v12; // rdi
  struct tagTHREADINFO *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rcx
  struct tagTHREADINFO *BugCheckParameter4; // rax
  unsigned int v18; // ebx
  unsigned int *v19; // rdi
  __int64 v20; // rdx
  __int64 v22; // [rsp+40h] [rbp-88h]
  _BYTE v23[8]; // [rsp+70h] [rbp-58h] BYREF
  __int64 v24; // [rsp+78h] [rbp-50h]
  ULONG_PTR BugCheckParameter2[2]; // [rsp+80h] [rbp-48h] BYREF
  void (*v26)(void *); // [rsp+90h] [rbp-38h]
  struct tagTHREADINFO *v28; // [rsp+E8h] [rbp+20h]

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v23, v5, v6, v7);
  PsGetCurrentProcessWin32Process(v8);
  v28 = PtiCurrent();
  if ( a1 && a2 && a3 == 16 )
  {
    tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)BugCheckParameter2);
    v9 = a2;
    v10 = 16LL * a2;
    ProbeForRead(a1, v10, 8u);
    if ( v10 > 0xFFFFFFFF )
    {
      v18 = 0;
      UserSetLastError(87);
      Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2, v14);
    }
    else
    {
      v11 = v10;
      v12 = (unsigned int *)Win32AllocPoolWithQuotaZInit((unsigned int)v10, 1769108309LL);
      if ( !v12 )
      {
        ExRaiseStatus(STATUS_NO_MEMORY);
      }
      if ( v26 != (void (*)(void *))-1LL )
      {
        BugCheckParameter4 = PtiCurrent();
        KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, (ULONG_PTR)v12, (ULONG_PTR)BugCheckParameter4);
      }
      v13 = PtiCurrent();
      BugCheckParameter2[0] = *((_QWORD *)v13 + 47);
      *((_QWORD *)v13 + 47) = BugCheckParameter2;
      BugCheckParameter2[1] = (ULONG_PTR)v12;
      v26 = Win32FreePool;
      if ( (unsigned int)v10 >= v10 )
      {
        v11 = v10;
      }
      memmove(v12, (const void *)a1, v11);
      v18 = RegisterRawInputDevices((__int64)v12, a2, 0);
      v19 = v12 + 1;
      do
      {
        LODWORD(v22) = *(_DWORD *)(*(_QWORD *)v28 + 1296LL);
        EtwTraceAuditApiRegisterRawInputDevices(
          v18,
          *((unsigned __int16 *)v19 - 2),
          *((unsigned __int16 *)v19 - 1),
          *v19,
          *(_QWORD *)(v19 + 1),
          (__int64)v28,
          *(_QWORD *)(*(_QWORD *)v28 + 1376LL),
          *(_QWORD *)(*(_QWORD *)v28 + 1216LL),
          v22);
        v19 += 4;
        --v9;
      }
      while ( v9 );
      Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2, v20);
    }
  }
  else
  {
    v18 = 0;
    UserSetLastError(87);
  }
  if ( v23[0] )
  {
    --*(_DWORD *)(v24 + 28);
  }
  UserSessionSwitchLeaveCrit(v16, v15);
  return (int)v18;
}
