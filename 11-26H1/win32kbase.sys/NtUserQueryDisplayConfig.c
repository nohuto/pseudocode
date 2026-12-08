/*
 * XREFs of NtUserQueryDisplayConfig
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ??1?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ??1MaybeEnterLeaveCritSharedOnly@@QEAA@XZ
 *     ?CreateWithUserCritHeld@DISPLAYCONFIG_USER_SESSION_STATE@@SA?AV1@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     _guard_dispatch_icall
 *     _QdcSdcTranslateStatusDefault
 *     DrvQueryDisplayConfigAndLeaveUserCrit
 *     DrvSampleDisplayState
 *     EnterSharedCrit
 *     RtlCopyVolatileMemory
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 *     SetLastNtError
 *     UserIsWddmConnectedSession
 */

__int64 __fastcall NtUserQueryDisplayConfig(
        unsigned int a1,
        unsigned int *a2,
        volatile void *a3,
        int *a4,
        _OWORD *Address)
{
  int v9; // r12d
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  unsigned int v17; // r15d
  __int64 v18; // rcx
  __int64 CurrentProcessWow64Process; // rax
  __int64 v20; // rcx
  _DWORD *v21; // r13
  struct tagTHREADINFO *v22; // rax
  __int64 v23; // rcx
  int v24; // edi
  struct tagTHREADINFO *BugCheckParameter4; // rax
  __int64 v26; // rax
  __int64 v27; // rdx
  bool v29; // r14
  enum DISPLAYCONFIG_TOPOLOGY_ID *v30; // r9
  __int64 DxgkWin32kInterface; // rax
  unsigned int i; // ecx
  __int64 v33; // rax
  char v34[4]; // [rsp+30h] [rbp-C8h] BYREF
  unsigned int ULongFromUser; // [rsp+34h] [rbp-C4h] BYREF
  int v36; // [rsp+38h] [rbp-C0h] BYREF
  int v37; // [rsp+3Ch] [rbp-BCh]
  unsigned int v38; // [rsp+40h] [rbp-B8h]
  ULONG_PTR BugCheckParameter2[2]; // [rsp+68h] [rbp-90h] BYREF
  void (__fastcall *v40)(char *); // [rsp+78h] [rbp-80h]
  _DWORD *v41; // [rsp+80h] [rbp-78h]
  __int128 v42; // [rsp+88h] [rbp-70h] BYREF
  __int64 v43; // [rsp+98h] [rbp-60h]
  int v44; // [rsp+A0h] [rbp-58h]
  __int128 v45; // [rsp+A8h] [rbp-50h]
  _BYTE v46[24]; // [rsp+B8h] [rbp-40h] BYREF

  v41 = 0LL;
  ULongFromUser = 0;
  v36 = -1;
  v45 = 0LL;
  v9 = 0;
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0;
  Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2);
  v34[0] = 1;
  EnterSharedCrit(1LL, 1LL, v10);
  DISPLAYCONFIG_USER_SESSION_STATE::CreateWithUserCritHeld((__int64)v46, v11, v12);
  if ( !*(_DWORD *)(W32GetUserGdiSessionState(v13) + 32) )
  {
    v24 = -1073741823;
    goto LABEL_19;
  }
  if ( (a1 & 0xFFFFFF88) != 0 || (v17 = a1 & 7, v17 != 1) && ((v17 - 2) & 0xFFFFFFFD) != 0 )
  {
    v24 = -1073741811;
    goto LABEL_19;
  }
  if ( !(unsigned int)UserIsWddmConnectedSession(v15, v14, v16) )
  {
    v24 = -1073741790;
    goto LABEL_19;
  }
  if ( !v46[8] )
  {
    v24 = -1073741637;
    goto LABEL_19;
  }
  PtiCurrent();
  ULongFromUser = RtlReadULongFromUser(a2);
  if ( !ULongFromUser )
  {
    v24 = -1073741811;
    v37 = -1073741811;
    goto LABEL_19;
  }
  CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v18, v14);
  ProbeForWrite(a3, 216LL * ULongFromUser, CurrentProcessWow64Process != 0 ? 1 : 4);
  v21 = Win32AllocPoolWithQuotaZInitImpl(v20, 216LL * ULongFromUser, 1665430357LL);
  v41 = v21;
  if ( !v21 )
  {
    ExRaiseStatus(STATUS_NO_MEMORY);
  }
  if ( v40 != (void (__fastcall *)(char *))-1LL )
  {
    BugCheckParameter4 = PtiCurrent();
    KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, (ULONG_PTR)v21, (ULONG_PTR)BugCheckParameter4);
  }
  v22 = PtiCurrent();
  BugCheckParameter2[0] = *((_QWORD *)v22 + 47);
  *((_QWORD *)v22 + 47) = BugCheckParameter2;
  BugCheckParameter2[1] = (ULONG_PTR)v21;
  v40 = GreDeleteFastMutex;
  v23 = 4LL;
  v38 = a1 & 4;
  if ( (a1 & 4) != 0 )
  {
    ProbeForWrite(a4, 4uLL, 4u);
  }
  else if ( a4 )
  {
    v24 = -1073741811;
    v37 = -1073741811;
    goto LABEL_19;
  }
  if ( Address )
  {
    v26 = PsGetCurrentProcessWow64Process(v23, v14);
    ProbeForWrite(Address, 0x1CuLL, v26 != 0 ? 1 : 4);
  }
  v29 = 0;
  if ( v17 == 4 )
  {
    DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v23);
    v29 = (*(unsigned __int8 (**)(void))(DxgkWin32kInterface + 536))() != 0;
  }
  if ( v29 )
  {
    a1 = a1 & 0xEFFFFFF8 | 0x10000002;
  }
  if ( Address )
  {
    DrvSampleDisplayState((__int64)&v42);
    v9 = v44;
    v45 = v42;
  }
  v34[0] = 0;
  v30 = (enum DISPLAYCONFIG_TOPOLOGY_ID *)&v36;
  if ( v29 )
  {
    v30 = 0LL;
  }
  v24 = DrvQueryDisplayConfigAndLeaveUserCrit(a1, &ULongFromUser, v21, v30);
  if ( v24 >= 0 && v29 )
  {
    if ( ULongFromUser > 1 )
    {
      for ( i = 1; i < ULongFromUser; ++i )
      {
        v33 = 54LL * i;
        if ( v21[29] != v21[v33 + 29] )
        {
          break;
        }
        if ( v21[30] != v21[v33 + 30] )
        {
          break;
        }
      }
      v36 = i < ULongFromUser ? 4 : 2;
    }
    else
    {
      v36 = 1;
    }
  }
  if ( v24 != -1073741789 )
  {
    if ( v24 == -2147483643 )
    {
      v24 = -1073741789;
    }
    else
    {
      v24 = QdcSdcTranslateStatusDefault(v24);
    }
  }
  RtlCopyVolatileMemory(a3, v21, 216LL * ULongFromUser);
  RtlWriteULongToUser(a2, ULongFromUser);
  if ( v38 )
  {
    *a4 = v36;
  }
  if ( Address )
  {
    *Address = v45;
    *((_QWORD *)Address + 2) = v43;
    *((_DWORD *)Address + 6) = v9;
  }
LABEL_19:
  MaybeEnterLeaveCritSharedOnly::~MaybeEnterLeaveCritSharedOnly((MaybeEnterLeaveCritSharedOnly *)v34, v14, v16);
  Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2, v27);
  return (unsigned int)v24;
}
