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
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdi
  __int64 v13; // rdx
  unsigned int v14; // r14d
  ULONG_PTR v15; // rbx
  struct tagTHREADINFO *v16; // rax
  struct tagTHREADINFO *BugCheckParameter4; // rax
  __int64 v18; // rdx
  __int64 UserSessionState; // rax
  __int64 v20; // rdx
  __int128 v22; // [rsp+40h] [rbp-58h]
  ULONG_PTR BugCheckParameter2[2]; // [rsp+50h] [rbp-48h] BYREF
  void (*v24)(void *); // [rsp+60h] [rbp-38h]

  PtiCurrent();
  tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)BugCheckParameter2);
  if ( (a3 & 0x8000) == 0 || (v12 = 0LL, !a4) )
  {
LABEL_10:
    UserSessionState = W32GetUserSessionState(v11, v10);
    v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _DWORD *, __int64))(UserSessionState
                                                                                 + 8LL * ((a6 + 6) & 0x1F)
                                                                                 + 72184))(
            a1,
            a2,
            a3,
            a4,
            a5);
    Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2, v20);
    return v12;
  }
  ProbeForRead(a4, 0x14uLL, 1u);
  v22 = *(_OWORD *)a4;
  v14 = a4[4];
  if ( v14 + 20 < v14 )
  {
    Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2, v13);
  }
  else
  {
    ProbeForRead(a4, v14 + 20, 1u);
    v15 = Win32AllocPoolWithQuotaZInit(v14 + 20, 1651536725LL);
    if ( v15 )
    {
      if ( v24 != (void (*)(void *))-1LL )
      {
        BugCheckParameter4 = PtiCurrent();
        KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, v15, (ULONG_PTR)BugCheckParameter4);
      }
      v16 = PtiCurrent();
      BugCheckParameter2[0] = *((_QWORD *)v16 + 47);
      *((_QWORD *)v16 + 47) = BugCheckParameter2;
      BugCheckParameter2[1] = v15;
      v24 = Win32FreePool;
      *(_OWORD *)v15 = v22;
      *(_DWORD *)(v15 + 16) = v14;
      memmove((void *)(v15 + 20), a4 + 5, v14);
      a4 = (_DWORD *)v15;
      goto LABEL_10;
    }
    UserSetLastError(8);
    Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2, v18);
  }
  return v12;
}
