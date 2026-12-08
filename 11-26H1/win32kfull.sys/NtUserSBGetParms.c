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

__int64 __fastcall NtUserSBGetParms(__int64 a1, unsigned int a2, __int128 *a3, WPP_TRACE_CONTROL_BLOCK *a4)
{
  char v6; // di
  __int64 v7; // rdx
  WPP_TRACE_CONTROL_BLOCK *v8; // rcx
  __int64 v9; // rsi
  int v10; // ebx
  char v11; // si
  const char *ScrollbarTypeString; // rax
  void *v13; // r9
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 *v17; // rcx
  __int64 v18; // r15
  char v19; // si
  const char *v20; // rax
  void *v21; // r9
  __int64 v22; // r8
  __int64 v23; // r9
  int v24; // eax
  __int128 v28; // [rsp+90h] [rbp-78h] BYREF
  __int128 *v29; // [rsp+A0h] [rbp-68h]
  __int64 v30; // [rsp+A8h] [rbp-60h]
  __int128 v31; // [rsp+B0h] [rbp-58h] BYREF
  _WPP_TRACE_CONTROL_BLOCK *Next; // [rsp+C0h] [rbp-48h]
  int Logger; // [rsp+C8h] [rbp-40h]

  v31 = 0LL;
  Next = 0LL;
  Logger = 0;
  v6 = 1;
  EnterLeaveCritShared::EnterLeaveCritShared((__int64 *)&v28, 1LL);
  v9 = ValidateHwnd(a1);
  v10 = 0;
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
      v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        W32GetUserSessionState(WPP_GLOBAL_Control, v7);
        ScrollbarTypeString = GetScrollbarTypeString(2);
        WPP_RECORDER_AND_TRACE_SF_s(
          WPP_GLOBAL_Control->Logger,
          v6,
          v11,
          v13,
          2u,
          9u,
          0x1Au,
          (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
          ScrollbarTypeString);
      }
    }
    else if ( (unsigned int)Feature_UserModeNonClientScrollBars2__private_IsEnabledDeviceUsageNoInline()
           && (v17 = *(__int64 **)(*(_QWORD *)(v9 + 16) + 456LL),
               v18 = *v17,
               PsGetCurrentProcess(v17, v14, v15, v16) == v18) )
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v6 = 0;
      }
      v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        W32GetUserSessionState(WPP_GLOBAL_Control, v7);
        v20 = GetScrollbarTypeString(a2);
        WPP_RECORDER_AND_TRACE_SF_sq(
          WPP_GLOBAL_Control->Logger,
          v6,
          v19,
          v21,
          2u,
          9u,
          0x1Bu,
          (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
          v20,
          v18);
      }
    }
    else
    {
      ProbeForWrite(a4, 0x1CuLL, 1u);
      v31 = *(_OWORD *)&a4->Callback;
      Next = a4->Next;
      Logger = a4->Logger;
      if ( (unsigned int)Feature_UserModeNonClientScrollBars2__private_IsEnabledDeviceUsageNoInline() )
      {
        *(_QWORD *)&v28 = v9;
        DWORD2(v28) = a2;
        v29 = &v31;
        v24 = W32AttachToProcessAndExecute__lambda_735e0558695e6dec8da91e7614b43783_(
                **(PRKPROCESS **)(*(_QWORD *)(v9 + 16) + 456LL),
                (__int64)&v28,
                v22,
                v23);
      }
      else
      {
        v30 = 1LL;
        ProbeForRead(a3, 1uLL, 4u);
        v28 = *a3;
        v31 = *(_OWORD *)&a4->Callback;
        Next = a4->Next;
        Logger = a4->Logger;
        v24 = SBGetParms(v9, a2, &v28, &v31);
      }
      v10 = v24;
      v8 = a4;
      *(_OWORD *)&a4->Callback = v31;
      a4->Next = Next;
      LODWORD(a4->Logger) = Logger;
    }
  }
  UserSessionSwitchLeaveCrit(v8, v7);
  return v10;
}
