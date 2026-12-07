/*
 * XREFs of NtUserSBGetParms
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     __security_check_cookie
 *     _SBGetParms
 *     Feature_UserModeNonClientScrollBars2__private_IsEnabledDeviceUsageNoInline
 *     GetScrollbarTypeString
 *     SetLastNtError
 *     W32AttachToProcessAndExecute__lambda_735e0558695e6dec8da91e7614b43783___
 *     WPP_RECORDER_AND_TRACE_SF_s
 *     WPP_RECORDER_AND_TRACE_SF_sq
 */

__int64 __fastcall NtUserSBGetParms(__int64 a1, int a2, __int128 *a3, WPP_TRACE_CONTROL_BLOCK *a4)
{
  char v6; // di
  __int64 v7; // rdx
  WPP_TRACE_CONTROL_BLOCK *v8; // rcx
  __int64 v9; // rsi
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // ebx
  char v13; // si
  __int64 UserSessionState; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  const char *ScrollbarTypeString; // rax
  void *v18; // r9
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 *v22; // rcx
  __int64 v23; // r15
  __int64 v24; // r8
  char v25; // si
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // r8
  const char *v29; // rax
  void *v30; // r9
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // r8
  __int64 v36; // r9
  int v37; // eax
  __int128 v41; // [rsp+90h] [rbp-78h] BYREF
  __int128 *v42; // [rsp+A0h] [rbp-68h]
  __int64 v43; // [rsp+A8h] [rbp-60h]
  __int128 v44; // [rsp+B0h] [rbp-58h] BYREF
  _WPP_TRACE_CONTROL_BLOCK *Next; // [rsp+C0h] [rbp-48h]
  int Logger; // [rsp+C8h] [rbp-40h]

  v44 = 0LL;
  Next = 0LL;
  Logger = 0;
  v6 = 1;
  EnterLeaveCritShared::EnterLeaveCritShared((__int64 *)&v41, 1LL);
  v9 = ValidateHwnd(a1);
  v12 = 0;
  if ( v9 )
  {
    if ( a2 == 2 )
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v6 = 0;
      }
      v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v7, v10);
        ScrollbarTypeString = GetScrollbarTypeString(2, v15, v16, *(_QWORD *)(UserSessionState + 70528));
        WPP_RECORDER_AND_TRACE_SF_s(
          WPP_GLOBAL_Control->Logger,
          v6,
          v13,
          v18,
          2u,
          9u,
          0x1Au,
          (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
          ScrollbarTypeString);
      }
    }
    else if ( (unsigned int)Feature_UserModeNonClientScrollBars2__private_IsEnabledDeviceUsageNoInline(v8, v7, v10, v11)
           && (v22 = *(__int64 **)(*(_QWORD *)(v9 + 16) + 456LL),
               v23 = *v22,
               PsGetCurrentProcess(v22, v19, v20, v21) == v23) )
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v6 = 0;
      }
      v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v26 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v7, v24);
        v29 = GetScrollbarTypeString(a2, v27, v28, *(_QWORD *)(v26 + 70528));
        WPP_RECORDER_AND_TRACE_SF_sq(
          WPP_GLOBAL_Control->Logger,
          v6,
          v25,
          v30,
          2u,
          9u,
          0x1Bu,
          (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
          v29,
          v23);
      }
    }
    else
    {
      ProbeForWrite(a4, 0x1CuLL, 1u);
      v44 = *(_OWORD *)&a4->Callback;
      Next = a4->Next;
      Logger = a4->Logger;
      if ( (unsigned int)Feature_UserModeNonClientScrollBars2__private_IsEnabledDeviceUsageNoInline(v32, v31, v33, v34) )
      {
        *(_QWORD *)&v41 = v9;
        DWORD2(v41) = a2;
        v42 = &v44;
        v37 = W32AttachToProcessAndExecute__lambda_735e0558695e6dec8da91e7614b43783_(
                **(PRKPROCESS **)(*(_QWORD *)(v9 + 16) + 456LL),
                (__int64)&v41,
                v35,
                v36);
      }
      else
      {
        v43 = 1LL;
        ProbeForRead(a3, 1uLL, 4u);
        v41 = *a3;
        v44 = *(_OWORD *)&a4->Callback;
        Next = a4->Next;
        Logger = a4->Logger;
        v37 = SBGetParms(v9, a2, &v41, &v44);
      }
      v12 = v37;
      v8 = a4;
      *(_OWORD *)&a4->Callback = v44;
      a4->Next = Next;
      LODWORD(a4->Logger) = Logger;
    }
  }
  UserSessionSwitchLeaveCrit(v8, v7);
  return v12;
}
