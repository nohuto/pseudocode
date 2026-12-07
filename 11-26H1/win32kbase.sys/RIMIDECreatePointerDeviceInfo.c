/*
 * XREFs of RIMIDECreatePointerDeviceInfo
 * Callers:
 *     RIMIDECreateHIDDesc
 * Callees:
 *     ?AddProcessor@CPTPProcessorFactory@@SAJPEAUtagHID_POINTER_DEVICE_INFO@@@Z
 *     ?RemoveProcessor@CPTPProcessorFactory@@SAXPEAUtagHID_POINTER_DEVICE_INFO@@@Z
 *     ?RIMIDESetPointerDeviceType@@YAXPEAUtagHID_POINTER_DEVICE_INFO@@PEAUtagHIDDESC@@@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     DrvGetWDDMAdapterInfo
 *     Feature_1240445242__private_IsEnabledDeviceUsageNoInline
 *     GreDeleteFastMutex
 *     HMValidateSharedHandleNoRip
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerDeviceObjectResolveHandle
 *     RIMCmAllocPointerDeviceContacts
 *     RIMCmFreePointerDeviceContacts
 *     rimFindMonitorForDigitizerWithQDCData
 *     RIMFreeQDCActivePathsData
 *     RIMGetButtonsSupported
 *     RIMGetDeviceLocationInfo
 *     RIMGetDeviceObjectPointer
 *     RIMGetMonitorPhysicalSize
 *     RIMGetPropertyCount
 *     RIMGetQDCActivePathsData
 *     RIMGetVirtualDesktopPhysicalSize
 *     rimIDECheckConfidenceSupport
 *     RIMIDECheckScanTimeSupport
 *     RIMIDEPopulateExtendedPointerDeviceProperties
 *     RIMInitializeDeadzone
 *     RIMIsParallelDevice
 *     RIMIsPenPointerDevice
 *     RIMIsRunningOnDesktop
 *     RIMPopulatePointerDevice
 *     RIMReadDigitizerToMonitorMappings
 *     RIMRetrieveLinkCollection
 *     RIMSetDeviceOutputConfig
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_DDD
 */

__int64 __fastcall RIMIDECreatePointerDeviceInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int128 v5; // xmm0
  unsigned int v6; // edi
  __int128 v7; // xmm1
  __int64 v8; // r12
  __int128 v10; // xmm0
  _DEVICE_OBJECT *v11; // rbx
  __int128 v12; // xmm1
  _QWORD *v13; // r13
  char *v14; // rsi
  BOOL v15; // r14d
  char *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r8
  struct tagHIDDESC *v19; // rdx
  int v20; // eax
  __int64 v21; // rax
  struct tagHIDDESC *v22; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v24; // r8
  __int64 v25; // rdx
  unsigned int v26; // ebx
  unsigned int v27; // eax
  _WORD *v28; // rbx
  PVOID v29; // rax
  int v30; // eax
  char v31; // bl
  char v32; // r14
  __int64 v33; // rax
  unsigned int *v34; // rbx
  __int64 v35; // r8
  int v36; // ecx
  __int64 *v37; // rax
  __int64 v38; // rax
  PVOID v39; // rax
  struct tagHIDDESC *v40; // r14
  char v41; // r14
  __int64 v42; // rax
  char v43; // r12
  char v44; // r13
  int v45; // ebx
  __int64 v46; // rax
  char v47; // r14
  char v48; // r12
  __int64 UserSessionState; // rax
  _DWORD *v50; // rdx
  PVOID v51; // r13
  const UNICODE_STRING *v52; // rcx
  int v53; // ecx
  __int64 v54; // rax
  __int64 v55; // r8
  __int128 *v56; // rax
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // r8
  __int64 v60; // rax
  __int64 v61; // rax
  __int64 *v62; // rsi
  __int64 **v63; // rdx
  __int64 v64; // rax
  char *v65; // rcx
  __int64 v66; // rdx
  __int64 v67; // r8
  char *v68; // rcx
  ULONG v70; // [rsp+60h] [rbp-A0h] BYREF
  char v71; // [rsp+64h] [rbp-9Ch]
  PDEVICE_OBJECT v72; // [rsp+68h] [rbp-98h] BYREF
  __int64 v73; // [rsp+70h] [rbp-90h]
  unsigned int v74; // [rsp+78h] [rbp-88h] BYREF
  struct tagHIDDESC *v75; // [rsp+80h] [rbp-80h]
  PVOID Object[2]; // [rsp+88h] [rbp-78h] BYREF
  __int128 v77; // [rsp+98h] [rbp-68h] BYREF
  __int64 v78; // [rsp+A8h] [rbp-58h]
  PVOID v79; // [rsp+B0h] [rbp-50h] BYREF
  HANDLE Handle; // [rsp+B8h] [rbp-48h] BYREF
  _OWORD v81[3]; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v82; // [rsp+F0h] [rbp-10h]
  __int128 v83[5]; // [rsp+100h] [rbp+0h] BYREF

  v5 = *(_OWORD *)(a4 + 40);
  v6 = 0;
  v78 = a1;
  v7 = *(_OWORD *)(a4 + 56);
  v8 = a3;
  v81[0] = v5;
  v10 = *(_OWORD *)(a4 + 72);
  v11 = 0LL;
  v73 = a3;
  v81[1] = v7;
  v12 = *(_OWORD *)(a4 + 88);
  *(_QWORD *)&v77 = a5;
  v81[2] = v10;
  v75 = (struct tagHIDDESC *)a4;
  v83[0] = 0LL;
  v13 = 0LL;
  Object[0] = 0LL;
  v79 = 0LL;
  v72 = 0LL;
  Handle = 0LL;
  v82 = v12;
  v14 = (char *)Win32AllocPoolZInitImpl(256LL, 0x518uLL, 1668313938LL);
  v15 = v14 == 0LL;
  if ( *((_DWORD *)v75 + 10) == 851969 && !RIMIsRunningOnDesktop((__int64)v75, 1LL, 13LL) )
  {
    goto LABEL_8;
  }
  if ( v14 )
  {
    v16 = *(char **)(a2 + 1344);
    if ( v16 )
    {
      if ( (int)RawInputManagerDeviceObjectResolveHandle(v16, 3u, 1, Object) < 0 )
      {
        *(_QWORD *)(a2 + 1344) = 0LL;
LABEL_8:
        v15 = 1;
        goto LABEL_20;
      }
      v13 = Object[0];
      if ( (int)RIMGetDeviceObjectPointer((UNICODE_STRING *)((char *)Object[0] + 264), v17, v18, &Handle, &v79, &v72) < 0 )
      {
        goto LABEL_8;
      }
      v11 = v72;
    }
    *((_DWORD *)v14 + 92) |= 8u;
    v19 = v75;
    *((_QWORD *)v14 + 117) = v14 + 928;
    *((_QWORD *)v14 + 116) = v14 + 928;
    RIMIDESetPointerDeviceType((struct tagHID_POINTER_DEVICE_INFO *)v14, v19);
    rimIDECheckConfidenceSupport((__int64)v14, *((_HIDP_PREPARSED_DATA **)v75 + 2));
    if ( !*(_DWORD *)(v8 + 12) )
    {
      v70 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 212);
    }
    v20 = *(_DWORD *)(v8 + 12);
    *((_DWORD *)v14 + 91) = v20;
    if ( v20 == 3 )
    {
      RIMIDECheckScanTimeSupport((__int64)v14, *((_HIDP_PREPARSED_DATA **)v75 + 2));
    }
    else
    {
      *((_DWORD *)v14 + 92) |= 0x80u;
      *((_DWORD *)v14 + 226) = -1;
    }
    *((_DWORD *)v14 + 202) = 500;
    *((_QWORD *)v14 + 102) = 500 * gliQpcFreq.QuadPart / 0x3E8uLL;
    if ( v13 )
    {
      v21 = v13[67];
      if ( v21 )
      {
        v22 = v75;
        *((_WORD *)v75 + 55) = *(_WORD *)(v21 + 110);
        *((_WORD *)v22 + 56) = *(_WORD *)(v13[67] + 112LL);
        *((_WORD *)v22 + 57) = *(_WORD *)(v13[67] + 114LL);
      }
      if ( v11 )
      {
        RIMGetDeviceLocationInfo(v11, a2 + 2136);
      }
    }
  }
LABEL_20:
  IsEnabledDeviceUsageNoInline = Feature_1240445242__private_IsEnabledDeviceUsageNoInline();
  v25 = 5LL;
  if ( !IsEnabledDeviceUsageNoInline )
  {
    if ( v15 )
    {
      goto LABEL_51;
    }
    goto LABEL_34;
  }
  if ( v15 )
  {
    goto LABEL_51;
  }
  LODWORD(v72) = *((_DWORD *)v14 + 6);
  if ( (_DWORD)v72 == 3 || (_DWORD)v72 == 4 )
  {
    goto LABEL_31;
  }
  if ( (_DWORD)v72 == 5 || (_DWORD)v72 == 6 )
  {
    v26 = 1;
    goto LABEL_32;
  }
  if ( (_DWORD)v72 != 7 )
  {
LABEL_31:
    v26 = 256;
    goto LABEL_32;
  }
  v26 = 5;
LABEL_32:
  v27 = *(_DWORD *)(v8 + 96);
  v74 = v27;
  if ( !v27 || v27 > v26 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v47 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v47 = 0;
    }
    v48 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v47 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 5LL, v24);
      WPP_RECORDER_AND_TRACE_SF_DDD(
        WPP_GLOBAL_Control->Logger,
        v47,
        v48,
        *(void **)(UserSessionState + 20504),
        2u,
        1u,
        0xAu,
        (GUID *)&WPP_26179b45b54132cb3a40ff6278335eb1_Traceguids,
        v74,
        (_DWORD)v72,
        v26);
    }
    goto LABEL_63;
  }
LABEL_34:
  v28 = (_WORD *)(a2 + 192);
  *((_DWORD *)v14 + 196) = *(_DWORD *)(v8 + 96);
  *((_DWORD *)v14 + 92) = (16 * *(_DWORD *)(a2 + 388)) ^ (*((_DWORD *)v14 + 92) ^ (16 * *(_DWORD *)(a2 + 388))) & 0xFFFFFFEF;
  *((_QWORD *)v14 + 120) = *(_QWORD *)(a2 + 376);
  *((_DWORD *)v14 + 242) = *(_DWORD *)(a2 + 384);
  if ( *(_QWORD *)(a2 + 200) )
  {
    v29 = Win32AllocPoolZInitImpl(256LL, (unsigned __int16)*v28, 1785620818LL);
    *((_QWORD *)v14 + 49) = v29;
    if ( v29 )
    {
      *((_WORD *)v14 + 193) = *v28;
      RtlCopyUnicodeString((PUNICODE_STRING)v14 + 24, (PCUNICODE_STRING)(a2 + 192));
    }
    else
    {
      v15 = 1;
    }
  }
  v30 = *((_DWORD *)v14 + 6);
  if ( v30 != 3 && v30 != 4 && v30 != 7 )
  {
    if ( !RIMGetPropertyCount((__int64)v14, 0, v82, *((_HIDP_PREPARSED_DATA **)v75 + 2)) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v31 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v31 = 0;
      }
      v32 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v31 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v33 = W32GetUserSessionState(WPP_GLOBAL_Control, v25, v24);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v31,
          v32,
          *(void **)(v33 + 20504),
          2u,
          1u,
          0xCu,
          (GUID *)&WPP_26179b45b54132cb3a40ff6278335eb1_Traceguids);
      }
      v15 = 1;
      goto LABEL_50;
    }
    if ( !v15 )
    {
LABEL_76:
      LODWORD(v72) = *((_DWORD *)v14 + 92);
      if ( ((unsigned __int8)v72 & 2) == 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v43 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v43 = 0;
        }
        v44 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v43 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v45 = *((_DWORD *)v14 + 6);
          v46 = W32GetUserSessionState(WPP_GLOBAL_Control, v25, v24);
          WPP_RECORDER_AND_TRACE_SF_DD(
            WPP_GLOBAL_Control->Logger,
            v43,
            v44,
            *(void **)(v46 + 20504),
            4u,
            1u,
            0xDu,
            (GUID *)&WPP_26179b45b54132cb3a40ff6278335eb1_Traceguids,
            v45,
            -__CFSHR__((_DWORD)v72, 8));
        }
      }
      if ( (int)RIMCmAllocPointerDeviceContacts((__int64)v14, 0x6A6E6952u) >= 0 )
      {
        if ( !(unsigned int)RIMPopulatePointerDevice(
                              v78,
                              (__int64)v14,
                              *(_HIDP_PREPARSED_DATA **)(v77 + 32),
                              (unsigned __int16 *)v81) )
        {
          v15 = 1;
        }
      }
      else
      {
        v15 = 1;
      }
    }
LABEL_50:
    v8 = v73;
    goto LABEL_51;
  }
  *((_DWORD *)v14 + 206) = *(_DWORD *)(v73 + 116);
  v39 = Win32AllocPoolZInitImpl(256LL, 0x28uLL, 1785620818LL);
  *((_QWORD *)v14 + 97) = v39;
  if ( v39 )
  {
    if ( v15 )
    {
      goto LABEL_50;
    }
    v40 = v75;
    v70 = 0;
    if ( (unsigned int)RIMIsParallelDevice((__int64)v14, *((_HIDP_PREPARSED_DATA **)v75 + 2), &v70) )
    {
      if ( (unsigned int)RIMRetrieveLinkCollection((__int64)v14, *((_HIDP_PREPARSED_DATA **)v40 + 2), v70) )
      {
        v15 = 0;
        if ( LOWORD(v81[0]) == 5 )
        {
          if ( WORD1(v81[0]) != 13 )
          {
            v70 = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 355);
          }
          ++*((_DWORD *)v14 + 196);
          *((_DWORD *)v14 + 6) = 7;
          *((_DWORD *)v14 + 243) = 3;
        }
        goto LABEL_76;
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (v25 = 1LL, (WPP_GLOBAL_Control->Flags[0] & 1) == 0)
        || (v41 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v41 = 0;
      }
      v71 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v41 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v42 = W32GetUserSessionState(WPP_GLOBAL_Control, v25, v24);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v41,
          v71,
          *(void **)(v42 + 20504),
          3u,
          1u,
          0xBu,
          (GUID *)&WPP_26179b45b54132cb3a40ff6278335eb1_Traceguids);
      }
      v15 = 0;
      if ( *((_DWORD *)v14 + 91) != 3 )
      {
        goto LABEL_76;
      }
    }
  }
LABEL_63:
  v8 = v73;
  v15 = 1;
LABEL_51:
  v34 = RIMGetQDCActivePathsData((unsigned int *)v83, v25, v24);
  if ( v15 )
  {
    v51 = Object[0];
  }
  else
  {
    v36 = *((_DWORD *)v14 + 6);
    if ( v36 == 7 || v36 == 6 )
    {
      *(_QWORD *)(v8 + 88) = 0LL;
    }
    v37 = *(__int64 **)(v8 + 88);
    if ( v37 )
    {
      v38 = *v37;
    }
    else
    {
      v38 = 0LL;
    }
    v50 = (_DWORD *)(a2 + 1352);
    *(_QWORD *)(a2 + 1360) = v38;
    if ( *(_QWORD *)(v8 + 88) )
    {
      *v50 = 1;
      *(_DWORD *)(a2 + 1368) = 6;
      DrvGetWDDMAdapterInfo(*(_QWORD *)(*(_QWORD *)(v8 + 88) + 88LL), 1, (_QWORD *)(a2 + 1884), (_DWORD *)(a2 + 1892));
      rimFindMonitorForDigitizerWithQDCData(a2, (__int64)v34, 0LL);
      v51 = Object[0];
    }
    else
    {
      v51 = Object[0];
      if ( Object[0] )
      {
        v52 = (const UNICODE_STRING *)((char *)Object[0] + 72);
        *v50 = 1;
        RIMReadDigitizerToMonitorMappings(v52, (__int64)v50);
        rimFindMonitorForDigitizerWithQDCData(a2, (__int64)v34, 0LL);
      }
    }
    v53 = *((_DWORD *)v14 + 91);
    if ( v53 != 3 && ((*((_DWORD *)v14 + 92) & 8) == 0 || v53 != 2)
      || *((_DWORD *)v14 + 37) - *((_DWORD *)v14 + 35) <= 1
      || *((_DWORD *)v14 + 38) - *((_DWORD *)v14 + 36) <= 1 )
    {
      if ( *(_DWORD *)(a2 + 1352) )
      {
        v54 = HMValidateSharedHandleNoRip(*(_QWORD *)(a2 + 1360), (__int64)v50, v35);
        v56 = (__int128 *)RIMGetMonitorPhysicalSize((__int64)&v77, v54, v55);
      }
      else
      {
        v56 = (__int128 *)RIMGetVirtualDesktopPhysicalSize((__int64)Object, (__int64)v50, v35);
      }
      v77 = *v56;
      *(_OWORD *)(v14 + 140) = v77;
    }
    RIMSetDeviceOutputConfig((struct RIMDEV *)a2, (struct tagHID_POINTER_DEVICE_INFO *)v14, 0LL, (__int64)v34);
    RIMIDEPopulateExtendedPointerDeviceProperties(a2, (__int64)v14);
    if ( (!(unsigned int)RIMIsPenPointerDevice((__int64)v14) || !(unsigned int)RIMInitializeDeadzone(v58, v57, v59))
      && (LOWORD(v81[0]) != 5 || (int)CPTPProcessorFactory::AddProcessor((struct tagHID_POINTER_DEVICE_INFO *)v14) >= 0) )
    {
      *(_DWORD *)(a2 + 184) |= 0x80u;
      v60 = v78;
      *((_QWORD *)v14 + 100) = -1LL;
      v61 = v60 + 432;
      *((_QWORD *)v14 + 2) = a2;
      *(_QWORD *)(a2 + 480) = v14;
      v62 = (__int64 *)(v14 + 928);
      v63 = *(__int64 ***)(v61 + 8);
      if ( *v63 != (__int64 *)v61 )
      {
        __fastfail(3u);
      }
      *v62 = v61;
      v62[1] = (__int64)v63;
      *v63 = v62;
      *(_QWORD *)(v61 + 8) = v62;
      if ( LOWORD(v81[0]) == 5 )
      {
        LODWORD(v72) = 0;
        v74 = 0;
        v70 = 0;
        RIMGetButtonsSupported(*((PHIDP_PREPARSED_DATA *)v75 + 2), &v72, &v74, &v70);
        *(_DWORD *)(a2 + 184) = *(_DWORD *)(a2 + 184) & 0xFFFF8FFF | (((unsigned __int8)v72 & 1 | (2
                                                                                                 * (v74 & 1 | (2 * (v70 & 1))))) << 12);
      }
      goto LABEL_129;
    }
    v15 = 1;
  }
  if ( v14 )
  {
    v64 = *((_QWORD *)v14 + 97);
    if ( v64 )
    {
      v65 = *(char **)(v64 + 24);
      if ( v65 )
      {
        GreDeleteFastMutex(v65);
      }
    }
    RIMCmFreePointerDeviceContacts((__int64)v14);
    v68 = (char *)*((_QWORD *)v14 + 49);
    if ( v68 )
    {
      GreDeleteFastMutex(v68);
    }
    if ( *((_QWORD *)v14 + 134) )
    {
      CPTPProcessorFactory::RemoveProcessor((struct tagHID_POINTER_DEVICE_INFO *)v14, v66, v67);
    }
    GreDeleteFastMutex(v14);
  }
LABEL_129:
  if ( v51 )
  {
    ObfDereferenceObject(v51);
  }
  if ( v79 )
  {
    ObfDereferenceObject(v79);
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  RIMFreeQDCActivePathsData((__int64)v34);
  LOBYTE(v6) = !v15;
  return v6;
}
