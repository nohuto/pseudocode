/*
 * XREFs of RIMIDECreateHIDDesc
 * Callers:
 *     RIMCreateHidDesc
 * Callees:
 *     ??0RIMLOCKExclusiveIfNeeded@@QEAA@PEAURIMLOCK@@@Z
 *     ??1RIMLOCKExclusiveIfNeeded@@QEAA@XZ
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     __security_check_cookie
 *     GreDeleteFastMutex
 *     IsProcessHidRawInputSupported
 *     memmove
 *     memset
 *     RIMAllocateAndLinkHidTLCInfo
 *     rimCheckForExplicitRimConflictInProcess
 *     RIMFreeHidDesc
 *     RIMFreePointerDevice
 *     RIMIDECreatePointerDeviceInfo
 *     RIMIDEFreeInjectedInfo
 *     rimIsExplicitRimUsagesMatchingUsages
 *     RIMIsInteractiveCtrl
 *     RIMSearchHidTLCInfo
 *     WPP_RECORDER_AND_TRACE_SF_DDq
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qDD
 */

__int64 __fastcall RIMIDECreateHIDDesc(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r12
  __int128 v4; // xmm1
  __int64 v6; // r13
  __int128 v7; // xmm0
  __int64 v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  unsigned __int16 epi16; // r15
  char *v13; // rax
  __int128 v14; // xmm0
  PVOID v15; // rax
  PVOID v16; // rax
  BOOL v17; // r14d
  __int64 UserSessionState; // rax
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // r8
  _DWORD *v22; // r15
  char v23; // r12
  char v24; // r13
  __int64 v25; // rax
  __int64 v26; // r8
  char v27; // r14
  __int64 v28; // rax
  char v29; // r12
  char v30; // r13
  __int64 v31; // rax
  USAGE Usage; // cx
  USAGE UsagePage; // eax^2
  int v34; // eax
  __int64 v35; // rcx
  unsigned int v36; // eax
  __int64 v37; // rcx
  char *v38; // r15
  PVOID v39; // rax
  int v40; // eax
  __int64 v41; // r8
  __int64 v42; // rdx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v44; // rdx
  __int64 v45; // r8
  __int64 v47; // rdx
  __int64 v48; // [rsp+20h] [rbp-E0h]
  __int64 v49; // [rsp+28h] [rbp-D8h]
  char v50; // [rsp+60h] [rbp-A0h]
  __m128i v53; // [rsp+78h] [rbp-88h]
  unsigned __int64 *v54; // [rsp+88h] [rbp-78h] BYREF
  _HIDP_CAPS v55; // [rsp+90h] [rbp-70h] BYREF
  __int128 v56; // [rsp+D0h] [rbp-30h]
  PHIDP_PREPARSED_DATA PreparsedData; // [rsp+100h] [rbp+0h]
  _HIDP_CAPS Capabilities; // [rsp+110h] [rbp+10h] BYREF
  _HIDP_DEVICE_DESC DeviceDescription; // [rsp+150h] [rbp+50h] BYREF

  v3 = a3;
  v4 = *(_OWORD *)(a3 + 56);
  v6 = a1;
  *(_OWORD *)&DeviceDescription.CollectionDesc = *(_OWORD *)(a3 + 24);
  v7 = *(_OWORD *)(a3 + 40);
  v8 = 0LL;
  *(_OWORD *)&DeviceDescription.Dbg.ErrorCode = v4;
  *(_OWORD *)&DeviceDescription.ReportIDs = v7;
  *(_OWORD *)&DeviceDescription.Dbg.Args[3] = *(_OWORD *)(a3 + 72);
  memset(&Capabilities, 0, sizeof(Capabilities));
  v56 = *(_OWORD *)&DeviceDescription.CollectionDesc->UsagePage;
  v53 = *(__m128i *)&DeviceDescription.CollectionDesc->Reserved[11];
  PreparsedData = DeviceDescription.CollectionDesc->PreparsedData;
  epi16 = _mm_extract_epi16(v53, 5);
  if ( HidP_GetCaps(PreparsedData, &Capabilities) < 0 )
  {
    goto LABEL_7;
  }
  if ( !Capabilities.InputReportByteLength )
  {
    goto LABEL_7;
  }
  if ( !epi16 )
  {
    goto LABEL_7;
  }
  v13 = (char *)Win32AllocPoolZInitImpl(256LL, 0x78uLL, 1147695954LL);
  v8 = (__int64)v13;
  if ( !v13 )
  {
    goto LABEL_7;
  }
  v14 = *(_OWORD *)&Capabilities.Usage;
  *(_QWORD *)(a2 + 464) = v13;
  *(_OWORD *)(v13 + 40) = v14;
  *(_OWORD *)(v13 + 56) = *(_OWORD *)&Capabilities.Reserved[3];
  *(_OWORD *)(v13 + 72) = *(_OWORD *)&Capabilities.Reserved[11];
  *(_OWORD *)(v13 + 88) = *(_OWORD *)&Capabilities.NumberInputValueCaps;
  v15 = Win32AllocPoolZInitImpl(256LL, *((unsigned __int16 *)v13 + 22), 1785620818LL);
  *(_QWORD *)(v8 + 24) = v15;
  if ( v15 )
  {
    v16 = Win32AllocPoolZInitImpl(256LL, epi16, 1785620818LL);
    *(_QWORD *)(v8 + 16) = v16;
    v17 = v16 == 0LL;
  }
  else
  {
LABEL_7:
    v17 = 1;
  }
  UserSessionState = W32GetUserSessionState(v10, v9, v11);
  RIMLOCKExclusiveIfNeeded::RIMLOCKExclusiveIfNeeded(
    (RIMLOCKExclusiveIfNeeded *)&v54,
    (struct RIMLOCK *)(UserSessionState + 96));
  if ( !v17 )
  {
    memmove(*(void **)(v8 + 16), PreparsedData, epi16);
    *(_DWORD *)(v8 + 112) = 0x10000;
    *(_DWORD *)(v8 + 104) = epi16;
    *(_DWORD *)(v8 + 108) = 0;
    v22 = RIMSearchHidTLCInfo(Capabilities.UsagePage, Capabilities.Usage, v19);
    if ( v22 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (v20 = WPP_GLOBAL_Control->Flags[0], (v20 & 1) == 0)
        || (v23 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v23 = 0;
      }
      v24 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v23 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v25 = W32GetUserSessionState(v20, 0LL, v21);
        WPP_RECORDER_AND_TRACE_SF_DDq(
          WPP_GLOBAL_Control->Logger,
          v23,
          v24,
          *(void **)(v25 + 20504),
          v48,
          v49,
          0xEu,
          (GUID *)&WPP_26179b45b54132cb3a40ff6278335eb1_Traceguids);
      }
    }
    else
    {
      v22 = RIMAllocateAndLinkHidTLCInfo(Capabilities.UsagePage, Capabilities.Usage, v21);
      if ( !v22 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v27 = 1, WPP_GLOBAL_Control->Level < 3u) )
        {
          v27 = 0;
        }
        v50 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v27 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v28 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v26);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v27,
            v50,
            *(void **)(v28 + 20504),
            3u,
            1u,
            0xFu,
            (GUID *)&WPP_26179b45b54132cb3a40ff6278335eb1_Traceguids,
            a1);
        }
        v17 = 1;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v29 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v29 = 0;
      }
      v30 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v29 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v31 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v26);
        WPP_RECORDER_AND_TRACE_SF_qDD(
          WPP_GLOBAL_Control->Logger,
          v29,
          v30,
          *(void **)(v31 + 20504),
          4u,
          1u,
          0x10u,
          (GUID *)&WPP_26179b45b54132cb3a40ff6278335eb1_Traceguids,
          v22,
          Capabilities.UsagePage,
          Capabilities.Usage);
      }
      if ( v17 )
      {
        v6 = a1;
        v3 = a3;
        goto LABEL_43;
      }
    }
    ++v22[5];
    Usage = Capabilities.Usage;
    UsagePage = Capabilities.UsagePage;
    *(_QWORD *)(a2 + 472) = v22;
    if ( UsagePage == 13 && Usage != 3 && Usage && Usage < 6u )
    {
      v3 = a3;
      v6 = a1;
      *(_OWORD *)&v55.Usage = v56;
      *(_QWORD *)&v55.Reserved[11] = PreparsedData;
      *(__m128i *)&v55.Reserved[3] = v53;
      if ( !(unsigned int)RIMIDECreatePointerDeviceInfo(a1, a2, a3, v8, (__int64)&v55) )
      {
        v17 = 1;
      }
    }
    else
    {
      v55 = Capabilities;
      LOBYTE(v34) = RIMIsInteractiveCtrl(&v55);
      v6 = a1;
      v3 = a3;
      if ( v34 )
      {
        *(_DWORD *)(a2 + 184) |= 0x100u;
      }
    }
  }
LABEL_43:
  RIMLOCKExclusiveIfNeeded::~RIMLOCKExclusiveIfNeeded(&v54);
  if ( v17 )
  {
    goto LABEL_59;
  }
  if ( (unsigned int)rimIsExplicitRimUsagesMatchingUsages(v6, Capabilities.UsagePage, Capabilities.Usage) )
  {
    v36 = *(_DWORD *)(a2 + 168) & 0xFFFCFFFF | 0x10000;
    *(_DWORD *)(a2 + 184) |= 0x40u;
    *(_DWORD *)(a2 + 168) = v36;
  }
  else if ( *(_DWORD *)(v6 + 1056) )
  {
    v40 = IsProcessHidRawInputSupported(v35);
    v41 = Capabilities.Usage;
    v42 = Capabilities.UsagePage;
    *(_DWORD *)(a2 + 168) = ((v40 >= 0) << 17) | *(_DWORD *)(a2 + 168) & 0xFFFDFFFF;
    if ( (unsigned int)rimCheckForExplicitRimConflictInProcess(*(_QWORD *)(v6 + 32), v42, v41) )
    {
      v17 = 1;
      goto LABEL_59;
    }
  }
  v38 = (char *)Win32AllocPoolZInitImpl(256LL, 0x60uLL, 1785620818LL);
  if ( v38 )
  {
    v39 = Win32AllocPoolZInitImpl(256LL, 8LL * *(unsigned int *)(v3 + 96), 1785620818LL);
    if ( v39 )
    {
      *((_QWORD *)v38 + 9) = v39;
      goto LABEL_54;
    }
    GreDeleteFastMutex(v38);
  }
  v38 = 0LL;
LABEL_54:
  *(_QWORD *)(a2 + 368) = v38;
  if ( v38 )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v37);
    if ( CurrentProcessWin32Process )
    {
      CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    }
    *(_QWORD *)(CurrentProcessWin32Process + 808) |= 0x200000uLL;
    *(_QWORD *)(*(_QWORD *)(a2 + 368) + 88LL) = CurrentProcessWin32Process;
  }
  else
  {
    v17 = 1;
  }
LABEL_59:
  *(_DWORD *)(v3 + 128) = 0;
  HidP_FreeCollectionDescription(&DeviceDescription);
  DeviceDescription.CollectionDesc = 0LL;
  if ( !v17 )
  {
    return v8;
  }
  if ( v8 )
  {
    RIMFreeHidDesc((char *)v8, v44, v45);
  }
  v47 = *(_QWORD *)(a2 + 480);
  if ( v47 )
  {
    RIMFreePointerDevice(v6, v47);
    *(_QWORD *)(a2 + 480) = 0LL;
  }
  RIMIDEFreeInjectedInfo(a2);
  return 0LL;
}
