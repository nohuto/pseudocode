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
  __int64 v6; // rcx
  __int64 v7; // r13
  SIZE_T v8; // rbx
  unsigned int v9; // r15d
  unsigned int *v10; // rdi
  struct tagTHREADINFO *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rcx
  struct tagTHREADINFO *BugCheckParameter4; // rax
  unsigned int v16; // ebx
  unsigned int *v17; // rdi
  __int64 v18; // rdx
  __int64 v20; // [rsp+40h] [rbp-88h]
  _BYTE v21[8]; // [rsp+70h] [rbp-58h] BYREF
  __int64 v22; // [rsp+78h] [rbp-50h]
  ULONG_PTR BugCheckParameter2[2]; // [rsp+80h] [rbp-48h] BYREF
  void (*v24)(void *); // [rsp+90h] [rbp-38h]
  struct tagTHREADINFO *v26; // [rsp+E8h] [rbp+20h]

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v21, v5);
  PsGetCurrentProcessWin32Process(v6);
  v26 = PtiCurrent();
  if ( a1 && a2 && a3 == 16 )
  {
    tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)BugCheckParameter2);
    v7 = a2;
    v8 = 16LL * a2;
    ProbeForRead(a1, v8, 8u);
    if ( v8 > 0xFFFFFFFF )
    {
      v16 = 0;
      UserSetLastError(87);
      Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2, v12);
    }
    else
    {
      v9 = v8;
      v10 = (unsigned int *)Win32AllocPoolWithQuotaZInit((unsigned int)v8, 1769108309LL);
      if ( !v10 )
      {
        ExRaiseStatus(STATUS_NO_MEMORY);
      }
      if ( v24 != (void (*)(void *))-1LL )
      {
        BugCheckParameter4 = PtiCurrent();
        KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, (ULONG_PTR)v10, (ULONG_PTR)BugCheckParameter4);
      }
      v11 = PtiCurrent();
      BugCheckParameter2[0] = *((_QWORD *)v11 + 47);
      *((_QWORD *)v11 + 47) = BugCheckParameter2;
      BugCheckParameter2[1] = (ULONG_PTR)v10;
      v24 = Win32FreePool;
      if ( (unsigned int)v8 >= v8 )
      {
        v9 = v8;
      }
      memmove(v10, (const void *)a1, v9);
      v16 = RegisterRawInputDevices((__int64)v10, a2, 0);
      v17 = v10 + 1;
      do
      {
        LODWORD(v20) = *(_DWORD *)(*(_QWORD *)v26 + 1296LL);
        EtwTraceAuditApiRegisterRawInputDevices(
          v16,
          *((unsigned __int16 *)v17 - 2),
          *((unsigned __int16 *)v17 - 1),
          *v17,
          *(_QWORD *)(v17 + 1),
          (__int64)v26,
          *(_QWORD *)(*(_QWORD *)v26 + 1376LL),
          *(_QWORD *)(*(_QWORD *)v26 + 1216LL),
          v20);
        v17 += 4;
        --v7;
      }
      while ( v7 );
      Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2, v18);
    }
  }
  else
  {
    v16 = 0;
    UserSetLastError(87);
  }
  if ( v21[0] )
  {
    --*(_DWORD *)(v22 + 28);
  }
  UserSessionSwitchLeaveCrit(v14, v13);
  return (int)v16;
}
