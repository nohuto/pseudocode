/*
 * XREFs of RIMCreateDev
 * Callers:
 *     RIMAddInjectionDeviceOfType
 *     RIMAddNonPnpDeviceOfType
 *     RIMAddNonPnpDeviceOfTypeUsingSuppliedFileHandle
 *     RIMDeviceClassNotifyAsyncWorkItem
 *     RIMDiscoverSpecificDevice
 * Callees:
 *     ?ReportRimDevice@RimTelemetry@@SAXHHQEAURIMDEV@@@Z
 *     ?RIMCaptureInjectorIdentity@@YAXPEAURIMDEV@@@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerDeviceObjectResolveHandle
 *     RIMApiSetSetUserPTPEnabledPreference
 *     rimCreateDev
 *     RIMCreateHidDesc
 *     rimDereferenceDev
 *     rimDoRimDevChange
 *     RIMFindInputDeviceForConfig
 *     RIMFindSiblingMouseDeviceWorker
 *     RIMFindSiblingPointerDeviceForMouseWorker
 *     RIMFreeSpecificDevWorker
 *     RIMGetDeviceParent
 *     RIMGetMouseDeviceHardwareId
 *     RIMIsCurrentProcessTrusted
 *     RIMLoadDeviceLegacyInfo
 *     RIMLockExclusive
 *     RIMMarkSiblingMouseDevice
 *     RIMPopulateExtendedKeyboardDeviceProperties
 *     RIMPopulateExtendedMouseDeviceProperties
 *     rimQueueRimDevChangeAsyncWorkItem
 *     RIMUnlockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_S
 */

__int64 __fastcall RIMCreateDev(
        struct RawInputManagerObject *a1,
        __int64 a2,
        const UNICODE_STRING *a3,
        __int64 a4,
        int a5,
        __int64 a6,
        _QWORD *a7)
{
  int v7; // r12d
  char v8; // r15
  int v9; // ebx
  int v11; // esi
  __int64 v13; // rdx
  __int64 v14; // rcx
  _QWORD *Dev; // rdi
  PVOID v16; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  char v19; // r12
  const wchar_t *Buffer; // rbx
  __int64 UserSessionState; // rax
  __int64 v22; // rbx
  char *v23; // rcx
  PVOID v24; // rcx
  _KEVENT *v25; // rax
  __int64 v26; // rdx
  char v27; // bl
  char v28; // r15
  void *v29; // r9
  __int64 v30; // rdx
  __int64 v31; // rdx
  __int64 v32; // rax
  __int64 v33; // rcx
  bool v34; // zf
  PVOID v35; // rbx
  unsigned __int64 *v36; // r15
  __int64 v37; // rcx
  __int16 v38; // dx
  int v39; // eax
  __int64 v40; // r8
  struct RIMDEV *v41; // rcx
  __int64 v42; // rdx
  WPP_TRACE_CONTROL_BLOCK *v43; // rcx
  __int64 v44; // r8
  char v45; // bl
  char v46; // r15
  __int64 v47; // rax
  unsigned __int64 *v48; // r13
  int v49; // eax
  __int64 v50; // r8
  PVOID v51; // rbx
  char *v52; // r15
  __int64 v53; // rdx
  __int64 v54; // r8
  __int64 v55; // rdx
  __int64 v56; // r8
  __int64 v57; // rax
  _QWORD *v58; // rcx
  __int64 v59; // rcx
  _QWORD *v60; // rbx
  char v62; // bl
  char v63; // r15
  void *v64; // r9
  __int64 v65; // rdx
  USHORT v66; // [rsp+30h] [rbp-30h]
  PVOID Object[2]; // [rsp+50h] [rbp-10h] BYREF
  int v68; // [rsp+A8h] [rbp+48h] BYREF
  int v69; // [rsp+B8h] [rbp+58h] BYREF

  v7 = a5;
  v8 = 0;
  v9 = a4;
  v11 = a2;
  if ( (unsigned int)a2 > 2 )
  {
    v68 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 343);
  }
  if ( (v9 || v7) && v9 == v7 )
  {
    v68 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 344);
  }
  Dev = rimCreateDev((__int64)a1, a2, (__int64)a3, a4);
  if ( !Dev )
  {
    return 3221225495LL;
  }
  if ( a3->Buffer )
  {
    v16 = Win32AllocPoolZInitImpl(256LL, a3->MaximumLength, 1886417746LL);
    Dev[25] = v16;
    if ( !v16 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        v8 = 1;
      }
      v19 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        Buffer = a3->Buffer;
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v17, v18);
        WPP_RECORDER_AND_TRACE_SF_S(
          WPP_GLOBAL_Control->Logger,
          v8,
          v19,
          *(void **)(UserSessionState + 20504),
          2u,
          1u,
          0xDu,
          (GUID *)&WPP_c1715c2ef26c358362bc6d76c5ce6b28_Traceguids,
          Buffer);
      }
      goto LABEL_114;
    }
    *((_WORD *)Dev + 97) = a3->MaximumLength;
    RtlCopyUnicodeString((PUNICODE_STRING)Dev + 12, a3);
  }
  *((_DWORD *)Dev + 12) = v11;
  if ( v9 )
  {
    *((_DWORD *)Dev + 42) |= 0x20u;
  }
  v22 = a6;
  if ( v7 )
  {
    if ( !a6 )
    {
      v68 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 375);
    }
    *((_DWORD *)Dev + 42) |= 0x2000u;
    *(_OWORD *)(Dev + 47) = *(_OWORD *)(v22 + 100);
    Dev[168] = *(_QWORD *)(v22 + 120);
    if ( (unsigned int)RIMIsCurrentProcessTrusted(v14, v13) )
    {
      v23 = (char *)Dev[168];
      *((_DWORD *)Dev + 42) |= 0x4000u;
      Object[0] = 0LL;
      if ( (int)RawInputManagerDeviceObjectResolveHandle(v23, 1u, 1, Object) >= 0 )
      {
        v24 = Object[0];
        if ( (*((_DWORD *)Object[0] + 60) & 0x2000) == 0 )
        {
          *((_DWORD *)Dev + 42) |= 0x8000u;
          *((_DWORD *)Dev + 97) = 1;
        }
        ObfDereferenceObject(v24);
      }
    }
    if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
    {
      RIMCaptureInjectorIdentity((struct RIMDEV *)Dev);
    }
    v25 = (_KEVENT *)Win32AllocPoolZInitImpl(64LL, 0x18uLL, 1986358098LL);
    Dev[45] = v25;
    if ( !v25 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v27 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v27 = 0;
      }
      v28 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v27 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_114;
      }
      v29 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v26, v18) + 20504);
      v66 = 14;
      goto LABEL_38;
    }
  }
  else
  {
    v25 = (_KEVENT *)Win32AllocPoolZInitImpl(64LL, 0x18uLL, 1986358098LL);
    Dev[42] = v25;
    if ( !v25 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v62 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v62 = 0;
      }
      v63 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v62 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v64 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v30, v18) + 20504);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v62,
          v63,
          v64,
          2u,
          1u,
          0xFu,
          (GUID *)&WPP_c1715c2ef26c358362bc6d76c5ce6b28_Traceguids);
      }
      goto LABEL_114;
    }
  }
  KeInitializeEvent(v25, SynchronizationEvent, 0);
  *((_DWORD *)Dev + 42) |= 0x20000u;
  if ( *((_DWORD *)Dev + 12) == 2 )
  {
    v32 = RIMCreateHidDesc((__int64)a1, (__int64)Dev, v22);
    Dev[58] = v32;
    if ( !v32 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v27 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v27 = 0;
      }
      v28 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v27 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_114;
      }
      v29 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v31, v18) + 20504);
      v66 = 16;
LABEL_38:
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v27,
        v28,
        v29,
        2u,
        1u,
        v66,
        (GUID *)&WPP_c1715c2ef26c358362bc6d76c5ce6b28_Traceguids);
LABEL_114:
      *(_BYTE *)(Dev[4] + 9LL) = 1;
      RIMFreeSpecificDevWorker((__int64)a1, (__int64)Dev, v18);
      rimDereferenceDev((__int64)Dev, v65);
      return 3221225495LL;
    }
    v34 = (Dev[21] & 0x2000) == 0;
    v35 = 0LL;
    Object[0] = 0LL;
    if ( v34 )
    {
      v36 = (unsigned __int64 *)(W32GetUserSessionState(v33, v31, v18) + 48);
      RIMLockExclusive(v36);
      v37 = Dev[58];
      *((_DWORD *)Dev + 585) |= 1u;
      if ( *(_WORD *)(v37 + 42) == 13 )
      {
        v38 = *(_WORD *)(v37 + 40);
        if ( v38 == 2 || (unsigned __int16)(v38 - 4) <= 1u || v38 == 1 )
        {
          v39 = RIMFindSiblingMouseDeviceWorker(v37, (__int64)Dev, Object);
          v35 = Object[0];
          if ( v39 )
          {
            v41 = (struct RIMDEV *)((char *)Object[0] + 72);
            if ( !Object[0] )
            {
              v41 = 0LL;
            }
            RIMMarkSiblingMouseDevice(v41, *(unsigned __int16 *)(Dev[58] + 40LL), v40);
          }
        }
      }
      RIMUnlockExclusive(v36);
      if ( v35 )
      {
        ObfDereferenceObject(v35);
      }
    }
  }
  if ( !*((_DWORD *)Dev + 12) )
  {
    if ( v7 )
    {
      *((_WORD *)Dev + 444) = 32;
    }
    else
    {
      if ( !(unsigned int)RIMGetDeviceParent(0LL, (__int64)Dev, v18) )
      {
        v43 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v45 = 1, WPP_GLOBAL_Control->Level < 3u) )
        {
          v45 = 0;
        }
        v46 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v45 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v47 = W32GetUserSessionState(WPP_GLOBAL_Control, v42, v44);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v45,
            v46,
            *(void **)(v47 + 20504),
            3u,
            1u,
            0x11u,
            (GUID *)&WPP_c1715c2ef26c358362bc6d76c5ce6b28_Traceguids);
        }
      }
      Object[0] = 0LL;
      v48 = (unsigned __int64 *)(W32GetUserSessionState(v43, v42, v44) + 48);
      RIMLockExclusive(v48);
      *((_DWORD *)Dev + 585) |= 1u;
      v49 = RIMFindSiblingPointerDeviceForMouseWorker((__int64)Dev, Object);
      v51 = Object[0];
      if ( v49 )
      {
        v52 = (char *)Object[0] + 72;
        if ( !Object[0] )
        {
          v52 = 0LL;
        }
        if ( *((_DWORD *)v52 + 12) != 2 )
        {
          v68 = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 542);
        }
        RIMMarkSiblingMouseDevice((struct RIMDEV *)Dev, *(unsigned __int16 *)(*((_QWORD *)v52 + 58) + 40LL), v50);
      }
      RIMUnlockExclusive(v48);
      if ( v51 )
      {
        ObfDereferenceObject(v51);
      }
      else
      {
        RIMLoadDeviceLegacyInfo((UNICODE_STRING *)Dev, v53, v54);
      }
      RIMGetMouseDeviceHardwareId((__int64)Dev);
      RIMPopulateExtendedMouseDeviceProperties((struct RIMDEV *)Dev, v55, v56);
    }
  }
  if ( *((_DWORD *)Dev + 12) == 1 && !v7 )
  {
    RIMPopulateExtendedKeyboardDeviceProperties((__int64)Dev, v31, v18);
  }
  *((_DWORD *)Dev + 46) |= 0x20u;
  if ( (int)ObfReferenceObject(a1) < 0 )
  {
    goto LABEL_114;
  }
  Dev[40] = a1;
  v57 = *((_QWORD *)a1 + 53);
  if ( v57 )
  {
    do
    {
      v58 = (_QWORD *)(v57 + 40);
      v57 = *(_QWORD *)(v57 + 40);
    }
    while ( v57 );
    *v58 = Dev;
  }
  else
  {
    *((_QWORD *)a1 + 53) = Dev;
  }
  if ( !*((_QWORD *)a1 + 104) || *((_DWORD *)a1 + 264) || !v7 )
  {
    if ( v7 || (Dev[21] & 0x20) != 0 )
    {
      rimDoRimDevChange((__int64)a1, (__int64)Dev, 1LL);
    }
    else
    {
      rimQueueRimDevChangeAsyncWorkItem(a1, (__int64)Dev, 1);
    }
  }
  if ( (Dev[21] & 0x1000) != 0 )
  {
    v59 = Dev[58];
    v69 = 0;
    v68 = 0;
    Object[0] = 0LL;
    if ( (unsigned int)RIMFindInputDeviceForConfig(v59, (__int64)a1, (__int64)Dev, &v69, &v68, (__int64 *)Object) )
    {
      if ( !v68 )
      {
        v60 = Object[0];
        if ( *(_DWORD *)(*((_QWORD *)Object[0] + 60) + 24LL) != 7 )
        {
          v68 = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 683);
        }
        RIMApiSetSetUserPTPEnabledPreference((__int64)v60, v60[58], (__int64)a1);
      }
    }
  }
  if ( !*((_QWORD *)a1 + 104) && !*((_DWORD *)a1 + 264) && v7 )
  {
    rimDoRimDevChange((__int64)a1, (__int64)Dev, 2LL);
  }
  RimTelemetry::ReportRimDevice(1u, -__CFSHR__(*((_DWORD *)Dev + 46), 8), (struct RIMDEV *const)Dev);
  *a7 = Dev;
  return 0LL;
}
