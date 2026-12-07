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
  int v10; // edx
  ULONG_PTR *v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rbx
  struct tagTHREADINFO *BugCheckParameter4; // rax
  struct tagTHREADINFO *v16; // rax
  SIZE_T v17; // rdx
  __int64 UserSessionState; // rax
  __int64 v19; // rdx
  ULONG_PTR BugCheckParameter2[2]; // [rsp+38h] [rbp-100h] BYREF
  void (*v22)(void *); // [rsp+48h] [rbp-F0h]
  __int64 v23; // [rsp+50h] [rbp-E8h]
  __int128 v24; // [rsp+60h] [rbp-D8h] BYREF
  __int64 v25; // [rsp+70h] [rbp-C8h]
  int v26; // [rsp+78h] [rbp-C0h]
  __int128 v27; // [rsp+80h] [rbp-B8h] BYREF
  __int128 v28; // [rsp+90h] [rbp-A8h]
  _OWORD v29[5]; // [rsp+A0h] [rbp-98h] BYREF
  __int64 v30; // [rsp+F0h] [rbp-48h]
  int v31; // [rsp+F8h] [rbp-40h]

  v27 = 0LL;
  v28 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0;
  memset_0(v29, 0, 0x5CuLL);
  PtiCurrent();
  if ( a2 != 643 || a3 > 0x22 )
  {
    return 0LL;
  }
  tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)BugCheckParameter2);
  switch ( a3 )
  {
    case 7uLL:
      v17 = 32LL;
      goto LABEL_28;
    case 8uLL:
      LODWORD(v11) = MmUserProbeAddress;
      if ( (unsigned __int64)a4 >= MmUserProbeAddress )
      {
        a4 = (struct tagSOFTKBDDATA *)MmUserProbeAddress;
      }
      v27 = *(_OWORD *)a4;
      v28 = *((_OWORD *)a4 + 1);
      a4 = (struct tagSOFTKBDDATA *)&v27;
      goto LABEL_29;
    case 9uLL:
      goto LABEL_23;
    case 0xAuLL:
      LODWORD(v11) = MmUserProbeAddress;
      if ( (unsigned __int64)a4 >= MmUserProbeAddress )
      {
        a4 = (struct tagSOFTKBDDATA *)MmUserProbeAddress;
      }
      v29[0] = *(_OWORD *)a4;
      v29[1] = *((_OWORD *)a4 + 1);
      v29[2] = *((_OWORD *)a4 + 2);
      v29[3] = *((_OWORD *)a4 + 3);
      v29[4] = *((_OWORD *)a4 + 4);
      v30 = *((_QWORD *)a4 + 10);
      v31 = *((_DWORD *)a4 + 22);
      a4 = (struct tagSOFTKBDDATA *)v29;
      goto LABEL_29;
    case 0xBuLL:
      v17 = 28LL;
LABEL_28:
      ProbeForWrite(a4, v17, 1u);
      goto LABEL_29;
    case 0xCuLL:
      LODWORD(v11) = MmUserProbeAddress;
      if ( (unsigned __int64)a4 >= MmUserProbeAddress )
      {
        a4 = (struct tagSOFTKBDDATA *)MmUserProbeAddress;
      }
      v24 = *(_OWORD *)a4;
      v25 = *((_QWORD *)a4 + 2);
      v26 = *((_DWORD *)a4 + 6);
      a4 = (struct tagSOFTKBDDATA *)&v24;
      goto LABEL_29;
    case 0x11uLL:
LABEL_23:
      v17 = 92LL;
      goto LABEL_28;
  }
  if ( a3 != 24 )
  {
LABEL_29:
    UserSessionState = W32GetUserSessionState((_DWORD)v11, v10, v12);
    v14 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int64, struct tagSOFTKBDDATA *, __int64))(UserSessionState + 8LL * ((a6 + 6) & 0x1F) + 72184))(
            a1,
            643LL,
            a3,
            a4,
            a5);
    Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2, v19);
    return v14;
  }
  a4 = ProbeAndCaptureSoftKbdData(a4);
  v14 = 0LL;
  if ( a4 )
  {
    if ( v22 != (void (*)(void *))-1LL )
    {
      BugCheckParameter4 = PtiCurrent();
      KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, (ULONG_PTR)a4, (ULONG_PTR)BugCheckParameter4);
    }
    v16 = PtiCurrent();
    BugCheckParameter2[0] = *((_QWORD *)v16 + 47);
    v11 = BugCheckParameter2;
    *((_QWORD *)v16 + 47) = BugCheckParameter2;
    BugCheckParameter2[1] = (ULONG_PTR)a4;
    v22 = Win32FreePool;
    goto LABEL_29;
  }
  v23 = 0LL;
  Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2, v13);
  return v14;
}
