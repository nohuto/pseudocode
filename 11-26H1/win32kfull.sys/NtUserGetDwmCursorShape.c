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
  int v14; // edx
  int v15; // ecx
  __int64 v16; // r8
  __int64 v17; // rax
  char *v18; // r14
  unsigned int v19; // edi
  int v20; // edx
  int v21; // ecx
  __int64 v22; // r8
  CursorApiRouter *v23; // rcx
  int v24; // edx
  int v25; // ecx
  __int64 v26; // r8
  __int64 UserSessionState; // rax
  int DwmCursorShape; // eax
  _QWORD Source[4]; // [rsp+60h] [rbp-128h] BYREF
  int v31; // [rsp+80h] [rbp-108h]
  __int128 v32; // [rsp+84h] [rbp-104h]
  __int128 v33; // [rsp+94h] [rbp-F4h]
  __int64 v34; // [rsp+A4h] [rbp-E4h]
  char v35; // [rsp+ACh] [rbp-DCh]
  __int16 v36; // [rsp+ADh] [rbp-DBh]
  char v37; // [rsp+AFh] [rbp-D9h]
  __int128 v38; // [rsp+B0h] [rbp-D8h]
  __int128 v39; // [rsp+C0h] [rbp-C8h]
  __int128 v40; // [rsp+D0h] [rbp-B8h]
  __int64 v41; // [rsp+E0h] [rbp-A8h]
  __int128 v42; // [rsp+E8h] [rbp-A0h]
  __int128 v43; // [rsp+F8h] [rbp-90h]
  volatile void *v44; // [rsp+108h] [rbp-80h]
  size_t Length; // [rsp+110h] [rbp-78h]
  __int128 v46; // [rsp+118h] [rbp-70h]
  __int128 v47; // [rsp+128h] [rbp-60h]
  volatile void *v48; // [rsp+138h] [rbp-50h]
  size_t v49; // [rsp+140h] [rbp-48h]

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
    UserSessionState = W32GetUserSessionState(v25, v24, v26);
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
    v31 = 0;
    v32 = 0LL;
    v33 = 0LL;
    v34 = 0LL;
    v35 = 0;
    v36 = 0;
    v37 = 0;
    v38 = 0LL;
    v39 = 0LL;
    v40 = 0LL;
    v41 = 0LL;
    v42 = 0LL;
    v43 = 0LL;
    v44 = 0LL;
    Length = 0LL;
    v46 = 0LL;
    v47 = 0LL;
    v48 = 0LL;
    v49 = 0LL;
    ProbeForWrite(a2, v5, 2u);
    if ( (unsigned int)v5 >= 0xE8 )
    {
      v17 = W32GetUserSessionState(v15, v14, v16);
      CursorApiRouter::GetTelemetryInfo(*(CursorApiRouter **)(v17 + 37480), (struct CursorTelemetryInfo *)Source);
      RtlCopyVolatileMemory(a2, Source, 0xE8uLL);
      v18 = a2 + 232;
      v19 = v5 - 232;
      if ( v44 )
      {
        if ( v19 < (unsigned int)Length )
        {
          *((_QWORD *)a2 + 21) = 0LL;
        }
        else
        {
          RtlCopyVolatileMemory(a2 + 232, v44, (unsigned int)Length);
          *((_QWORD *)a2 + 21) = v18;
          v18 += (unsigned int)Length;
          v19 -= Length;
        }
      }
      if ( v48 )
      {
        if ( v19 < (unsigned int)v49 )
        {
          *((_QWORD *)a2 + 27) = 0LL;
        }
        else
        {
          RtlCopyVolatileMemory(v18, v48, (unsigned int)v49);
          *((_QWORD *)a2 + 27) = v18;
          v19 -= v49;
        }
      }
      RtlWriteULongToUser(a4, v5 - v19);
      W32GetUserSessionState(v21, v20, v22);
      CursorApiRouter::FreeTelemetryInfoBitmaps(v23, (struct CursorTelemetryInfo *)Source);
    }
    return 0;
  }
  return v13;
}
