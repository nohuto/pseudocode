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
  __int64 v2; // rdx
  __int64 v3; // rcx
  char *v4; // r14
  char v5; // di
  __int64 v6; // rdx
  char v7; // bl
  void *v8; // r9
  int v9; // esi
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // r13
  char *v12; // rax
  int v13; // r12d
  __int64 v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rdx
  char v17; // bl
  char v18; // r13
  __int64 v19; // rax
  __int64 v20; // rbx
  char v21; // bl
  void *v22; // r9
  int v23; // ecx
  unsigned __int8 v24; // al
  __int64 v25; // rdx
  __int64 v26; // rcx
  char v28; // di
  char v29; // bl
  __int64 UserSessionState; // rax
  size_t Size[2]; // [rsp+90h] [rbp-B8h] BYREF
  __int128 v32; // [rsp+A0h] [rbp-A8h] BYREF
  __int128 v33; // [rsp+B0h] [rbp-98h]
  __int128 v34; // [rsp+C0h] [rbp-88h]
  __int128 v35; // [rsp+D0h] [rbp-78h]
  __int128 v36; // [rsp+E0h] [rbp-68h]
  volatile void *Addressa[2]; // [rsp+F0h] [rbp-58h]
  __int64 v38; // [rsp+100h] [rbp-48h]

  if ( !(unsigned int)Feature_UserModeMenus__private_IsEnabledDeviceUsageNoInline()
    || !*(_DWORD *)(W32GetUserSessionState(v3, v2) + 20296) )
  {
    v28 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v29 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v28 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v2);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v28,
        v29,
        *(void **)(UserSessionState + 70528),
        3u,
        0xEu,
        0x78u,
        (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
    }
    v23 = 50;
    goto LABEL_54;
  }
  v4 = 0LL;
  v5 = 1;
  ProbeForRead(Address, 1uLL, 1u);
  v32 = *Address;
  v33 = Address[1];
  v34 = Address[2];
  v35 = Address[3];
  v36 = Address[4];
  *(_OWORD *)Addressa = Address[5];
  v38 = *((_QWORD *)Address + 12);
  if ( (_DWORD)v32 != 104 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v5 = 0;
    }
    v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v8 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v6) + 70528);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v5,
        v7,
        v8,
        3u,
        0xEu,
        0x7Au,
        (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
        (_DWORD)v32);
    }
LABEL_37:
    v23 = 87;
LABEL_54:
    UserSetLastError(v23);
    return 0LL;
  }
  v9 = DWORD1(v32);
  if ( (DWORD1(v32) == 6 || DWORD1(v32) == 9)
    && (BYTE12(v33) & 0x40) != 0
    && ((unsigned __int64)Addressa[0] & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    v10 = 2LL * LODWORD(Addressa[1]);
    if ( v10 > 0xFFFFFFFF
      || (unsigned int)(LODWORD(Addressa[1]) + 1) < LODWORD(Addressa[1])
      || (v11 = 2LL * (unsigned int)(LODWORD(Addressa[1]) + 1), v11 > 0xFFFFFFFF) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v5 = 0;
      }
      v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v22 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v6) + 70528);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v5,
          v21,
          v22,
          3u,
          0xEu,
          0x7Bu,
          (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
          LODWORD(Addressa[1]));
      }
      goto LABEL_37;
    }
    Size[0] = (unsigned int)v10;
    ProbeForRead(Addressa[0], (unsigned int)v10, 2u);
    v12 = (char *)Win32AllocPoolWithQuotaZInit((unsigned int)v11, 1852140885LL);
    v4 = v12;
    if ( !v12 )
    {
      ExRaiseStatus(STATUS_NO_MEMORY);
    }
    memmove(v12, (const void *)Addressa[0], Size[0]);
    *(_WORD *)&v4[v10] = 0;
    Addressa[0] = v4;
  }
  v13 = 0;
  v14 = EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)Size, v15);
  if ( *(_QWORD *)(v14 + 488) )
  {
    v24 = Menus::DoMenuOperation((struct tagDOMENUOP *)&v32);
    v13 = v24;
    v20 = v24;
    v9 = DWORD1(v32);
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || (v17 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v17 = 0;
    }
    v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v17 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v19 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v16);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v17,
        v18,
        *(void **)(v19 + 70528),
        3u,
        0xEu,
        0x7Cu,
        (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
    }
    UserSetLastError(5023);
    v20 = 0LL;
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)Size);
  UserSessionSwitchLeaveCrit(v26, v25);
  if ( v4 )
  {
    Win32FreePool(v4);
  }
  if ( v13 && v9 == 1 )
  {
    ProbeForWrite(Address, 0x68uLL, 1u);
    *((_QWORD *)Address + 1) = *((_QWORD *)&v32 + 1);
  }
  return v20;
}
