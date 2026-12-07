/*
 * XREFs of rimFindMonitorForDigitizerWithQDCData
 * Callers:
 *     RIMEnableMonitorMappingForDevice
 *     RIMFindMonitorForDigitizer
 *     RIMIDECreatePointerDeviceInfo
 *     rimInUserCritCreatePointerDeviceInfo
 *     RIMOnDisplayStateChange
 * Callees:
 *     ?DrvDisplayConfigGetDeviceInfoInternal@@YAJPEAUDISPLAYCONFIG_DEVICE_INFO_HEADER@@_N@Z
 *     __security_check_cookie
 *     _wcsnicmp
 *     DrvDxgkGetMonitorDeviceObject
 *     isChildPartition
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMGetContainerId
 *     RIMGetDisplayMonitor
 *     RIMGetPanelId
 *     UserLogError
 *     wcsnlen
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall rimFindMonitorForDigitizerWithQDCData(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // r15d
  _DWORD *v4; // r12
  __int64 v5; // r13
  __int64 v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rsi
  __int64 v10; // r14
  __int64 v11; // r10
  int v12; // r11d
  int v13; // r9d
  _QWORD *v14; // r14
  __int64 v15; // rcx
  __int64 v16; // rsi
  __int64 v17; // rdx
  __int64 v18; // rsi
  __int64 v19; // rcx
  ULONG v20; // r8d
  __int64 v21; // rcx
  UINT32 *p_size; // rax
  int v23; // ecx
  int v24; // edx
  UINT32 *v25; // rax
  int v26; // ecx
  int v27; // edx
  int v28; // esi
  int v29; // eax
  _DWORD *v30; // rdx
  int v31; // eax
  __int64 v32; // r9
  int v33; // eax
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  char v38; // di
  char v39; // si
  __int64 UserSessionState; // rax
  int v41; // [rsp+40h] [rbp-C0h]
  int v42; // [rsp+48h] [rbp-B8h]
  int v43; // [rsp+4Ch] [rbp-B4h]
  int v44; // [rsp+50h] [rbp-B0h]
  __int64 v45; // [rsp+58h] [rbp-A8h]
  __int64 v46; // [rsp+70h] [rbp-90h]
  __int64 v47; // [rsp+78h] [rbp-88h]
  _DEVICE_OBJECT *v48; // [rsp+80h] [rbp-80h] BYREF
  _QWORD *v49; // [rsp+88h] [rbp-78h]
  __int64 v50; // [rsp+90h] [rbp-70h]
  __int64 v51; // [rsp+98h] [rbp-68h]
  __int64 v52; // [rsp+A0h] [rbp-60h]
  __int64 v53; // [rsp+A8h] [rbp-58h]
  PVOID Object; // [rsp+B0h] [rbp-50h] BYREF
  __int64 *v55; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v56; // [rsp+C0h] [rbp-40h]
  DISPLAYCONFIG_DEVICE_INFO_HEADER v57; // [rsp+D0h] [rbp-30h] BYREF
  _DWORD v58[3]; // [rsp+E4h] [rbp-1Ch] BYREF
  __int128 v59; // [rsp+F0h] [rbp-10h] BYREF
  struct DISPLAYCONFIG_DEVICE_INFO_HEADER v60[21]; // [rsp+100h] [rbp+0h] BYREF
  wchar_t Src[64]; // [rsp+2B0h] [rbp+1B0h] BYREF

  v3 = 0;
  v4 = (_DWORD *)a3;
  v5 = a2;
  v6 = a1;
  v7 = 0LL;
  v55 = 0LL;
  if ( !*(_DWORD *)(a1 + 1352) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 829);
  }
  if ( !v5 )
  {
    goto LABEL_91;
  }
  a1 = 0LL;
  a2 = 0LL;
  v8 = 0LL;
  a3 = 0LL;
  v46 = 0LL;
  v9 = 0LL;
  v47 = 0LL;
  v10 = 0LL;
  v53 = 0LL;
  v11 = 0LL;
  v50 = 0LL;
  v12 = 0;
  v51 = 0LL;
  v13 = 0;
  v52 = 0LL;
  v56 = 0LL;
  v45 = 0LL;
  v41 = 0;
  v42 = 0;
  v44 = 0;
  v43 = 0;
  if ( *(_DWORD *)v5 )
  {
    v14 = (_QWORD *)(v5 + 8);
    v49 = (_QWORD *)(v5 + 8);
    while ( 1 )
    {
      if ( (*(_DWORD *)(v6 + 168) & 0x40) != 0 )
      {
        if ( !isChildPartition(a1, a2, a3) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 859);
          v49 = v14;
        }
        v15 = *v14;
        memset(v58, 0, sizeof(v58));
        v57.size = 32;
        v16 = 216LL * v3;
        v57.adapterId = *(LUID *)(v16 + v15 + 16);
        v57.id = *(_DWORD *)(v16 + v15 + 28);
        v57.type = -24;
        if ( (int)DrvDisplayConfigGetDeviceInfoInternal(&v57, 0) >= 0
          && *(_DWORD *)(v6 + 1884) == v58[0]
          && __PAIR64__(*(_DWORD *)(v6 + 1896), *(_DWORD *)(v6 + 1888)) == *(_QWORD *)&v58[1] )
        {
          break;
        }
      }
      Object = 0LL;
      v48 = 0LL;
      v59 = 0LL;
      memset(Src, 0, 0x72uLL);
      v17 = *v14;
      v18 = 216LL * v3;
      v19 = *v14 + 16LL;
      v49 = v14;
      if ( (int)DrvDxgkGetMonitorDeviceObject(v18 + v19, *(_DWORD *)(v18 + v17 + 28), (__int64)&Object, (__int64)&v48) >= 0 )
      {
        if ( (int)RIMGetContainerId(v48, &v59, 0LL) < 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 903);
        }
        RIMGetPanelId(v48, Src, v20);
        ObfDereferenceObject(Object);
      }
      memset(v60, 0, sizeof(v60));
      v21 = *v14;
      v60[0].adapterId = *(LUID *)(v18 + *v14 + 16);
      v60[0].id = *(_DWORD *)(v18 + v21 + 28);
      v60[0].type = DISPLAYCONFIG_DEVICE_INFO_GET_TARGET_NAME;
      v60[0].size = 420;
      if ( (int)DrvDisplayConfigGetDeviceInfoInternal(v60, 0) >= 0 && LOWORD(v60[8].size) )
      {
        p_size = &v60[8].size;
        do
        {
          v23 = *(unsigned __int16 *)((char *)p_size + v6 + 1628 - (_QWORD)&v60[8].size);
          v24 = *(unsigned __int16 *)p_size - v23;
          if ( v24 )
          {
            break;
          }
          p_size = (UINT32 *)((char *)p_size + 2);
        }
        while ( v23 );
        if ( !v24 )
        {
          if ( v46 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 935);
          }
          v46 = v18 + *v14;
        }
        v25 = &v60[8].size;
        do
        {
          v26 = *(unsigned __int16 *)((char *)v25 + v6 + 1372 - (_QWORD)&v60[8].size);
          v27 = *(unsigned __int16 *)v25 - v26;
          if ( v27 )
          {
            break;
          }
          v25 = (UINT32 *)((char *)v25 + 2);
        }
        while ( v26 );
        if ( !v27 )
        {
          if ( v47 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 941);
          }
          v47 = v18 + *v14;
        }
      }
      if ( *(_OWORD *)(v6 + 2136) == v59 && v56 != *(_OWORD *)(v6 + 2136) )
      {
        ++v44;
        v53 = *(_QWORD *)(v5 + 8) + 216LL * v3;
      }
      v28 = wcsnlen((const wchar_t *)(v6 + 2156), 0x39uLL);
      v29 = wcsnlen(Src, 0x39uLL);
      if ( v28 && v29 && v28 == v29 && !wcsnicmp((const wchar_t *)(v6 + 2156), Src, 0x39uLL) )
      {
        v11 = *(_QWORD *)(v5 + 8) + 216LL * v3;
        ++v43;
        v45 = v11;
      }
      else
      {
        v11 = v45;
      }
      if ( *(_DWORD *)(v6 + 1368) == 6 )
      {
        v30 = (_DWORD *)(*(_QWORD *)(v5 + 8) + 216LL * v3);
        if ( *(_DWORD *)(v6 + 1884) == v30[4] && *(_DWORD *)(v6 + 1888) == v30[5] && *(_DWORD *)(v6 + 1892) == v30[6] )
        {
          v7 = *(_QWORD *)(v5 + 8) + 216LL * v3;
        }
      }
      a2 = *(_QWORD *)(v5 + 8);
      v31 = *(_DWORD *)(a2 + 216LL * v3 + 80);
      if ( v31 == 0x80000000 || (LOBYTE(a1) = 0, ((v31 - 11) & 0xFFFFFFFD) == 0) )
      {
        LOBYTE(a1) = 1;
      }
      v12 = v42;
      v32 = 216LL * v3;
      if ( (_BYTE)a1 )
      {
        ++v41;
        v9 = a2 + 216LL * v3;
        v10 = v52;
        v51 = v9;
      }
      else
      {
        v9 = v51;
        v12 = ++v42;
        v10 = a2 + 216LL * v3;
        v52 = v10;
      }
      a3 = v50;
      if ( !v50 )
      {
        a1 = 216LL * v3;
        if ( !*(_DWORD *)(a1 + a2 + 116) )
        {
          a1 = 216LL * v3;
          if ( !*(_DWORD *)(a1 + a2 + 120) )
          {
            a3 = a2 + v32;
            v50 = a2 + v32;
          }
        }
      }
      if ( ++v3 >= *(_DWORD *)v5 )
      {
        goto LABEL_59;
      }
      v14 = (_QWORD *)(v5 + 8);
    }
    v11 = v45;
    a3 = v50;
    v12 = v42;
    v10 = v52;
    v7 = v16 + *v49;
    v9 = v51;
LABEL_59:
    v13 = v43;
    a2 = v47;
    a1 = v46;
    v8 = v53;
  }
  if ( v4 )
  {
    *v4 = 0;
    if ( v12 )
    {
      *v4 = 1;
    }
  }
  if ( v7 )
  {
    goto LABEL_86;
  }
  if ( a1 )
  {
    v7 = a1;
    *(_DWORD *)(v6 + 1368) = 5;
    goto LABEL_86;
  }
  if ( a2 )
  {
    v7 = a2;
    *(_DWORD *)(v6 + 1368) = 1;
    goto LABEL_86;
  }
  if ( v11 && v13 == 1 )
  {
    v7 = v11;
LABEL_71:
    *(_DWORD *)(v6 + 1368) = 2;
    goto LABEL_86;
  }
  if ( v8 && v44 == 1 )
  {
    v7 = v8;
    goto LABEL_71;
  }
  v33 = *(_DWORD *)(v6 + 2152);
  if ( v33 )
  {
    if ( v33 == 1 && v10 && v12 == 1 )
    {
      v7 = v10;
      goto LABEL_71;
    }
  }
  else if ( v9 && v41 == 1 )
  {
    v7 = v9;
    goto LABEL_71;
  }
  if ( !a3 )
  {
    goto LABEL_91;
  }
  *(_DWORD *)(v6 + 1368) = 3;
  v7 = a3;
  if ( v4 )
  {
    UserLogError(-2147483385);
  }
LABEL_86:
  if ( (unsigned int)RIMGetDisplayMonitor(v7, (unsigned int *)v5, &v55) )
  {
    if ( v55 )
    {
      v34 = *v55;
    }
    else
    {
      v34 = 0LL;
    }
    *(_QWORD *)(v6 + 1360) = v34;
    *(_QWORD *)(v6 + 1884) = *(_QWORD *)(v7 + 16);
    *(_DWORD *)(v6 + 1896) = *(_DWORD *)(v7 + 28);
    *(_DWORD *)(v6 + 1892) = *(_DWORD *)(v7 + 24);
    goto LABEL_103;
  }
LABEL_91:
  if ( v4 )
  {
    UserLogError(-2147483385);
  }
  v36 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 58104);
  if ( *(_QWORD *)(v36 + 96) )
  {
    v34 = **(_QWORD **)(*(_QWORD *)(W32GetUserSessionState(v36, v35, v37) + 58104) + 96LL);
  }
  else
  {
    v34 = 0LL;
  }
  *(_QWORD *)(v6 + 1360) = v34;
  *(_DWORD *)(v6 + 1368) = 4;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v38 = 1, WPP_GLOBAL_Control->Level < 3u) )
  {
    v38 = 0;
  }
  v39 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v38 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(v34, WPP_GLOBAL_Control, v37);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v38,
      v39,
      *(void **)(UserSessionState + 20504),
      3u,
      1u,
      0xBu,
      &WPP_3013c9feaa54344176ed1677cf3da11c_Traceguids);
    v34 = *(_QWORD *)(v6 + 1360);
  }
LABEL_103:
  if ( !v34 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1122);
  }
}
