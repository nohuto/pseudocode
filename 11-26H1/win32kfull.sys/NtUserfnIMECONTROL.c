/*
 * XREFs of NtUserfnIMECONTROL
 * Callers:
 *     <none>
 * Callees:
 *     ??0_unnamed_type_list_@tagTLBLOCK@@QEAA@XZ
 *     ??1?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ?ProbeAndCaptureSoftKbdData@@YAPEAUtagSOFTKBDDATA@@PEAU1@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset_0
 */

__int64 __fastcall NtUserfnIMECONTROL(
        __int64 a1,
        int a2,
        unsigned __int64 a3,
        struct tagSOFTKBDDATA *a4,
        __int64 a5,
        char a6)
{
  __int64 v10; // rdx
  ULONG64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rbx
  struct tagTHREADINFO *BugCheckParameter4; // rax
  struct tagTHREADINFO *v15; // rax
  SIZE_T v16; // rdx
  __int64 UserSessionState; // rax
  __int64 v18; // rdx
  ULONG_PTR BugCheckParameter2[2]; // [rsp+38h] [rbp-100h] BYREF
  void (*v21)(void *); // [rsp+48h] [rbp-F0h]
  __int64 v22; // [rsp+50h] [rbp-E8h]
  __int128 v23; // [rsp+60h] [rbp-D8h] BYREF
  __int64 v24; // [rsp+70h] [rbp-C8h]
  int v25; // [rsp+78h] [rbp-C0h]
  __int128 v26; // [rsp+80h] [rbp-B8h] BYREF
  __int128 v27; // [rsp+90h] [rbp-A8h]
  _OWORD v28[5]; // [rsp+A0h] [rbp-98h] BYREF
  __int64 v29; // [rsp+F0h] [rbp-48h]
  int v30; // [rsp+F8h] [rbp-40h]

  v26 = 0LL;
  v27 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0;
  memset_0(v28, 0, 0x5CuLL);
  PtiCurrent();
  if ( a2 != 643 || a3 > 0x22 )
  {
    return 0LL;
  }
  tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)BugCheckParameter2);
  switch ( a3 )
  {
    case 7uLL:
      v16 = 32LL;
      goto LABEL_28;
    case 8uLL:
      v11 = MmUserProbeAddress;
      if ( (unsigned __int64)a4 >= MmUserProbeAddress )
      {
        a4 = (struct tagSOFTKBDDATA *)MmUserProbeAddress;
      }
      v26 = *(_OWORD *)a4;
      v27 = *((_OWORD *)a4 + 1);
      a4 = (struct tagSOFTKBDDATA *)&v26;
      goto LABEL_29;
    case 9uLL:
      goto LABEL_23;
    case 0xAuLL:
      v11 = MmUserProbeAddress;
      if ( (unsigned __int64)a4 >= MmUserProbeAddress )
      {
        a4 = (struct tagSOFTKBDDATA *)MmUserProbeAddress;
      }
      v28[0] = *(_OWORD *)a4;
      v28[1] = *((_OWORD *)a4 + 1);
      v28[2] = *((_OWORD *)a4 + 2);
      v28[3] = *((_OWORD *)a4 + 3);
      v28[4] = *((_OWORD *)a4 + 4);
      v29 = *((_QWORD *)a4 + 10);
      v30 = *((_DWORD *)a4 + 22);
      a4 = (struct tagSOFTKBDDATA *)v28;
      goto LABEL_29;
    case 0xBuLL:
      v16 = 28LL;
LABEL_28:
      ProbeForWrite(a4, v16, 1u);
      goto LABEL_29;
    case 0xCuLL:
      v11 = MmUserProbeAddress;
      if ( (unsigned __int64)a4 >= MmUserProbeAddress )
      {
        a4 = (struct tagSOFTKBDDATA *)MmUserProbeAddress;
      }
      v23 = *(_OWORD *)a4;
      v24 = *((_QWORD *)a4 + 2);
      v25 = *((_DWORD *)a4 + 6);
      a4 = (struct tagSOFTKBDDATA *)&v23;
      goto LABEL_29;
    case 0x11uLL:
LABEL_23:
      v16 = 92LL;
      goto LABEL_28;
  }
  if ( a3 != 24 )
  {
LABEL_29:
    UserSessionState = W32GetUserSessionState(v11, v10);
    v13 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int64, struct tagSOFTKBDDATA *, __int64))(UserSessionState + 8LL * ((a6 + 6) & 0x1F) + 72184))(
            a1,
            643LL,
            a3,
            a4,
            a5);
    Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2, v18);
    return v13;
  }
  a4 = ProbeAndCaptureSoftKbdData(a4);
  v13 = 0LL;
  if ( a4 )
  {
    if ( v21 != (void (*)(void *))-1LL )
    {
      BugCheckParameter4 = PtiCurrent();
      KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, (ULONG_PTR)a4, (ULONG_PTR)BugCheckParameter4);
    }
    v15 = PtiCurrent();
    BugCheckParameter2[0] = *((_QWORD *)v15 + 47);
    v11 = (ULONG64)BugCheckParameter2;
    *((_QWORD *)v15 + 47) = BugCheckParameter2;
    BugCheckParameter2[1] = (ULONG_PTR)a4;
    v21 = Win32FreePool;
    goto LABEL_29;
  }
  v22 = 0LL;
  Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2, v12);
  return v13;
}
