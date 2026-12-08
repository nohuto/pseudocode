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
  unsigned __int16 epi16; // r15
  char *v12; // rax
  __int128 v13; // xmm0
  PVOID v14; // rax
  PVOID v15; // rax
  BOOL v16; // r14d
  __int64 UserSessionState; // rax
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // r8
  _DWORD *v21; // r15
  char v22; // r12
  char v23; // r13
  __int64 v24; // rax
  char v25; // r14
  __int64 v26; // rax
  char v27; // r12
  char v28; // r13
  __int64 v29; // rax
  USAGE Usage; // cx
  USAGE UsagePage; // eax^2
  int v32; // eax
  __int64 v33; // rcx
  unsigned int v34; // eax
  __int64 v35; // rcx
  char *v36; // r15
  PVOID v37; // rax
  int v38; // eax
  __int64 v39; // r8
  __int64 v40; // rdx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v42; // rdx
  __int64 v43; // r8
  __int64 v45; // rdx
  __int64 v46; // [rsp+20h] [rbp-E0h]
  __int64 v47; // [rsp+28h] [rbp-D8h]
  char v48; // [rsp+60h] [rbp-A0h]
  __m128i v51; // [rsp+78h] [rbp-88h]
  unsigned __int64 *v52; // [rsp+88h] [rbp-78h] BYREF
  _HIDP_CAPS v53; // [rsp+90h] [rbp-70h] BYREF
  __int128 v54; // [rsp+D0h] [rbp-30h]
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
  v54 = *(_OWORD *)&DeviceDescription.CollectionDesc->UsagePage;
  v51 = *(__m128i *)&DeviceDescription.CollectionDesc->Reserved[11];
  PreparsedData = DeviceDescription.CollectionDesc->PreparsedData;
  epi16 = _mm_extract_epi16(v51, 5);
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
  v12 = (char *)Win32AllocPoolZInitImpl(256LL, 0x78uLL, 1147695954LL);
  v8 = (__int64)v12;
  if ( !v12 )
  {
    goto LABEL_7;
  }
  v13 = *(_OWORD *)&Capabilities.Usage;
  *(_QWORD *)(a2 + 464) = v12;
  *(_OWORD *)(v12 + 40) = v13;
  *(_OWORD *)(v12 + 56) = *(_OWORD *)&Capabilities.Reserved[3];
  *(_OWORD *)(v12 + 72) = *(_OWORD *)&Capabilities.Reserved[11];
  *(_OWORD *)(v12 + 88) = *(_OWORD *)&Capabilities.NumberInputValueCaps;
  v14 = Win32AllocPoolZInitImpl(256LL, *((unsigned __int16 *)v12 + 22), 1785620818LL);
  *(_QWORD *)(v8 + 24) = v14;
  if ( v14 )
  {
    v15 = Win32AllocPoolZInitImpl(256LL, epi16, 1785620818LL);
    *(_QWORD *)(v8 + 16) = v15;
    v16 = v15 == 0LL;
  }
  else
  {
LABEL_7:
    v16 = 1;
  }
  UserSessionState = W32GetUserSessionState(v10, v9);
  RIMLOCKExclusiveIfNeeded::RIMLOCKExclusiveIfNeeded(
    (RIMLOCKExclusiveIfNeeded *)&v52,
    (struct RIMLOCK *)(UserSessionState + 96));
  if ( !v16 )
  {
    memmove(*(void **)(v8 + 16), PreparsedData, epi16);
    *(_DWORD *)(v8 + 112) = 0x10000;
    *(_DWORD *)(v8 + 104) = epi16;
    *(_DWORD *)(v8 + 108) = 0;
    v21 = RIMSearchHidTLCInfo(Capabilities.UsagePage, Capabilities.Usage, v18);
    if ( v21 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (v19 = WPP_GLOBAL_Control->Flags[0], (v19 & 1) == 0)
        || (v22 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v22 = 0;
      }
      v23 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v22 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v24 = W32GetUserSessionState(v19, 0LL);
        WPP_RECORDER_AND_TRACE_SF_DDq(
          WPP_GLOBAL_Control->Logger,
          v22,
          v23,
          *(void **)(v24 + 20504),
          v46,
          v47,
          0xEu,
          (GUID *)&WPP_26179b45b54132cb3a40ff6278335eb1_Traceguids);
      }
    }
    else
    {
      v21 = RIMAllocateAndLinkHidTLCInfo(Capabilities.UsagePage, Capabilities.Usage, v20);
      if ( !v21 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v25 = 1, WPP_GLOBAL_Control->Level < 3u) )
        {
          v25 = 0;
        }
        v48 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v25 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v26 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v25,
            v48,
            *(void **)(v26 + 20504),
            3u,
            1u,
            0xFu,
            (GUID *)&WPP_26179b45b54132cb3a40ff6278335eb1_Traceguids,
            a1);
        }
        v16 = 1;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v27 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v27 = 0;
      }
      v28 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v27 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v29 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
        WPP_RECORDER_AND_TRACE_SF_qDD(
          WPP_GLOBAL_Control->Logger,
          v27,
          v28,
          *(void **)(v29 + 20504),
          4u,
          1u,
          0x10u,
          (GUID *)&WPP_26179b45b54132cb3a40ff6278335eb1_Traceguids,
          v21,
          Capabilities.UsagePage,
          Capabilities.Usage);
      }
      if ( v16 )
      {
        v6 = a1;
        v3 = a3;
        goto LABEL_43;
      }
    }
    ++v21[5];
    Usage = Capabilities.Usage;
    UsagePage = Capabilities.UsagePage;
    *(_QWORD *)(a2 + 472) = v21;
    if ( UsagePage == 13 && Usage != 3 && Usage && Usage < 6u )
    {
      v3 = a3;
      v6 = a1;
      *(_OWORD *)&v53.Usage = v54;
      *(_QWORD *)&v53.Reserved[11] = PreparsedData;
      *(__m128i *)&v53.Reserved[3] = v51;
      if ( !(unsigned int)RIMIDECreatePointerDeviceInfo(a1, a2, a3, v8, (__int64)&v53) )
      {
        v16 = 1;
      }
    }
    else
    {
      v53 = Capabilities;
      LOBYTE(v32) = RIMIsInteractiveCtrl(&v53);
      v6 = a1;
      v3 = a3;
      if ( v32 )
      {
        *(_DWORD *)(a2 + 184) |= 0x100u;
      }
    }
  }
LABEL_43:
  RIMLOCKExclusiveIfNeeded::~RIMLOCKExclusiveIfNeeded(&v52);
  if ( v16 )
  {
    goto LABEL_59;
  }
  if ( (unsigned int)rimIsExplicitRimUsagesMatchingUsages(v6, Capabilities.UsagePage, Capabilities.Usage) )
  {
    v34 = *(_DWORD *)(a2 + 168) & 0xFFFCFFFF | 0x10000;
    *(_DWORD *)(a2 + 184) |= 0x40u;
    *(_DWORD *)(a2 + 168) = v34;
  }
  else if ( *(_DWORD *)(v6 + 1056) )
  {
    v38 = IsProcessHidRawInputSupported(v33);
    v39 = Capabilities.Usage;
    v40 = Capabilities.UsagePage;
    *(_DWORD *)(a2 + 168) = ((v38 >= 0) << 17) | *(_DWORD *)(a2 + 168) & 0xFFFDFFFF;
    if ( (unsigned int)rimCheckForExplicitRimConflictInProcess(*(_QWORD *)(v6 + 32), v40, v39) )
    {
      v16 = 1;
      goto LABEL_59;
    }
  }
  v36 = (char *)Win32AllocPoolZInitImpl(256LL, 0x60uLL, 1785620818LL);
  if ( v36 )
  {
    v37 = Win32AllocPoolZInitImpl(256LL, 8LL * *(unsigned int *)(v3 + 96), 1785620818LL);
    if ( v37 )
    {
      *((_QWORD *)v36 + 9) = v37;
      goto LABEL_54;
    }
    GreDeleteFastMutex(v36);
  }
  v36 = 0LL;
LABEL_54:
  *(_QWORD *)(a2 + 368) = v36;
  if ( v36 )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v35);
    if ( CurrentProcessWin32Process )
    {
      CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    }
    *(_QWORD *)(CurrentProcessWin32Process + 808) |= 0x200000uLL;
    *(_QWORD *)(*(_QWORD *)(a2 + 368) + 88LL) = CurrentProcessWin32Process;
  }
  else
  {
    v16 = 1;
  }
LABEL_59:
  *(_DWORD *)(v3 + 128) = 0;
  HidP_FreeCollectionDescription(&DeviceDescription);
  DeviceDescription.CollectionDesc = 0LL;
  if ( !v16 )
  {
    return v8;
  }
  if ( v8 )
  {
    RIMFreeHidDesc((char *)v8, v42, v43);
  }
  v45 = *(_QWORD *)(a2 + 480);
  if ( v45 )
  {
    RIMFreePointerDevice(v6, v45);
    *(_QWORD *)(a2 + 480) = 0LL;
  }
  RIMIDEFreeInjectedInfo(a2);
  return 0LL;
}
