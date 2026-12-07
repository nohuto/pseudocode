/*
 * XREFs of NtGdiExtEscape
 * Callers:
 *     <none>
 * Callees:
 *     ??0EUDCCountRegion@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ?GreExtEscape@@YAHPEAUHDC__@@HHPEADH1@Z
 *     ?GreIsUMPD@@YA_NPEAUHDC__@@@Z
 *     ?GreScalingDispatchEscape@@YAJPEAUtagGDISCALE_ESCAPE_ARGUMENT@@@Z
 *     ?IsCurrentProcessUmfdHost@UmfdHostLifeTimeManager@@SA_NXZ
 *     ?IsReady@EUDCCountRegion@@QEBA_NXZ
 *     ?UmfdDispatchEscape@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 *     ?UmfdDispatchWinLogonEscape@@YAXPEAUtagUMFD_WINLOGON_ESCAPE_ARGUMENT@@@Z
 *     __security_check_cookie
 *     Feature_Servicing_UmfdDeadlockFix__private_IsEnabledDeviceUsageNoInline
 *     GreNamedEscape
 *     memset_0
 *     PALLOCNOZ
 */

__int64 __fastcall NtGdiExtEscape(
        __int64 a1,
        __int64 a2,
        int a3,
        unsigned int a4,
        signed int a5,
        struct tagUMFD_WINLOGON_ESCAPE_ARGUMENT *a6,
        signed int a7,
        char *a8)
{
  signed int v8; // ebx
  unsigned int v9; // r13d
  int v10; // r12d
  int v11; // r15d
  char *v12; // rsi
  struct tagUMFD_WINLOGON_ESCAPE_ARGUMENT *v13; // r14
  __int64 v14; // rdx
  __int64 v15; // rcx
  signed int v17; // eax
  __int64 v18; // rcx
  __int64 SessionState; // rax
  unsigned int v20; // eax
  __int64 v21; // rax
  unsigned int v22; // eax
  wchar_t *Str1; // [rsp+60h] [rbp-348h]
  unsigned int WinLogonW32PID; // [rsp+70h] [rbp-338h]
  __int64 v29; // [rsp+90h] [rbp-318h] BYREF
  __int128 v30; // [rsp+98h] [rbp-310h]
  __int64 v31; // [rsp+A8h] [rbp-300h]
  __int64 v32; // [rsp+B0h] [rbp-2F8h] BYREF
  __int128 v33; // [rsp+B8h] [rbp-2F0h]
  __int64 v34; // [rsp+C8h] [rbp-2E0h]
  _BYTE v35[56]; // [rsp+D0h] [rbp-2D8h] BYREF
  char v36; // [rsp+108h] [rbp-2A0h] BYREF
  char v37; // [rsp+128h] [rbp-280h] BYREF
  _WORD v38[264]; // [rsp+150h] [rbp-258h] BYREF

  v8 = a7;
  Str1 = 0LL;
  v9 = -1;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v10 = 0;
  v11 = 0;
  v12 = 0LL;
  v13 = 0LL;
  if ( a5 < 0 || a7 < 0 || a3 < 0 || a1 && a2 )
  {
    goto LABEL_75;
  }
  WinLogonW32PID = GrepGetWinLogonW32PID();
  if ( WinLogonW32PID && WinLogonW32PID == ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
  {
    UmfdDispatchWinLogonEscape(a6);
    return 0LL;
  }
  if ( UmfdHostLifeTimeManager::IsCurrentProcessUmfdHost(v15, v14) )
  {
    UmfdDispatchEscape(a6);
    return 0LL;
  }
  if ( a2 )
  {
    if ( a3 > 260 )
    {
      goto LABEL_75;
    }
    Str1 = v38;
    GreProbeAndReadFromUntrustedVa((__int64)v38, 2LL * a3, a2, 2LL * a3, 2LL);
    v38[a3] = 0;
    v8 = a7;
  }
  if ( Str1 && !_wcsicmp(Str1, L"GSESC") && (int)GreScalingDispatchEscape(a6) >= 0 )
  {
    return 0LL;
  }
  if ( a5 )
  {
    if ( GreIsUMPD(a1) )
    {
      v17 = a5;
      if ( a5 > 32 )
      {
        v13 = a6;
        GreProbeForReadFromUntrustedVa((__int64)a6, a5, 1LL);
        goto LABEL_29;
      }
    }
    else
    {
      v17 = a5;
      if ( a5 > 32 )
      {
        if ( a5 <= 40960000 )
        {
          v13 = (struct tagUMFD_WINLOGON_ESCAPE_ARGUMENT *)PALLOCNOZ(a5, 1886221383LL);
          v17 = a5;
        }
        if ( !v13 )
        {
          goto LABEL_75;
        }
        v10 = 1;
        goto LABEL_28;
      }
    }
    v13 = (struct tagUMFD_WINLOGON_ESCAPE_ARGUMENT *)&v36;
LABEL_28:
    GreProbeAndReadFromUntrustedVa((__int64)v13, v17, (__int64)a6, v17, 1LL);
  }
LABEL_29:
  if ( v8 )
  {
    if ( GreIsUMPD(a1) )
    {
      v12 = a8;
      GreProbeForWriteToUntrustedVa((__int64)a8, v8, 1LL);
    }
    else
    {
      if ( v8 > 32 )
      {
        if ( v8 <= 40960000 )
        {
          v12 = (char *)PALLOCNOZ(v8, 1886221383LL);
        }
        if ( !v12 )
        {
          goto LABEL_75;
        }
        v11 = 1;
      }
      else
      {
        v12 = &v37;
      }
      memset_0(v12, 0, v8);
    }
  }
  if ( (unsigned int)Feature_Servicing_UmfdDeadlockFix__private_IsEnabledDeviceUsageNoInline() )
  {
    SessionState = W32GetSessionState(v18);
    EUDCCountRegion::EUDCCountRegion(
      (EUDCCountRegion *)v35,
      (struct Gre::Font::GLOBALS *)(*(_QWORD *)(SessionState + 96) + 4864LL));
    if ( EUDCCountRegion::IsReady((EUDCCountRegion *)v35) )
    {
      if ( v10 && v13 )
      {
        PushThreadGuardedObject((__int64)&v29, (__int64)v13, (__int64)Win32FreePool);
      }
      if ( v11 && v12 )
      {
        PushThreadGuardedObject((__int64)&v32, (__int64)v12, (__int64)Win32FreePool);
      }
      if ( Str1 )
      {
        v20 = GreNamedEscape(Str1, a4, a5, v13, v8, v12);
      }
      else
      {
        v20 = GreExtEscape(a1, a4, a5, (char *)v13, v8, v12);
      }
      v9 = v20;
      if ( v10 && v13 )
      {
        PopThreadGuardedObject((__int64)&v29);
      }
      if ( v11 && v12 )
      {
        PopThreadGuardedObject((__int64)&v32);
      }
    }
    EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v35);
  }
  else
  {
    if ( v10 && v13 )
    {
      PushThreadGuardedObject((__int64)&v29, (__int64)v13, (__int64)Win32FreePool);
    }
    if ( v11 && v12 )
    {
      PushThreadGuardedObject((__int64)&v32, (__int64)v12, (__int64)Win32FreePool);
    }
    v21 = W32GetSessionState(v18);
    EUDCCountRegion::EUDCCountRegion(
      (EUDCCountRegion *)v35,
      (struct Gre::Font::GLOBALS *)(*(_QWORD *)(v21 + 96) + 4864LL));
    if ( Str1 )
    {
      v22 = GreNamedEscape(Str1, a4, a5, v13, v8, v12);
    }
    else
    {
      v22 = GreExtEscape(a1, a4, a5, (char *)v13, v8, v12);
    }
    v9 = v22;
    EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v35);
    if ( v10 && v13 )
    {
      PopThreadGuardedObject((__int64)&v29);
    }
    if ( v11 && v12 )
    {
      PopThreadGuardedObject((__int64)&v32);
    }
  }
  if ( v8 && v12 != a8 )
  {
    GreProbeAndWriteToUntrustedVa((__int64)a8, v8, (__int64)v12, v8, 1LL);
  }
LABEL_75:
  if ( v11 && v12 )
  {
    Win32FreePool(v12);
  }
  if ( v10 )
  {
    if ( v13 )
    {
      Win32FreePool(v13);
    }
  }
  return v9;
}
