/*
 * XREFs of NtUserDoMenuOperation
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?DoMenuOperation@Menus@@YA_NPEAUtagDOMENUOP@@@Z
 *     __security_check_cookie
 *     Feature_UserModeMenus__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     SetLastNtError
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

__int64 __fastcall NtUserDoMenuOperation(__int128 *Address)
{
  int v2; // edx
  int v3; // ecx
  __int64 v4; // r8
  char *v5; // r14
  char v6; // di
  int v7; // edx
  __int64 v8; // r8
  char v9; // bl
  void *v10; // r9
  int v11; // esi
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // r13
  char *v14; // rax
  int v15; // r12d
  __int64 v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // r8
  char v22; // bl
  char v23; // r13
  __int64 v24; // rax
  __int64 v25; // rbx
  char v26; // bl
  void *v27; // r9
  int v28; // ecx
  unsigned __int8 v29; // al
  __int64 v30; // rdx
  __int64 v31; // rcx
  char v33; // di
  char v34; // bl
  __int64 UserSessionState; // rax
  size_t Size[2]; // [rsp+90h] [rbp-B8h] BYREF
  __int128 v37; // [rsp+A0h] [rbp-A8h] BYREF
  __int128 v38; // [rsp+B0h] [rbp-98h]
  __int128 v39; // [rsp+C0h] [rbp-88h]
  __int128 v40; // [rsp+D0h] [rbp-78h]
  __int128 v41; // [rsp+E0h] [rbp-68h]
  volatile void *Addressa[2]; // [rsp+F0h] [rbp-58h]
  __int64 v43; // [rsp+100h] [rbp-48h]

  if ( !(unsigned int)Feature_UserModeMenus__private_IsEnabledDeviceUsageNoInline()
    || !*(_DWORD *)(W32GetUserSessionState(v3, v2, v4) + 20296) )
  {
    v33 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v34 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v33 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState((unsigned int)&WPP_RECORDER_INITIALIZED, v2, v4);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v33,
        v34,
        *(void **)(UserSessionState + 70528),
        3u,
        0xEu,
        0x78u,
        (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
    }
    v28 = 50;
    goto LABEL_54;
  }
  v5 = 0LL;
  v6 = 1;
  ProbeForRead(Address, 1uLL, 1u);
  v37 = *Address;
  v38 = Address[1];
  v39 = Address[2];
  v40 = Address[3];
  v41 = Address[4];
  *(_OWORD *)Addressa = Address[5];
  v43 = *((_QWORD *)Address + 12);
  if ( (_DWORD)v37 != 104 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v6 = 0;
    }
    v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v10 = *(void **)(W32GetUserSessionState((unsigned int)&WPP_RECORDER_INITIALIZED, v7, v8) + 70528);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v6,
        v9,
        v10,
        3u,
        0xEu,
        0x7Au,
        (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
        (_DWORD)v37);
    }
LABEL_37:
    v28 = 87;
LABEL_54:
    UserSetLastError(v28);
    return 0LL;
  }
  v11 = DWORD1(v37);
  if ( (DWORD1(v37) == 6 || DWORD1(v37) == 9)
    && (BYTE12(v38) & 0x40) != 0
    && ((unsigned __int64)Addressa[0] & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    v12 = 2LL * LODWORD(Addressa[1]);
    if ( v12 > 0xFFFFFFFF
      || (unsigned int)(LODWORD(Addressa[1]) + 1) < LODWORD(Addressa[1])
      || (v13 = 2LL * (unsigned int)(LODWORD(Addressa[1]) + 1), v13 > 0xFFFFFFFF) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v6 = 0;
      }
      v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v27 = *(void **)(W32GetUserSessionState((unsigned int)&WPP_RECORDER_INITIALIZED, v7, v8) + 70528);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v6,
          v26,
          v27,
          3u,
          0xEu,
          0x7Bu,
          (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
          LODWORD(Addressa[1]));
      }
      goto LABEL_37;
    }
    Size[0] = (unsigned int)v12;
    ProbeForRead(Addressa[0], (unsigned int)v12, 2u);
    v14 = (char *)Win32AllocPoolWithQuotaZInit((unsigned int)v13, 1852140885LL);
    v5 = v14;
    if ( !v14 )
    {
      ExRaiseStatus(STATUS_NO_MEMORY);
    }
    memmove(v14, (const void *)Addressa[0], Size[0]);
    *(_WORD *)&v5[v12] = 0;
    Addressa[0] = v5;
  }
  v15 = 0;
  v16 = EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)Size, v17, v18, v19);
  if ( *(_QWORD *)(v16 + 488) )
  {
    v29 = Menus::DoMenuOperation((struct tagDOMENUOP *)&v37, v20, v21);
    v15 = v29;
    v25 = v29;
    v11 = DWORD1(v37);
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || (v22 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v22 = 0;
    }
    v23 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v24 = W32GetUserSessionState((unsigned int)&WPP_RECORDER_INITIALIZED, v20, v21);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v22,
        v23,
        *(void **)(v24 + 70528),
        3u,
        0xEu,
        0x7Cu,
        (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
    }
    UserSetLastError(5023);
    v25 = 0LL;
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)Size);
  UserSessionSwitchLeaveCrit(v31, v30);
  if ( v5 )
  {
    Win32FreePool(v5);
  }
  if ( v15 && v11 == 1 )
  {
    ProbeForWrite(Address, 0x68uLL, 1u);
    *((_QWORD *)Address + 1) = *((_QWORD *)&v37 + 1);
  }
  return v25;
}
