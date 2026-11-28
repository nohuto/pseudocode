/*
 * XREFs of HidpIrpMajorDeviceControl @ 0x1C00029E0
 * Callers:
 *     HidpMajorHandler @ 0x1C0002640 (HidpMajorHandler.c)
 * Callees:
 *     HidpGetDeviceString @ 0x1C00017A0 (HidpGetDeviceString.c)
 *     GetHidclassCollection @ 0x1C00024B0 (GetHidclassCollection.c)
 *     WPP_RECORDER_SF_qqL @ 0x1C00032F0 (WPP_RECORDER_SF_qqL.c)
 *     WPP_RECORDER_SF_qqc @ 0x1C0003D60 (WPP_RECORDER_SF_qqc.c)
 *     WPP_RECORDER_SF_d @ 0x1C0004340 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_ @ 0x1C0004400 (WPP_RECORDER_SF_.c)
 *     HidpCallDriver @ 0x1C00044A0 (HidpCallDriver.c)
 *     _TlgWrite @ 0x1C0004558 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C00045F8 (_TlgKeywordOn.c)
 *     _TlgCreateSz @ 0x1C0004628 (_TlgCreateSz.c)
 *     HIDSM_AddEvent @ 0x1C0005924 (HIDSM_AddEvent.c)
 *     HidpGetSetReport @ 0x1C00064F0 (HidpGetSetReport.c)
 *     HidFdoRunTimePolicyEngine @ 0x1C0007150 (HidFdoRunTimePolicyEngine.c)
 *     __security_check_cookie @ 0x1C0007760 (__security_check_cookie.c)
 *     memmove @ 0x1C0007940 (memmove.c)
 *     TraceLoggingIrpIoctlFailed @ 0x1C000DAF0 (TraceLoggingIrpIoctlFailed.c)
 *     TraceLoggingIrpIoctlFailedWithStatus @ 0x1C000DBD8 (TraceLoggingIrpIoctlFailedWithStatus.c)
 *     WPP_RECORDER_SF_L @ 0x1C000DCB4 (WPP_RECORDER_SF_L.c)
 *     HidpDbgBreak @ 0x1C000F1A0 (HidpDbgBreak.c)
 *     HidpFlushReportQueue @ 0x1C000F2D0 (HidpFlushReportQueue.c)
 *     HidpGetIndexedString @ 0x1C000F32C (HidpGetIndexedString.c)
 *     HidpGetMsGenreDescriptor @ 0x1C000F408 (HidpGetMsGenreDescriptor.c)
 *     HidpGetPhysicalDescriptor @ 0x1C000F4C8 (HidpGetPhysicalDescriptor.c)
 *     TraceLoggingGetClassCollectionFailed @ 0x1C000F6FC (TraceLoggingGetClassCollectionFailed.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x1C000F7C0 (TraceLoggingGetCollectionDescFailed.c)
 *     StartPollingLoop @ 0x1C001125C (StartPollingLoop.c)
 *     StopPollingLoop @ 0x1C0011324 (StopPollingLoop.c)
 *     HidpFdoResumeIdleForIo @ 0x1C00121D8 (HidpFdoResumeIdleForIo.c)
 *     QueuePowerEventIrp @ 0x1C0012B70 (QueuePowerEventIrp.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0013270 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C00143E0 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 */

__int64 __fastcall HidpIrpMajorDeviceControl(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 v4; // r14
  _DWORD *v6; // r12
  unsigned int v7; // edi
  __int64 v8; // r15
  _QWORD *v9; // rbx
  ULONGLONG v10; // rdx
  NTSTATUS SetReport; // esi
  __int64 v12; // r12
  int v13; // edx
  int v14; // r8d
  int v15; // r9d
  KIRQL v16; // dl
  int v17; // eax
  volatile void *v18; // rcx
  unsigned int v19; // r12d
  void *v20; // r13
  unsigned int v21; // r10d
  __int64 v22; // rdi
  __int64 v23; // r9
  unsigned int i; // edx
  __int64 v25; // rsi
  unsigned int v26; // edi
  unsigned int v27; // eax
  char v28; // r13
  char v29; // si
  KIRQL v30; // r14
  bool v31; // zf
  unsigned int v33; // r10d
  char *v34; // rdi
  _DWORD *v35; // r8
  unsigned int v36; // r9d
  __int64 v37; // rcx
  signed __int64 v38; // rax
  unsigned __int16 v39; // r8
  NTSTATUS PhysicalDescriptor; // eax
  __int64 v41; // rdi
  __int64 v42; // rcx
  PVOID v43; // rax
  __int64 v44; // r8
  __int64 v45; // rax
  __int64 v46; // rcx
  int *v47; // rax
  int v48; // edi
  KIRQL v49; // r10
  unsigned int v50; // r9d
  __int64 v51; // rdx
  __int64 v52; // rcx
  void *v53; // r12
  unsigned int v54; // r10d
  __int64 v55; // r9
  __int64 v56; // rdx
  unsigned int v57; // r8d
  const struct _TlgProvider_t *v58; // rcx
  TraceLoggingHProvider v59; // rcx
  LPCGUID v60; // r8
  LPCGUID v61; // r9
  const char *v62; // r8
  __int64 v63; // rcx
  _QWORD *v64; // r8
  int v65; // r9d
  const char *v66; // r8
  int v67; // r9d
  __int64 v68; // rdx
  char *v69; // rax
  unsigned int *v70; // rcx
  __int64 v71; // rcx
  int *v72; // rcx
  int v73; // ecx
  _DEVICE_OBJECT *v74; // r15
  ULONG v75; // esi
  __int64 v76; // rcx
  PVOID v77; // rax
  NTSTATUS DeviceProperty; // eax
  __int64 v79; // r12
  char *v80; // rax
  int v81; // edx
  char *v82; // r15
  KIRQL v83; // al
  __int64 v84; // r13
  char *v85; // rax
  char *v86; // r15
  KIRQL v87; // al
  int v88; // edx
  char *HidclassCollection; // rcx
  __int64 v90; // rdx
  char *v91; // rax
  unsigned int *v92; // rcx
  unsigned int v93; // r13d
  __int64 v94; // rcx
  const char *v95; // r8
  __int64 v96; // rdx
  _BYTE *v97; // rax
  int BugCheckOnFailure; // [rsp+20h] [rbp-108h]
  int BugCheckOnFailurea; // [rsp+20h] [rbp-108h]
  int v100; // [rsp+40h] [rbp-E8h]
  char v101; // [rsp+44h] [rbp-E4h]
  KIRQL v102; // [rsp+45h] [rbp-E3h] BYREF
  _BYTE v103[2]; // [rsp+46h] [rbp-E2h] BYREF
  _DWORD *v104; // [rsp+48h] [rbp-E0h]
  __int16 v105; // [rsp+50h] [rbp-D8h] BYREF
  int v106; // [rsp+54h] [rbp-D4h] BYREF
  __int16 v107; // [rsp+58h] [rbp-D0h] BYREF
  unsigned int v108; // [rsp+5Ch] [rbp-CCh]
  ULONG ResultLength[2]; // [rsp+60h] [rbp-C8h] BYREF
  int v110; // [rsp+68h] [rbp-C0h]
  unsigned int v111; // [rsp+6Ch] [rbp-BCh]
  int Src; // [rsp+70h] [rbp-B8h] BYREF
  char v113; // [rsp+74h] [rbp-B4h]
  __int16 v114; // [rsp+76h] [rbp-B2h]
  __int16 v115; // [rsp+78h] [rbp-B0h]
  __int16 v116; // [rsp+7Ah] [rbp-AEh]
  ULONG OutputBuffer[2]; // [rsp+80h] [rbp-A8h] BYREF
  __int64 v118; // [rsp+88h] [rbp-A0h]
  EVENT_DATA_DESCRIPTOR pData; // [rsp+90h] [rbp-98h] BYREF
  __int16 *v120; // [rsp+B0h] [rbp-78h]
  __int64 v121; // [rsp+B8h] [rbp-70h]
  __int16 *v122; // [rsp+C0h] [rbp-68h]
  __int64 v123; // [rsp+C8h] [rbp-60h]
  int *v124; // [rsp+D0h] [rbp-58h]
  __int64 v125; // [rsp+D8h] [rbp-50h]
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+E0h] [rbp-48h] BYREF

  v4 = a2;
  *(_QWORD *)ResultLength = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      4,
      46,
      (__int64)&WPP_47512ef2e67d99c2a1fdc7f167f2ed25_Traceguids);
  }
  v6 = *(_DWORD **)(v4 + 184);
  v104 = v6;
  v7 = v6[6];
  v106 = v7;
  v101 = 0;
  if ( !*(_BYTE *)(a1 + 24) )
  {
    SetReport = -1073741585;
    v9 = (_QWORD *)(a1 + 32);
    v62 = "Ioctl sent to FDO";
LABEL_232:
    v90 = v7;
    goto LABEL_233;
  }
  v8 = a1 + 32;
  v9 = (_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL);
  *(_QWORD *)OutputBuffer = v9;
  WPP_RECORDER_SF_qqL(v9[74], a2, a3, a4, BugCheckOnFailure, *(_QWORD *)(a1 + 80), v4, v7);
  if ( !*((_DWORD *)v9 + 406) || *(_DWORD *)(a1 + 36) != 3 )
  {
    SetReport = -1073741667;
    v62 = "Device not started";
    goto LABEL_232;
  }
  SetReport = 0;
  *(_QWORD *)(v4 + 56) = 0LL;
  if ( v7 >= 0xB0194 && v7 < 0xB01AC )
    goto LABEL_8;
  switch ( v7 )
  {
    case 0xB0193u:
      v18 = *(volatile void **)(v4 + 112);
      if ( v18 )
      {
        v19 = v6[2];
        v108 = v19;
        if ( *(_BYTE *)(v4 + 64) != (_BYTE)v7 + 109 )
          ProbeForWrite(v18, v19, v7 - 721299 + 1);
        v20 = *(void **)(v4 + 112);
        v21 = *(_DWORD *)(v8 + 8);
        v22 = 0LL;
        v118 = 0LL;
        v23 = v9[11];
        if ( v23 )
        {
          for ( i = 0; ; ++i )
          {
            v111 = i;
            if ( i >= *((_DWORD *)v9 + 24) )
              break;
            if ( *(unsigned __int8 *)(v23 + 40LL * i + 4) == v21 )
            {
              v22 = v23 + 40LL * i;
              v118 = v22;
              break;
            }
          }
        }
        if ( v22 )
        {
          if ( v19 < *(unsigned __int16 *)(v22 + 26) )
            SetReport = -1073741306;
          else
            v19 = *(unsigned __int16 *)(v22 + 26);
          memmove(v20, *(const void **)(v22 + 32), v19);
          v19 = *(unsigned __int16 *)(v22 + 26);
          v108 = v19;
        }
        else
        {
          TraceLoggingGetCollectionDescFailed(v9, v21);
          SetReport = -1073741762;
        }
        v100 = SetReport;
        *(_QWORD *)(v4 + 56) = v19;
      }
      else
      {
        SetReport = -1073741306;
        v100 = -1073741306;
        LOBYTE(v10) = 3;
        WPP_RECORDER_SF_d(v9[74], v10, 4, 49, (__int64)&WPP_47512ef2e67d99c2a1fdc7f167f2ed25_Traceguids, 6);
        TraceLoggingIrpIoctlFailed(v9, 721299LL, "Invalid buffer");
      }
LABEL_41:
      *(_DWORD *)(v4 + 48) = SetReport;
      IofCompleteRequest((PIRP)v4, 0);
      if ( v101 )
      {
        v29 = 0;
        v30 = KeAcquireSpinLockRaiseToDpc(v9 + 39);
        if ( *((int *)v9 + 427) <= 0 )
          HidpDbgBreak("Invalid InFlightIoCount");
        v31 = (*((_DWORD *)v9 + 427))-- == 1;
        if ( v31 && *((_BYTE *)v9 + 1628) )
        {
          *((_BYTE *)v9 + 1628) = 0;
          v29 = 1;
        }
        KeReleaseSpinLock(v9 + 39, v30);
        if ( v29 )
          HIDSM_AddEvent(v9 + 76);
        if ( _InterlockedDecrement((volatile signed __int32 *)v9 + 431) < 0 )
          HidpDbgBreak("A PoFx reference is being released for IO even though none are pending");
        else
          PoFxIdleComponent(v9[75], 0LL, 2LL);
        SetReport = v100;
      }
      goto LABEL_52;
    case 0xB01ACu:
      v28 = 1;
      if ( v6[4] == 1 )
      {
        v97 = *(_BYTE **)(v4 + 24);
        if ( v97 )
        {
          *(_BYTE *)(v8 + 162) = *v97;
          goto LABEL_102;
        }
        v95 = "Null Buffer";
      }
      else
      {
        v95 = "Input size incorrect";
      }
      v96 = 721324LL;
LABEL_227:
      TraceLoggingIrpIoctlFailed(v9, v96, v95);
      SetReport = -1073741811;
LABEL_102:
      v100 = SetReport;
      goto LABEL_40;
    case 0xB01B0u:
      v28 = 1;
      if ( v6[4] == 4 )
      {
        v47 = *(int **)(v4 + 24);
        if ( v47 )
        {
          v48 = *v47;
          if ( (unsigned int)*v47 <= 0x186A0 )
          {
            v49 = KeAcquireSpinLockRaiseToDpc(v9 + 208);
            v102 = v49;
            *(_DWORD *)(v8 + 164) = 10000 * v48;
            v50 = 0;
            v51 = *(unsigned int *)v9[25];
            if ( (_DWORD)v51 )
            {
              v52 = v9[27];
              do
              {
                if ( *(_DWORD *)(*(_QWORD *)v52 + 196LL) > v50 )
                  v50 = *(_DWORD *)(*(_QWORD *)v52 + 196LL);
                v52 += 8LL;
                --v51;
              }
              while ( v51 );
            }
            if ( v50 != *((_DWORD *)v9 + 412) )
            {
              *((_DWORD *)v9 + 412) = v50;
              HidFdoRunTimePolicyEngine(v9, &v102);
              v49 = v102;
            }
            KeReleaseSpinLock(v9 + 208, v49);
            goto LABEL_102;
          }
          v95 = "Timeout too long";
          v96 = 721328LL;
        }
        else
        {
          v95 = "Null Buffer";
          v96 = 721328LL;
        }
      }
      else
      {
        v95 = "Input size incorrect";
        v96 = 721328LL;
      }
      goto LABEL_227;
    case 0xB0233u:
      if ( v6[4] )
      {
        SetReport = -1073741808;
        v100 = -1073741808;
        TraceLoggingIrpIoctlFailed(v9, 721459LL, "Invalid input length");
      }
      else
      {
        SetReport = HidpFdoEnqueuePdoDeviceResetNotification(v9, a1 + 32, v4);
        v100 = SetReport;
        if ( SetReport == 259 )
          goto LABEL_52;
      }
      goto LABEL_41;
  }
LABEL_8:
  v12 = *(_QWORD *)(a1 + 96);
  _InterlockedIncrement((volatile signed __int32 *)(v12 + 1756));
  PoFxActivateComponent(*(_QWORD *)(v12 + 632), 0LL, 2LL);
  v101 = 1;
  WPP_RECORDER_SF_qqc(
    *(_QWORD *)(v12 + 624),
    v13,
    v14,
    v15,
    BugCheckOnFailurea,
    *(_QWORD *)(v12 + 32),
    v4,
    **(_BYTE **)(v4 + 184));
  v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v12 + 344));
  v17 = *(_DWORD *)(v12 + 1656);
  if ( v17 == 1 )
  {
    ++*(_DWORD *)(v12 + 1740);
    goto LABEL_10;
  }
  if ( v17 )
  {
    if ( v17 != 2 )
      goto LABEL_10;
    _InterlockedExchange64((volatile __int64 *)(v4 + 104), (__int64)&PowerDelayedCancelRoutine);
    if ( *(_BYTE *)(v4 + 68) )
    {
      if ( _InterlockedExchange64((volatile __int64 *)(v4 + 104), 0LL) )
      {
        SetReport = -1073741536;
        goto LABEL_10;
      }
      *(_QWORD *)(v4 + 176) = v4 + 168;
      *(_QWORD *)(v4 + 168) = v4 + 168;
    }
    else
    {
      v63 = v4 + 168;
      v64 = *(_QWORD **)(v12 + 360);
      *(_QWORD *)(v4 + 168) = v12 + 352;
      *(_QWORD *)(v4 + 176) = v64;
      if ( *v64 != v12 + 352 )
        __fastfail(3u);
      *v64 = v63;
      *(_QWORD *)(v12 + 360) = v63;
    }
    ++*(_DWORD *)(v12 + 368);
    *(_QWORD *)(v4 + 120) = a1;
    *(_BYTE *)(*(_QWORD *)(v4 + 184) + 3LL) |= 1u;
    SetReport = 259;
  }
  else
  {
    SetReport = -1073741811;
  }
LABEL_10:
  KeReleaseSpinLock((PKSPIN_LOCK)(v12 + 344), v16);
  if ( SetReport < 0 )
  {
    HidpFdoReleasePoFxPowerReferenceWithTag(v12 + 32, 8LL);
    v101 = 0;
  }
  v100 = SetReport;
  if ( SetReport )
  {
    if ( SetReport == 259 )
      goto LABEL_52;
    goto LABEL_41;
  }
  if ( v7 == 721318 )
  {
LABEL_14:
    SetReport = HidpGetSetReport(a1, v4, (unsigned int)v104[6], v103);
    v100 = SetReport;
    if ( v103[0] )
      goto LABEL_52;
    goto LABEL_41;
  }
  if ( v7 == 721308 )
  {
    v33 = *(_DWORD *)(a1 + 40);
    v34 = 0LL;
    v35 = (_DWORD *)v9[10];
    if ( v35 )
    {
      if ( v35 != MmBadPointer )
      {
        v10 = 0LL;
        v36 = *((_DWORD *)v9 + 24);
        if ( v36 )
        {
          while ( v35[78 * (unsigned int)v10] != v33 )
          {
            v10 = (unsigned int)(v10 + 1);
            if ( (unsigned int)v10 >= v36 )
              goto LABEL_67;
          }
          v34 = (char *)&v35[78 * (unsigned int)v10];
        }
      }
    }
LABEL_67:
    if ( !v34 )
    {
      TraceLoggingGetClassCollectionFailed(v9, v33);
      goto LABEL_69;
    }
    if ( !v34[252] )
    {
LABEL_69:
      v100 = -1073741808;
      v37 = MEMORY[0xFFFFF78000000014];
      v38 = _InterlockedCompareExchange64(v9 + 222, 0LL, 0LL);
      if ( !v38 || (v10 = v37 - v38, v37 - v38 > 864000000000LL) )
      {
        v58 = (const struct _TlgProvider_t *)_InterlockedExchange64(v9 + 222, v37);
        if ( (unsigned int)dword_1C0019010 > 5 )
        {
          if ( TlgKeywordOn(v58, v10) )
          {
            v107 = *((_WORD *)v9 + 16);
            v105 = *((_WORD *)v9 + 17);
            v106 = 721308;
            v120 = &v107;
            v121 = 2LL;
            v122 = &v105;
            v123 = 2LL;
            v124 = &v106;
            v125 = 4LL;
            TlgCreateSz(&pDesc, "Cannot find collection for poll");
            TlgWrite(v59, &unk_1C001558C, v60, v61, 6u, &pData);
          }
        }
      }
      SetReport = -1073741808;
      goto LABEL_39;
    }
    v92 = *(unsigned int **)(v4 + 24);
    if ( v92 && v104[4] >= 4u )
    {
      v93 = *v92;
      v94 = *(_QWORD *)(*((_QWORD *)v104 + 6) + 24LL);
      if ( v94 )
      {
        if ( v93 )
        {
          if ( v93 > 0x2710 )
            v93 = 10000;
          *((_DWORD *)v34 + 10) = v93;
          *(_BYTE *)(v94 + 109) = 0;
          StopPollingLoop(v34, 0LL);
          StartPollingLoop(v9, v34, 0LL);
        }
        else
        {
          *(_BYTE *)(v94 + 109) = 1;
        }
        SetReport = 0;
        v100 = 0;
      }
      else
      {
        SetReport = -1073741727;
        v100 = -1073741727;
        LOBYTE(v10) = 3;
        WPP_RECORDER_SF_d(v9[74], v10, 4, 52, (__int64)&WPP_47512ef2e67d99c2a1fdc7f167f2ed25_Traceguids, 97);
        v66 = "FsContext NULL";
        v68 = 721308LL;
LABEL_138:
        TraceLoggingIrpIoctlFailed(v9, v68, v66);
      }
      goto LABEL_39;
    }
    SetReport = -1073741306;
    v62 = "Invalid buffer size";
    v90 = 721308LL;
    goto LABEL_233;
  }
  if ( v7 != 721338 )
  {
    if ( v7 <= 0x294140 )
    {
      if ( v7 == 2703680 )
      {
        HidclassCollection = GetHidclassCollection((__int64)v9, *(_DWORD *)(a1 + 40));
        if ( HidclassCollection )
        {
          if ( v104[2] >= 4u )
          {
            SetReport = HidP_SysPowerCaps(*((PHIDP_PREPARSED_DATA *)HidclassCollection + 33), OutputBuffer);
            v100 = SetReport;
            if ( SetReport >= 0 )
            {
              **(_DWORD **)(v4 + 24) = OutputBuffer[0];
              *(_QWORD *)(v4 + 56) = 4LL;
            }
            goto LABEL_39;
          }
          SetReport = -1073741306;
          *(_QWORD *)(v4 + 56) = 4LL;
          v62 = "Invalid Buffer";
          v90 = 2703680LL;
        }
        else
        {
          SetReport = -1073741667;
          v62 = "Cannot find collection";
          v90 = 2703680LL;
        }
        goto LABEL_233;
      }
      v10 = 0x1C0000000uLL;
      switch ( v7 )
      {
        case 0xB0190u:
        case 0xB0194u:
          LOBYTE(v10) = 3;
          WPP_RECORDER_SF_L(v9[74], v10, 4, 50, (__int64)&WPP_47512ef2e67d99c2a1fdc7f167f2ed25_Traceguids, v7);
          SetReport = -1073741822;
          v100 = -1073741822;
          goto LABEL_39;
        case 0xB0191u:
        case 0xB0192u:
        case 0xB0195u:
        case 0xB01A2u:
          goto LABEL_14;
        case 0xB0197u:
          if ( !*(_QWORD *)(*((_QWORD *)v104 + 6) + 24LL) )
          {
            SetReport = -1073741727;
            v100 = -1073741727;
            v65 = 51;
            goto LABEL_133;
          }
          HidpFlushReportQueue();
          SetReport = 0;
          v100 = 0;
          goto LABEL_39;
        case 0xB0198u:
          v69 = GetHidclassCollection((__int64)v9, *(_DWORD *)(a1 + 40));
          if ( v69 && v69[252] )
          {
            v10 = *(_QWORD *)(v4 + 24);
            if ( v10 && v104[2] >= 4u )
            {
              *(_DWORD *)v10 = *((_DWORD *)v69 + 10);
              *(_QWORD *)(v4 + 56) = 4LL;
              SetReport = 0;
              v100 = 0;
              goto LABEL_39;
            }
            SetReport = -1073741306;
            v62 = "Invalid buffer size";
          }
          else
          {
            SetReport = -1073741808;
            v62 = "Cannot find collection for poll";
          }
          goto LABEL_232;
        case 0xB019Au:
          PhysicalDescriptor = HidpGetPhysicalDescriptor(a1, v4);
          goto LABEL_75;
        case 0xB019Eu:
          v74 = **(_DEVICE_OBJECT ***)(a1 + 96);
          v75 = v104[2];
          v76 = *(_QWORD *)(v4 + 8);
          if ( v76 )
          {
            if ( (*(_BYTE *)(v76 + 10) & 5) != 0 )
              v77 = *(PVOID *)(v76 + 24);
            else
              v77 = MmMapLockedPagesSpecifyCache((PMDL)v76, 0, MmCached, 0LL, 0, 0x40000010u);
          }
          else
          {
            v77 = 0LL;
          }
          if ( v77 && v75 )
          {
            DeviceProperty = IoGetDeviceProperty(v74, DevicePropertyHardwareID, v75, v77, ResultLength);
            SetReport = DeviceProperty;
            v100 = DeviceProperty;
            if ( DeviceProperty < 0 )
              TraceLoggingIrpIoctlFailedWithStatus(v9, v7, (unsigned int)DeviceProperty);
            else
              *(_QWORD *)(v4 + 56) = ResultLength[0];
          }
          else
          {
            SetReport = -1073741592;
            v100 = -1073741592;
            TraceLoggingIrpIoctlFailedWithStatus(v9, v7, 3221225704LL);
          }
          goto LABEL_39;
        case 0xB01A0u:
          v10 = *(_QWORD *)(v4 + 24);
          if ( !v10 || v104[2] < 4u )
            goto LABEL_129;
          v71 = *(_QWORD *)(*((_QWORD *)v104 + 6) + 24LL);
          if ( v71 )
          {
            *(_DWORD *)v10 = *(_DWORD *)(v71 + 84);
            *(_QWORD *)(v4 + 56) = 4LL;
            SetReport = 0;
            v100 = 0;
          }
          else
          {
            SetReport = -1073741727;
            v100 = -1073741727;
            LOBYTE(v10) = 3;
            WPP_RECORDER_SF_d(v9[74], v10, 4, 53, (__int64)&WPP_47512ef2e67d99c2a1fdc7f167f2ed25_Traceguids, 97);
          }
          goto LABEL_39;
        case 0xB01A4u:
          v72 = *(int **)(v4 + 24);
          if ( !v72 || v104[4] < 4u )
            goto LABEL_129;
          v73 = *v72;
          v10 = *(_QWORD *)(*((_QWORD *)v104 + 6) + 24LL);
          if ( !v10 )
          {
            SetReport = -1073741727;
            v100 = -1073741727;
            v65 = 54;
            goto LABEL_133;
          }
          if ( (unsigned int)(v73 - 2) <= 0x1FE )
          {
            *(_DWORD *)(v10 + 84) = v73;
            SetReport = 0;
            v100 = 0;
            goto LABEL_39;
          }
          SetReport = -1073741811;
          v62 = "Invalid input report queue size";
          goto LABEL_232;
        case 0xB01A8u:
          v53 = *(void **)(v4 + 24);
          if ( !v53 )
            goto LABEL_129;
          v26 = v104[2];
          v110 = v26;
          v54 = *(_DWORD *)(a1 + 40);
          v25 = 0LL;
          v55 = v9[11];
          if ( !v55 )
            goto LABEL_34;
          v56 = 0LL;
          v57 = *((_DWORD *)v9 + 24);
          if ( !v57 )
            goto LABEL_34;
          while ( *(unsigned __int8 *)(v55 + 40 * v56 + 4) != v54 )
          {
            v56 = (unsigned int)(v56 + 1);
            if ( (unsigned int)v56 >= v57 )
              goto LABEL_34;
          }
          v25 = v55 + 40 * v56;
LABEL_34:
          if ( v25 )
          {
            Src = *(unsigned __int16 *)(v25 + 26);
            v113 = *(_BYTE *)(v9[1] + 296LL);
            v114 = *((_WORD *)v9 + 16);
            v115 = *((_WORD *)v9 + 17);
            v116 = *((_WORD *)v9 + 18);
            if ( v26 < 0xC )
            {
              v27 = v26;
              SetReport = -1073741306;
              v26 = 12;
            }
            else
            {
              v26 = 12;
              v27 = 12;
              SetReport = 0;
            }
            memmove(v53, &Src, v27);
            v110 = 12;
          }
          else
          {
            TraceLoggingGetCollectionDescFailed(v9, v54);
            SetReport = -1073741762;
          }
          v100 = SetReport;
          *(_QWORD *)(v4 + 56) = v26;
          goto LABEL_39;
        case 0xB01BEu:
          if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
          {
            LOBYTE(v10) = 5;
            WPP_RECORDER_SF_(
              WPP_GLOBAL_Control->DeviceExtension,
              v10,
              8,
              15,
              (__int64)&WPP_04b261be17e8d3f458963b2976afc208_Traceguids);
          }
          v41 = *(_QWORD *)(v4 + 184);
          v42 = *(_QWORD *)(v4 + 8);
          if ( v42 )
          {
            if ( (*(_BYTE *)(v42 + 10) & 5) != 0 )
              v43 = *(PVOID *)(v42 + 24);
            else
              v43 = MmMapLockedPagesSpecifyCache((PMDL)v42, 0, MmCached, 0LL, 0, 0x40000010u);
          }
          else
          {
            v43 = 0LL;
          }
          *(_QWORD *)(v4 + 112) = v43;
          if ( v43 )
          {
            *(_BYTE *)(v41 - 72) = 15;
            *(_DWORD *)(v41 - 48) = 720915;
            *(_DWORD *)(v41 - 64) = *(_DWORD *)(v41 + 8);
            *(_QWORD *)(v41 - 40) = 67698703LL;
            v44 = *v9;
            v45 = *(_QWORD *)(*v9 + 64LL);
            v46 = *(_QWORD *)(v4 + 184);
            *(_QWORD *)(v46 - 16) = HidpAsynchronousCallCompletion;
            *(_QWORD *)(v46 - 8) = v45 + 32;
            *(_BYTE *)(v46 - 69) = -32;
            SetReport = HidpCallDriver(v44, v4);
          }
          else
          {
            SetReport = -1073741592;
            *(_DWORD *)(v4 + 48) = -1073741592;
            IofCompleteRequest((PIRP)v4, 0);
            HidpFdoResumeIdleForIo(v9);
          }
          if ( SetReport < 0 )
            TraceLoggingIrpIoctlFailedWithStatus(v9, 720915LL, (unsigned int)SetReport);
          if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
          {
            LOBYTE(v10) = 5;
            WPP_RECORDER_SF_(
              WPP_GLOBAL_Control->DeviceExtension,
              v10,
              8,
              16,
              (__int64)&WPP_04b261be17e8d3f458963b2976afc208_Traceguids);
          }
          goto LABEL_52;
        case 0xB01C2u:
          v39 = 16;
          goto LABEL_74;
        case 0xB01E2u:
          v70 = *(unsigned int **)(v4 + 24);
          if ( !v70 || v104[4] < 4u )
          {
LABEL_129:
            SetReport = -1073741811;
            v62 = "Invalid buffer";
            goto LABEL_232;
          }
          PhysicalDescriptor = HidpGetIndexedString(v9, v4, *v70);
          goto LABEL_75;
        case 0xB01E6u:
          PhysicalDescriptor = HidpGetMsGenreDescriptor(v9, v4);
          goto LABEL_75;
        case 0xB020Bu:
          v79 = *(_QWORD *)(*((_QWORD *)v104 + 6) + 24LL);
          if ( !v79 )
          {
            SetReport = -1073741727;
            v100 = -1073741727;
            v65 = 55;
            goto LABEL_133;
          }
          v80 = GetHidclassCollection((__int64)v9, *(_DWORD *)(a1 + 40));
          v82 = v80;
          if ( !v80 )
          {
            SetReport = -1073741823;
            v100 = -1073741823;
            v67 = 56;
            goto LABEL_135;
          }
          if ( *(_BYTE *)(v79 + 110) )
          {
            v83 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v80 + 38);
            ++*(_DWORD *)(v79 + 112);
            ++*((_DWORD *)v82 + 74);
            KeReleaseSpinLock((PKSPIN_LOCK)v82 + 38, v83);
          }
          else
          {
            TraceLoggingIrpIoctlFailed(v9, v7, "Secure open not enabled");
            SetReport = -1073741727;
            v100 = -1073741727;
          }
          goto LABEL_39;
        case 0xB020Fu:
          v84 = *(_QWORD *)(*((_QWORD *)v104 + 6) + 24LL);
          if ( !v84 )
          {
            SetReport = -1073741727;
            v100 = -1073741727;
            v65 = 57;
LABEL_133:
            LOBYTE(v10) = 3;
            WPP_RECORDER_SF_d(v9[74], v10, 4, v65, (__int64)&WPP_47512ef2e67d99c2a1fdc7f167f2ed25_Traceguids, 97);
            v66 = "FsContext NULL";
            goto LABEL_136;
          }
          v85 = GetHidclassCollection((__int64)v9, *(_DWORD *)(v8 + 8));
          v86 = v85;
          if ( !v85 )
          {
            SetReport = -1073741823;
            v100 = -1073741823;
            v67 = 58;
LABEL_135:
            LOBYTE(v81) = 3;
            WPP_RECORDER_SF_d(v9[74], v81, 4, v67, (__int64)&WPP_47512ef2e67d99c2a1fdc7f167f2ed25_Traceguids, 1);
            v66 = "Cannot find collection";
LABEL_136:
            v68 = v7;
            goto LABEL_138;
          }
          if ( *(_BYTE *)(v84 + 110) )
          {
            v87 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v85 + 38);
            v88 = *(_DWORD *)(v84 + 112);
            if ( v88 )
            {
              *(_DWORD *)(v84 + 112) = v88 - 1;
              --*((_DWORD *)v86 + 74);
            }
            KeReleaseSpinLock((PKSPIN_LOCK)v86 + 38, v87);
            goto LABEL_39;
          }
          SetReport = -1073741727;
          v62 = "Secure open not enabled";
          break;
        default:
          goto LABEL_203;
      }
      goto LABEL_232;
    }
    if ( v7 == 2703684 )
    {
      v91 = GetHidclassCollection((__int64)v9, *(_DWORD *)(a1 + 40));
      if ( !v91 )
      {
        SetReport = -1073741667;
        v62 = "Cannot find collection";
        v90 = 2703684LL;
LABEL_233:
        v100 = SetReport;
        TraceLoggingIrpIoctlFailed(v9, v90, v62);
        goto LABEL_39;
      }
      SetReport = QueuePowerEventIrp(v91, v4);
      v100 = SetReport;
      if ( SetReport == 259 )
      {
        v28 = 0;
        HidpFdoResumeIdleForIo(v9);
LABEL_40:
        if ( !v28 )
          goto LABEL_52;
        goto LABEL_41;
      }
    }
    else
    {
LABEL_203:
      LOBYTE(v10) = 3;
      WPP_RECORDER_SF_L(v9[74], v10, 4, 59, (__int64)&WPP_47512ef2e67d99c2a1fdc7f167f2ed25_Traceguids, v7);
      SetReport = -1073741808;
      v100 = -1073741808;
    }
LABEL_39:
    v28 = 1;
    goto LABEL_40;
  }
  v39 = 14;
LABEL_74:
  PhysicalDescriptor = HidpGetDeviceString(v9, (_IRP *)v4, v39);
LABEL_75:
  SetReport = PhysicalDescriptor;
LABEL_52:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v10) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v10,
      4,
      60,
      (__int64)&WPP_47512ef2e67d99c2a1fdc7f167f2ed25_Traceguids);
  }
  return (unsigned int)SetReport;
}
