/*
 * XREFs of NtUserfnPOWERBROADCAST
 * Callers:
 *     <none>
 * Callees:
 *     ??0_unnamed_type_list_@tagTLBLOCK@@QEAA@XZ
 *     ??1?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 *     memmove
 *     UserSetLastError
 */

__int64 __fastcall NtUserfnPOWERBROADCAST(__int64 a1, unsigned int a2, __int64 a3, _DWORD *a4, __int64 a5, char a6)
{
  int v10; // edx
  int v11; // ecx
  __int64 v12; // r8
  __int64 v13; // rdi
  __int64 v14; // rdx
  unsigned int v15; // r14d
  ULONG_PTR v16; // rbx
  struct tagTHREADINFO *v17; // rax
  struct tagTHREADINFO *BugCheckParameter4; // rax
  __int64 v19; // rdx
  __int64 UserSessionState; // rax
  __int64 v21; // rdx
  __int128 v23; // [rsp+40h] [rbp-58h]
  ULONG_PTR BugCheckParameter2[2]; // [rsp+50h] [rbp-48h] BYREF
  void (*v25)(void *); // [rsp+60h] [rbp-38h]

  PtiCurrent();
  tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)BugCheckParameter2);
  if ( (a3 & 0x8000) == 0 || (v13 = 0LL, !a4) )
  {
LABEL_10:
    UserSessionState = W32GetUserSessionState(v11, v10, v12);
    v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _DWORD *, __int64))(UserSessionState
                                                                                 + 8LL * ((a6 + 6) & 0x1F)
                                                                                 + 72184))(
            a1,
            a2,
            a3,
            a4,
            a5);
    Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2, v21);
    return v13;
  }
  ProbeForRead(a4, 0x14uLL, 1u);
  v23 = *(_OWORD *)a4;
  v15 = a4[4];
  if ( v15 + 20 < v15 )
  {
    Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2, v14);
  }
  else
  {
    ProbeForRead(a4, v15 + 20, 1u);
    v16 = Win32AllocPoolWithQuotaZInit(v15 + 20, 1651536725LL);
    if ( v16 )
    {
      if ( v25 != (void (*)(void *))-1LL )
      {
        BugCheckParameter4 = PtiCurrent();
        KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, v16, (ULONG_PTR)BugCheckParameter4);
      }
      v17 = PtiCurrent();
      BugCheckParameter2[0] = *((_QWORD *)v17 + 47);
      *((_QWORD *)v17 + 47) = BugCheckParameter2;
      BugCheckParameter2[1] = v16;
      v25 = Win32FreePool;
      *(_OWORD *)v16 = v23;
      *(_DWORD *)(v16 + 16) = v15;
      memmove((void *)(v16 + 20), a4 + 5, v15);
      a4 = (_DWORD *)v16;
      goto LABEL_10;
    }
    UserSetLastError(8);
    Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2, v19);
  }
  return v13;
}
