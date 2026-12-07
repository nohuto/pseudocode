/*
 * XREFs of NtUserfnINLPHLPSTRUCT
 * Callers:
 *     <none>
 * Callees:
 *     ??0_unnamed_type_list_@tagTLBLOCK@@QEAA@XZ
 *     ??1?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 *     memmove
 */

__int64 __fastcall NtUserfnINLPHLPSTRUCT(__int64 a1, unsigned int a2, __int64 a3, const void *a4, __int64 a5, char a6)
{
  __int64 v9; // rdx
  ULONG64 v10; // rax
  int v11; // r14d
  __int64 v12; // rbx
  _WORD *v13; // rdi
  struct tagTHREADINFO *BugCheckParameter4; // rax
  struct tagTHREADINFO *v15; // rax
  int v16; // edx
  int v17; // ecx
  __int64 v18; // r8
  __int64 UserSessionState; // rax
  __int64 v20; // rdx
  ULONG_PTR BugCheckParameter2[2]; // [rsp+48h] [rbp-60h] BYREF
  void (*v23)(void *); // [rsp+58h] [rbp-50h]
  __int64 v24; // [rsp+70h] [rbp-38h]

  PtiCurrent();
  tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)BugCheckParameter2);
  v10 = (ULONG64)a4;
  if ( (unsigned __int64)a4 >= MmUserProbeAddress )
  {
    v10 = MmUserProbeAddress;
  }
  v24 = *(_QWORD *)(v10 + 16);
  v11 = *(_DWORD *)v10;
  if ( (unsigned __int16)*(_DWORD *)v10 >= 0x18u )
  {
    v13 = (_WORD *)Win32AllocPoolWithQuotaZInit((unsigned __int16)v11, 1818784597LL);
    if ( !v13 )
    {
      ExRaiseStatus(STATUS_NO_MEMORY);
    }
    if ( v23 != (void (*)(void *))-1LL )
    {
      BugCheckParameter4 = PtiCurrent();
      KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, (ULONG_PTR)v13, (ULONG_PTR)BugCheckParameter4);
    }
    v15 = PtiCurrent();
    BugCheckParameter2[0] = *((_QWORD *)v15 + 47);
    *((_QWORD *)v15 + 47) = BugCheckParameter2;
    BugCheckParameter2[1] = (ULONG_PTR)v13;
    v23 = Win32FreePool;
    memmove(v13, a4, (unsigned __int16)v11);
    *v13 = v11;
    UserSessionState = W32GetUserSessionState(v17, v16, v18);
    v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _WORD *, __int64))(UserSessionState
                                                                                + 8LL * ((a6 + 6) & 0x1F)
                                                                                + 72184))(
            a1,
            a2,
            a3,
            v13,
            a5);
    Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2, v20);
  }
  else
  {
    v12 = 0LL;
    Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2, v9);
  }
  return v12;
}
