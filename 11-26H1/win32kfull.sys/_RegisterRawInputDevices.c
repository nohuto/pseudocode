/*
 * XREFs of _RegisterRawInputDevices
 * Callers:
 *     NtUserRegisterRawInputDevices
 *     RegisterModernAppThreadForRawKeyboard
 *     UnregisterModernAppThreadForRawKeyboard
 * Callees:
 *     ?AdjustLegacyDeviceFlags@@YAXPEAUtagPROCESSINFO@@@Z
 *     ?CleanupFreedTLCInfo@@YAXXZ
 *     ?FixupOrphanedExclusiveRequests@@YAXPEAUtagPROCESSINFO@@@Z
 *     ?HidRequestValidityCheck@@YAHQEAUtagRAWINPUTDEVICE@@PEBUtagPROCESS_HID_TABLE@@W4_REGISTER_RAW_INPUT_INTERNAL@@@Z
 *     ?RawInputListener@RawInput@InputTraceLogging@@SAXPEBUtagPROCESS_HID_TABLE@@@Z
 *     ?RegisterRawInputDevice@RawInput@InputTraceLogging@@SAXPEBUtagRAWINPUTDEVICE@@@Z
 *     ?SearchProcessHidRequest@@YAPEAUtagPROCESS_HID_REQUEST@@PEAUtagPROCESSINFO@@GGPEAK@Z
 *     ?SetProcDeviceRequest@@YAHPEAUtagPROCESSINFO@@PEAUtagRAWINPUTDEVICE@@PEAUtagPROCESS_HID_REQUEST@@KW4_REGISTER_RAW_INPUT_INTERNAL@@@Z
 *     ?UnregisterRawInputDevice@RawInput@InputTraceLogging@@SAXPEBUtagRAWINPUTDEVICE@@@Z
 *     AllocateProcessHidTable
 *     FreeHidProcessRequest
 *     UserSetLastError
 */

__int64 __fastcall RegisterRawInputDevices(__int64 a1, unsigned int a2, int a3)
{
  __int64 CurrentProcessWin32Process; // rax
  struct tagPROCESS_HID_TABLE **v7; // rbx
  struct tagPROCESS_HID_TABLE *v8; // rax
  unsigned int v9; // esi
  unsigned int v10; // edi
  __int64 v11; // rdx
  unsigned int i; // esi
  const struct tagRAWINPUTDEVICE *v13; // r14
  struct tagPROCESS_HID_REQUEST *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // edx
  int v19; // ecx
  __int64 v20; // r8
  int v21; // edx
  int v22; // ecx
  __int64 v23; // r8
  __int64 UserSessionState; // rax
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 ProcessHidTable; // rax
  __int128 v29; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v30; // [rsp+78h] [rbp+10h] BYREF

  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1);
  v7 = (struct tagPROCESS_HID_TABLE **)CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v7 = (struct tagPROCESS_HID_TABLE **)(-(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process);
  }
  v8 = v7[103];
  if ( v8 )
  {
    *((_QWORD *)v8 + 11) = 0LL;
    *((_DWORD *)v8 + 24) = 0;
  }
  v9 = 0;
  v10 = 1;
  while ( v9 < a2 )
  {
    v11 = (__int64)v7[103];
    v29 = *(_OWORD *)(a1 + 16LL * v9);
    if ( !(unsigned int)HidRequestValidityCheck((unsigned __int16 *)&v29, v11, a3) )
    {
      goto LABEL_14;
    }
    ++v9;
  }
  if ( !v7[103] )
  {
    ProcessHidTable = AllocateProcessHidTable();
    v7[103] = (struct tagPROCESS_HID_TABLE *)ProcessHidTable;
    if ( !ProcessHidTable )
    {
      UserSetLastError(8);
LABEL_14:
      v10 = 0;
      goto LABEL_15;
    }
    *(_QWORD *)(ProcessHidTable + 104) = v7;
  }
  for ( i = 0; i < a2; ++i )
  {
    v13 = (const struct tagRAWINPUTDEVICE *)(a1 + 16LL * i);
    v30 = 0;
    v14 = SearchProcessHidRequest((struct tagPROCESSINFO *)v7, v13->usUsagePage, v13->usUsage, &v30);
    if ( (v13->dwFlags & 1) != 0 )
    {
      if ( v14 )
      {
        FreeHidProcessRequest(v14, v30, v7[103]);
        InputTraceLogging::RawInput::UnregisterRawInputDevice(v13);
      }
    }
    else
    {
      if ( !(unsigned int)SetProcDeviceRequest(v7, v13, v14, v30, a3) )
      {
        goto LABEL_14;
      }
      InputTraceLogging::RawInput::RegisterRawInputDevice(v13, v15, v16, v17);
    }
  }
LABEL_15:
  if ( v7[103] )
  {
    AdjustLegacyDeviceFlags((struct tagPROCESSINFO *)v7);
    FixupOrphanedExclusiveRequests((struct tagPROCESSINFO *)v7);
    CleanupFreedTLCInfo(v19, v18, v20);
    UserSessionState = W32GetUserSessionState(v22, v21, v23);
    CHidInput::HandleDirectStartStopDeviceReadRequest(*(_QWORD *)(UserSessionState + 17880));
    InputTraceLogging::RawInput::RawInputListener(v7[103], v25, v26);
  }
  return v10;
}
