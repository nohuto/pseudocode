/*
 * XREFs of NtUserGetDwmCursorShape
 * Callers:
 *     <none>
 * Callees:
 *     ?FreeTelemetryInfoBitmaps@CursorApiRouter@@QEAAXPEAUCursorTelemetryInfo@@@Z
 *     ?GetTelemetryInfo@CursorApiRouter@@QEAAXPEAUCursorTelemetryInfo@@@Z
 *     ?UserGetDwmCursorShape@CursorApiRouter@@QEAAKKREAXKV?$UserModePointer@K@@@Z
 *     __security_check_cookie
 *     Feature_DesktopDWMCursor_DiagnosticHotkey__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RtlCopyVolatileMemory
 *     RtlWriteULongToUser
 *     UserSetLastError
 */

_BOOL8 __fastcall NtUserGetDwmCursorShape(__int64 a1, char *a2, __int64 a3, _DWORD *a4)
{
  SIZE_T v5; // r15
  int v7; // edi
  __int64 CurrentProcess; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  int v12; // r8d
  BOOL v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  char *v17; // r14
  unsigned int v18; // edi
  __int64 v19; // rdx
  __int64 v20; // rcx
  CursorApiRouter *v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 UserSessionState; // rax
  int DwmCursorShape; // eax
  _QWORD Source[4]; // [rsp+60h] [rbp-128h] BYREF
  int v28; // [rsp+80h] [rbp-108h]
  __int128 v29; // [rsp+84h] [rbp-104h]
  __int128 v30; // [rsp+94h] [rbp-F4h]
  __int64 v31; // [rsp+A4h] [rbp-E4h]
  char v32; // [rsp+ACh] [rbp-DCh]
  __int16 v33; // [rsp+ADh] [rbp-DBh]
  char v34; // [rsp+AFh] [rbp-D9h]
  __int128 v35; // [rsp+B0h] [rbp-D8h]
  __int128 v36; // [rsp+C0h] [rbp-C8h]
  __int128 v37; // [rsp+D0h] [rbp-B8h]
  __int64 v38; // [rsp+E0h] [rbp-A8h]
  __int128 v39; // [rsp+E8h] [rbp-A0h]
  __int128 v40; // [rsp+F8h] [rbp-90h]
  volatile void *v41; // [rsp+108h] [rbp-80h]
  size_t Length; // [rsp+110h] [rbp-78h]
  __int128 v43; // [rsp+118h] [rbp-70h]
  __int128 v44; // [rsp+128h] [rbp-60h]
  volatile void *v45; // [rsp+138h] [rbp-50h]
  size_t v46; // [rsp+140h] [rbp-48h]

  v5 = (unsigned int)a3;
  v7 = a1;
  CurrentProcess = PsGetCurrentProcess(a1, a2, a3, a4);
  if ( !(unsigned int)UserUnsafeIsProcessDwm(CurrentProcess) )
  {
    v12 = 29747;
LABEL_3:
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, v12);
LABEL_4:
    v13 = 0;
    UserSetLastError(5);
    return v13;
  }
  if ( (unsigned __int8)IsInputThread(v10, v9, v11) )
  {
    if ( a2 )
    {
      ProbeForWrite(a2, v5, 1u);
    }
    ProbeForWrite(a4, 4uLL, 1u);
    UserSessionState = W32GetUserSessionState(v23, v22);
    DwmCursorShape = CursorApiRouter::UserGetDwmCursorShape(*(_QWORD *)(UserSessionState + 37480), v7, a2, v5, a4);
    v13 = DwmCursorShape == 0;
    if ( DwmCursorShape )
    {
      v13 = 0;
      UserSetLastError(DwmCursorShape);
    }
  }
  else
  {
    if ( !(unsigned int)Feature_DesktopDWMCursor_DiagnosticHotkey__private_IsEnabledDeviceUsageNoInline() )
    {
      v12 = 29843;
      goto LABEL_3;
    }
    if ( v7 != -2 )
    {
      goto LABEL_4;
    }
    memset(Source, 0, sizeof(Source));
    v28 = 0;
    v29 = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    v32 = 0;
    v33 = 0;
    v34 = 0;
    v35 = 0LL;
    v36 = 0LL;
    v37 = 0LL;
    v38 = 0LL;
    v39 = 0LL;
    v40 = 0LL;
    v41 = 0LL;
    Length = 0LL;
    v43 = 0LL;
    v44 = 0LL;
    v45 = 0LL;
    v46 = 0LL;
    ProbeForWrite(a2, v5, 2u);
    if ( (unsigned int)v5 >= 0xE8 )
    {
      v16 = W32GetUserSessionState(v15, v14);
      CursorApiRouter::GetTelemetryInfo(*(CursorApiRouter **)(v16 + 37480), (struct CursorTelemetryInfo *)Source);
      RtlCopyVolatileMemory(a2, Source, 0xE8uLL);
      v17 = a2 + 232;
      v18 = v5 - 232;
      if ( v41 )
      {
        if ( v18 < (unsigned int)Length )
        {
          *((_QWORD *)a2 + 21) = 0LL;
        }
        else
        {
          RtlCopyVolatileMemory(a2 + 232, v41, (unsigned int)Length);
          *((_QWORD *)a2 + 21) = v17;
          v17 += (unsigned int)Length;
          v18 -= Length;
        }
      }
      if ( v45 )
      {
        if ( v18 < (unsigned int)v46 )
        {
          *((_QWORD *)a2 + 27) = 0LL;
        }
        else
        {
          RtlCopyVolatileMemory(v17, v45, (unsigned int)v46);
          *((_QWORD *)a2 + 27) = v17;
          v18 -= v46;
        }
      }
      RtlWriteULongToUser(a4, v5 - v18);
      W32GetUserSessionState(v20, v19);
      CursorApiRouter::FreeTelemetryInfoBitmaps(v21, (struct CursorTelemetryInfo *)Source);
    }
    return 0;
  }
  return v13;
}
