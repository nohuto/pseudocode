/*
 * XREFs of DxgkMiracastStartMiracastSession
 * Callers:
 *     DxgkNetDispStartMiracastDisplayDevice
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_GMIRACAST_CHUNK_LIST@@QEAAPEAXI@Z
 *     ?AcquireMiniportListMutex@@YAXXZ
 *     ?AllocateNewChunks@MIRACAST_CHUNK_LIST@@QEAAEK@Z
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     ?ReleaseMiniportListMutex@@YAXXZ
 *     __security_check_cookie
 *     DpiEnableD3Requests
 *     DpiMiracastBroadcastDeviceStateChange
 *     DpiMiracastDdiMiracastCreateContext
 *     DpiMiracastDdiMiracastDestroyContext
 *     DpiMiracastEtwLogStartMiracastSessionStage
 *     DpiMiracastFindDisplayAdapterFdo
 *     DpiMiracastGetDeviceContextFromName
 *     DpiMiracastReleaseMiracastDeviceContext
 *     DpiMiracastSendAsyncUserModeRequest
 *     DpiMiracastSendSyncUserModeRequest
 *     DxgkMiracastQueryMiracastSupportInternal
 *     McTemplateK0pxzqq_EtwWriteTransfer
 *     McTemplateK0qqqz_EtwWriteTransfer
 *     McTemplateK0qqz_EtwWriteTransfer
 *     memmove
 *     memset
 *     TraceLoggingWriteMiracastSessionStart
 *     TraceLoggingWriteMiracastStartSessionEntry
 */

__int64 __fastcall DxgkMiracastStartMiracastSession(__int64 a1, _KEVENT *a2, int *a3)
{
  __int64 v4; // rsi
  _IO_STATUS_BLOCK v5; // xmm0
  _DWORD *v6; // r13
  __int64 DeviceContextFromName; // rdi
  int v8; // ebx
  int v9; // r15d
  int v10; // r14d
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rbx
  unsigned int v18; // r14d
  _DWORD *Pool2; // rax
  int DisplayAdapterFdo; // eax
  __int64 v21; // rax
  void *v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  int v25; // eax
  int v26; // edx
  int v27; // edx
  int v28; // r9d
  int v29; // eax
  int v30; // eax
  int v31; // eax
  int v32; // ecx
  int v33; // ecx
  int v34; // eax
  int v35; // eax
  int v36; // eax
  unsigned int v37; // edx
  int Context; // eax
  __int64 v39; // r8
  char v40; // al
  char v41; // r14
  int v42; // eax
  _DWORD *v43; // rax
  int v44; // ecx
  _DWORD *v45; // rax
  int v46; // ecx
  _DWORD *v47; // rax
  int v48; // ecx
  _DWORD *v49; // rax
  int v50; // ecx
  MIRACAST_CHUNK_LIST *v51; // rcx
  _QWORD *v52; // rax
  MIRACAST_CHUNK_LIST *v53; // rax
  int v54; // r15d
  _QWORD *v55; // r14
  unsigned int v56; // ecx
  PRKEVENT v57; // rax
  int v58; // ecx
  __int128 v59; // xmm0
  char v60; // al
  ULONG v61; // ecx
  __int64 v62; // rdx
  int v63; // eax
  __int64 v64; // rdx
  __int64 v65; // r8
  MIRACAST_CHUNK_LIST *v66; // rcx
  MIRACAST_CHUNK_LIST *v67; // rcx
  MIRACAST_CHUNK_LIST *v68; // rcx
  MIRACAST_CHUNK_LIST *v69; // rcx
  MIRACAST_CHUNK_LIST *v70; // rcx
  MIRACAST_CHUNK_LIST *v71; // rcx
  __int64 v72; // rcx
  __int64 v73; // r8
  PRKEVENT v74; // rdi
  ULONG RemlockSize[2]; // [rsp+20h] [rbp-E0h]
  int v77[2]; // [rsp+30h] [rbp-D0h]
  char v78; // [rsp+60h] [rbp-A0h]
  char v79; // [rsp+61h] [rbp-9Fh]
  char v80; // [rsp+62h] [rbp-9Eh] BYREF
  char DeviceObject; // [rsp+63h] [rbp-9Dh] BYREF
  char v82; // [rsp+64h] [rbp-9Ch]
  char v83; // [rsp+65h] [rbp-9Bh]
  unsigned int v84; // [rsp+68h] [rbp-98h]
  int v85; // [rsp+6Ch] [rbp-94h]
  PRKEVENT Event; // [rsp+70h] [rbp-90h]
  void *Src; // [rsp+78h] [rbp-88h]
  __int64 v88; // [rsp+80h] [rbp-80h] BYREF
  __int64 v89; // [rsp+88h] [rbp-78h]
  int *v90; // [rsp+90h] [rbp-70h]
  _IO_STATUS_BLOCK v91; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v92[20]; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v93; // [rsp+C8h] [rbp-38h] BYREF
  __int64 (__fastcall *v94)(void *, struct DXGK_MIRACAST_CHUNK_INFO *, void *, unsigned int); // [rsp+D8h] [rbp-28h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E0h] [rbp-20h] BYREF
  _DWORD v96[2]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v97; // [rsp+108h] [rbp+8h]
  __int128 v98; // [rsp+110h] [rbp+10h]
  __int64 v99; // [rsp+120h] [rbp+20h]
  __int64 v100; // [rsp+128h] [rbp+28h]
  int v101; // [rsp+130h] [rbp+30h]
  int v102; // [rsp+134h] [rbp+34h]
  int v103; // [rsp+138h] [rbp+38h]
  int v104; // [rsp+13Ch] [rbp+3Ch]

  v89 = a1;
  v94 = 0LL;
  v90 = a3;
  memset(v92, 0, sizeof(v92));
  Event = a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = 0LL;
  v88 = 0LL;
  v5 = *(_IO_STATUS_BLOCK *)(a1 + 536);
  v80 = 0;
  v6 = 0LL;
  DeviceObject = 0;
  v91 = v5;
  Src = (void *)(a1 + 536);
  v93 = 0LL;
  TraceLoggingWriteMiracastStartSessionEntry();
  DeviceContextFromName = DpiMiracastGetDeviceContextFromName((PCWSTR)(a1 + 4));
  if ( !DeviceContextFromName )
  {
    v8 = -2147483642;
    v9 = 2;
    v10 = -1073741275;
    WdLogSingleEntry1(2LL, -2147483642LL);
    WdLogGlobalForLineNumber = 5951;
    goto LABEL_144;
  }
  LOBYTE(v84) = 0;
  v79 = 0;
  v82 = 0;
  v78 = 0;
  v83 = 0;
  if ( (int)DxgkMiracastQueryMiracastSupportInternal((__int64)v92) >= 0 && !v92[8] )
  {
    v91 = 0LL;
    v10 = DpiMiracastSendSyncUserModeRequest(DeviceContextFromName, 0x230810u, v11, v12, 0LL, 0, &v91);
    if ( v10 < 0 )
    {
      AcquireMiniportListMutex();
      v8 = -2147483647;
      v9 = 17;
      goto LABEL_112;
    }
  }
  AcquireMiniportListMutex();
  *(_DWORD *)(DeviceContextFromName + 788) = *(_DWORD *)(a1 + 524);
  v15 = *(_QWORD *)(DeviceContextFromName + 336);
  if ( v15 )
  {
    v4 = -1LL;
    do
    {
      ++v4;
    }
    while ( *(_WORD *)(v15 + 2 * v4) );
  }
  v16 = *(_QWORD *)(DeviceContextFromName + 344);
  if ( v16 )
  {
    v17 = -1LL;
    do
    {
      ++v17;
    }
    while ( *(_WORD *)(v16 + 2 * v17) );
  }
  else
  {
    LOWORD(v17) = 0;
  }
  v85 = (unsigned __int16)v4;
  v18 = 2 * ((unsigned __int16)v4 + (unsigned __int16)v17) + 68;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v18, 'trpD');
  v6 = Pool2;
  if ( Pool2 )
  {
    memset(Pool2, 0, 2 * ((unsigned __int16)v4 + (unsigned int)(unsigned __int16)v17) + 68);
    v6[1] = v18;
    *v6 = 19;
    v6[10] = 0;
    *((_QWORD *)v6 + 4) = 0LL;
    *((_QWORD *)v6 + 1) = 0LL;
    *((_OWORD *)v6 + 1) = 0LL;
    *((_WORD *)v6 + 30) = v4;
    *((_WORD *)v6 + 31) = v17;
    if ( (_WORD)v4 )
    {
      memmove(v6 + 16, *(const void **)(DeviceContextFromName + 336), 2LL * (unsigned __int16)v4);
    }
    if ( (_WORD)v17 )
    {
      memmove(
        (char *)v6 + 2 * (unsigned int)(v85 + 1) + 64,
        *(const void **)(DeviceContextFromName + 344),
        2LL * (unsigned __int16)v17);
    }
  }
  DisplayAdapterFdo = DpiMiracastFindDisplayAdapterFdo(*(_DEVICE_OBJECT **)(DeviceContextFromName + 184), &v88, &v80);
  v4 = v88;
  if ( DisplayAdapterFdo < 0 || !v88 )
  {
    v8 = -2147483647;
    v10 = -1073741637;
    v9 = 4;
    WdLogSingleEntry1(2LL, -2147483647LL);
    v40 = 0;
    WdLogGlobalForLineNumber = 6061;
    goto LABEL_111;
  }
  v84 = 1;
  if ( *(_QWORD *)(v88 + 3368) )
  {
    v8 = -2147483647;
    v10 = -1073741637;
    v9 = 6;
    WdLogSingleEntry1(2LL, -2147483647LL);
    WdLogGlobalForLineNumber = 6081;
    goto LABEL_112;
  }
  IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v88 + 64), (PVOID)DeviceContextFromName, File, 1u, 0x20u);
  ExEnterCriticalRegionAndAcquireFastMutexUnsafe(DeviceContextFromName + 32);
  *(_QWORD *)(DeviceContextFromName + 88) = KeGetCurrentThread();
  v79 = 1;
  if ( *(_DWORD *)(DeviceContextFromName + 408) )
  {
    v8 = -2147483647;
    v10 = -1073741661;
    v9 = 6;
    WdLogSingleEntry2(2LL, DeviceContextFromName, -2147483647LL);
    WdLogGlobalForLineNumber = 6119;
    goto LABEL_112;
  }
  if ( !*(_QWORD *)(DeviceContextFromName + 400) )
  {
    v8 = -2147483642;
    v10 = -1073741275;
    v9 = 2;
    WdLogSingleEntry1(4LL, DeviceContextFromName);
    WdLogGlobalForLineNumber = 6141;
    goto LABEL_112;
  }
  *(_QWORD *)(DeviceContextFromName + 632) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  *(_DWORD *)(DeviceContextFromName + 660) = *(_DWORD *)(DeviceContextFromName + 656);
  *(_DWORD *)(DeviceContextFromName + 656) = 0;
  *(_BYTE *)(DeviceContextFromName + 590) = 0;
  *(_DWORD *)(DeviceContextFromName + 652) = 0;
  *(_DWORD *)(DeviceContextFromName + 664) = 0;
  *(_DWORD *)(DeviceContextFromName + 672) = dword_14016B388;
  v21 = v89;
  *(_QWORD *)(DeviceContextFromName + 676) = 0LL;
  *(_DWORD *)(DeviceContextFromName + 648) = 0;
  *(_BYTE *)(DeviceContextFromName + 591) = 0;
  *(_QWORD *)(DeviceContextFromName + 684) = 0LL;
  *(_QWORD *)(DeviceContextFromName + 692) = 0LL;
  *(_QWORD *)(DeviceContextFromName + 780) = 0LL;
  *(_DWORD *)(DeviceContextFromName + 788) = *(_DWORD *)(v21 + 524);
  *(_DWORD *)(DeviceContextFromName + 700) = -1;
  *(_DWORD *)(DeviceContextFromName + 704) = 0;
  memset((void *)(DeviceContextFromName + 708), 0, 0x42uLL);
  v22 = Src;
  *(_DWORD *)(DeviceContextFromName + 776) = 256;
  memmove((void *)(DeviceContextFromName + 112), v22, 0x10uLL);
  if ( ++*(_DWORD *)(DeviceContextFromName + 440) >= 0xFFFFFFFE )
  {
    *(_DWORD *)(DeviceContextFromName + 440) = 0;
  }
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000000000LL) != 0 )
  {
    v77[0] = *(_DWORD *)(DeviceContextFromName + 656);
    McTemplateK0pxzqq_EtwWriteTransfer(
      v23,
      &EventMiracastStartMiracastSession,
      v24,
      *(_QWORD *)(v4 + 48),
      *(_QWORD *)(DeviceContextFromName + 96),
      *(_QWORD *)(DeviceContextFromName + 152),
      *(_QWORD *)v77,
      *(_DWORD *)(DeviceContextFromName + 664));
  }
  v9 = 9;
  *(_DWORD *)(DeviceContextFromName + 192) = *(_DWORD *)(v4 + 1124);
  *(_DWORD *)(DeviceContextFromName + 196) = *(_DWORD *)(v4 + 1128);
  v25 = *(_DWORD *)(v4 + 1120);
  if ( v25 == 1 )
  {
    v23 = (unsigned __int16)*(_DWORD *)(v4 + 1128);
    v26 = v23 | (*(_DWORD *)(v4 + 1124) << 16);
  }
  else if ( v25 == 2 )
  {
    v23 = (unsigned int)*(char *)(v4 + 1128);
    if ( ((unsigned __int8)(*(_BYTE *)(v4 + 1128) - 48) <= 9u
       || (unsigned __int8)((*(_BYTE *)(v4 + 1128) | 0x20) - 97) <= 5u)
      && ((v27 = *(char *)(v4 + 1129), (unsigned __int8)(*(_BYTE *)(v4 + 1129) - 48) <= 9u)
       || (unsigned __int8)((v27 | 0x20) - 97) <= 5u)
      && ((v24 = (unsigned int)*(char *)(v4 + 1130), (unsigned __int8)(*(_BYTE *)(v4 + 1130) - 48) <= 9u)
       || (unsigned __int8)((*(_BYTE *)(v4 + 1130) | 0x20) - 97) <= 5u)
      && ((v28 = *(char *)(v4 + 1131), (unsigned __int8)(*(_BYTE *)(v4 + 1131) - 48) <= 9u)
       || (unsigned __int8)((v28 | 0x20) - 97) <= 5u) )
    {
      if ( (unsigned __int8)(*(_BYTE *)(v4 + 1128) - 48) > 9u )
      {
        v30 = (*(_BYTE *)(v4 + 1128) - 87) & 0xF;
      }
      else
      {
        v30 = v23 - 48;
      }
      v31 = v30 << 12;
      if ( (unsigned __int8)(v27 - 48) > 9u )
      {
        v32 = ((_BYTE)v27 - 87) & 0xF;
      }
      else
      {
        v32 = v27 - 48;
      }
      v33 = v31 | (v32 << 8);
      v34 = *(char *)(v4 + 1130);
      LOBYTE(v24) = *(_BYTE *)(v4 + 1130) - 48;
      if ( (unsigned __int8)v24 > 9u )
      {
        v35 = ((_BYTE)v34 - 87) & 0xF;
      }
      else
      {
        v35 = v34 - 48;
      }
      v36 = v33 | (16 * v35);
      if ( (unsigned __int8)(v28 - 48) > 9u )
      {
        v23 = ((_BYTE)v28 - 87) & 0xF;
      }
      else
      {
        v23 = (unsigned int)(v28 - 48);
      }
      v29 = v23 | v36;
    }
    else
    {
      v29 = *(unsigned __int16 *)(v4 + 1130);
    }
    LOBYTE(v23) = *(_BYTE *)(v4 + 1124);
    if ( (_BYTE)v23 == 32 || (_BYTE)v23 == 95 )
    {
      LOBYTE(v23) = *(_BYTE *)(v4 + 1125);
      if ( (_BYTE)v23 == 32 || (_BYTE)v23 == 95 )
      {
        v37 = *(_DWORD *)(v4 + 1124) & 0xFFFF0000;
      }
      else
      {
        v37 = (*(_DWORD *)(v4 + 1124) & 0xFFFFFF00) << 8;
      }
    }
    else
    {
      v37 = *(_DWORD *)(v4 + 1124) << 16;
    }
    v26 = v29 | v37;
  }
  else
  {
    v26 = 0;
  }
  *(_DWORD *)(DeviceContextFromName + 200) = v26;
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000000000LL) != 0 )
  {
    McTemplateK0qqz_EtwWriteTransfer(
      v23,
      &EventMiracastPerfTrackStartMiracastSession,
      v24,
      *(_DWORD *)(DeviceContextFromName + 440),
      v26,
      *(const wchar_t **)(DeviceContextFromName + 352));
  }
  *(_BYTE *)(DeviceContextFromName + 589) = 0;
  *((_QWORD *)&v93 + 1) = DpiMiracastCbSendUserModeMessage;
  *(_QWORD *)&v93 = DeviceContextFromName;
  v94 = DpiMiracastCbReportChunkInfo;
  Context = DpiMiracastDdiMiracastCreateContext(
              v4,
              (__int64)&v93,
              (__int64 *)(DeviceContextFromName + 448),
              (_DWORD *)(DeviceContextFromName + 456));
  v10 = Context;
  if ( Context < 0 )
  {
    v9 = (Context != -1073740024) + 7;
    v8 = -(Context != -1073740024) - 2147483646;
    WdLogSingleEntry1(2LL, Context);
    WdLogGlobalForLineNumber = 6353;
    *(_QWORD *)(DeviceContextFromName + 448) = 0LL;
    *(_DWORD *)(DeviceContextFromName + 456) = -1;
    v40 = v84;
LABEL_111:
    v78 = v40;
    v79 = v40;
    goto LABEL_112;
  }
  v41 = v84;
  v78 = v84;
  DpiMiracastEtwLogStartMiracastSessionStage(DeviceContextFromName, 0, v39);
  v42 = *(_DWORD *)(v4 + 3360);
  v82 = v41;
  if ( *(_DWORD *)(DeviceContextFromName + 456) != v42 )
  {
    v8 = -2147483647;
    v10 = -1073741811;
    WdLogSingleEntry1(2LL, -2147483647LL);
    WdLogGlobalForLineNumber = 6373;
    goto LABEL_112;
  }
  *(_DWORD *)(DeviceContextFromName + 420) = PsGetCurrentProcessSessionId();
  *(_BYTE *)(DeviceContextFromName + 588) = 0;
  *(_QWORD *)(DeviceContextFromName + 496) = 0LL;
  *(_WORD *)(v4 + 3384) = 0;
  *(_DWORD *)(v4 + 3388) = 0;
  v43 = operator new(0x18uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  if ( v43 )
  {
    v44 = *(_DWORD *)(v4 + 3352);
    v43[4] = 0;
    v43[5] = v44;
    *((_QWORD *)v43 + 1) = v43;
    *(_QWORD *)v43 = v43;
  }
  else
  {
    v43 = 0LL;
  }
  *(_QWORD *)(DeviceContextFromName + 488) = v43;
  v45 = operator new(0x18uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  if ( v45 )
  {
    v46 = *(_DWORD *)(v4 + 3352);
    v45[4] = 0;
    v45[5] = v46;
    *((_QWORD *)v45 + 1) = v45;
    *(_QWORD *)v45 = v45;
  }
  else
  {
    v45 = 0LL;
  }
  *(_QWORD *)(v4 + 3392) = v45;
  v47 = operator new(0x18uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  if ( v47 )
  {
    v48 = *(_DWORD *)(v4 + 3352);
    v47[4] = 0;
    v47[5] = v48;
    *((_QWORD *)v47 + 1) = v47;
    *(_QWORD *)v47 = v47;
  }
  else
  {
    v47 = 0LL;
  }
  *(_QWORD *)(v4 + 3400) = v47;
  v49 = operator new(0x18uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  if ( v49 )
  {
    v50 = *(_DWORD *)(v4 + 3352);
    v49[4] = 0;
    v49[5] = v50;
    *((_QWORD *)v49 + 1) = v49;
    *(_QWORD *)v49 = v49;
  }
  else
  {
    v49 = 0LL;
  }
  *(_QWORD *)(v4 + 3408) = v49;
  if ( !*(_QWORD *)(DeviceContextFromName + 488)
    || (v51 = *(MIRACAST_CHUNK_LIST **)(v4 + 3392)) == 0LL
    || !*(_QWORD *)(v4 + 3400)
    || !v49 )
  {
    v8 = -2147483647;
    v10 = -1073741801;
    v9 = 10;
    WdLogSingleEntry1(6LL, -2147483647LL);
    WdLogGlobalForLineNumber = 6413;
    goto LABEL_112;
  }
  if ( !MIRACAST_CHUNK_LIST::AllocateNewChunks(v51, 0x14u) )
  {
    v8 = -2147483647;
    v10 = -1073741801;
    v9 = 11;
    WdLogSingleEntry1(6LL, -2147483647LL);
    WdLogGlobalForLineNumber = 6426;
    goto LABEL_112;
  }
  *(_DWORD *)(v4 + 3388) = 20;
  v52 = operator new(0x18uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  if ( v52 )
  {
    v52[2] = 0LL;
    v52[1] = v52;
    *v52 = v52;
  }
  else
  {
    v52 = 0LL;
  }
  *(_QWORD *)(DeviceContextFromName + 504) = v52;
  v53 = (MIRACAST_CHUNK_LIST *)operator new(0x18uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  if ( v53 )
  {
    *((_QWORD *)v53 + 2) = 0LL;
    *((_QWORD *)v53 + 1) = v53;
    *(_QWORD *)v53 = v53;
  }
  else
  {
    v53 = 0LL;
  }
  *(_QWORD *)(DeviceContextFromName + 512) = v53;
  if ( !*(_QWORD *)(DeviceContextFromName + 504) || !v53 )
  {
    v8 = -2147483647;
    v10 = -1073741801;
    v9 = 10;
    WdLogSingleEntry1(6LL, -2147483647LL);
    WdLogGlobalForLineNumber = 6450;
    goto LABEL_112;
  }
  if ( !MIRACAST_CHUNK_LIST::AllocateNewChunks(v53, 0x14u) )
  {
    v8 = -2147483647;
    v10 = -1073741801;
    v9 = 11;
    WdLogSingleEntry1(6LL, -2147483647LL);
    WdLogGlobalForLineNumber = 6463;
    goto LABEL_112;
  }
  KeAcquireInStackQueuedSpinLock(&SpinLock, &LockHandle);
  *(_QWORD *)(DeviceContextFromName + 432) = *(_QWORD *)(v4 + 24);
  *(_QWORD *)(v4 + 3368) = DeviceContextFromName;
  *(_QWORD *)(v4 + 3376) = *(_QWORD *)(DeviceContextFromName + 96);
  *(_QWORD *)(DeviceContextFromName + 376) = *(_QWORD *)(v4 + 4968);
  *(_QWORD *)(DeviceContextFromName + 384) = *(_QWORD *)(v4 + 4976);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v54 = *(unsigned __int16 *)(v4 + 5000);
  v83 = v41;
  Src = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(v54 + 72), 'trpD');
  v55 = Src;
  if ( !Src )
  {
    v8 = -2147483647;
    v9 = 12;
    v10 = -1073741801;
    WdLogSingleEntry1(6LL, -2147483647LL);
    WdLogGlobalForLineNumber = 6514;
    goto LABEL_112;
  }
  v56 = v84;
  _InterlockedAdd((volatile signed __int32 *)(DeviceContextFromName + 24), v84);
  _InterlockedXor((volatile signed __int32 *)(DeviceContextFromName + 28), DeviceContextFromName);
  *(_DWORD *)(DeviceContextFromName + 412) = *(_DWORD *)(DeviceContextFromName + 408);
  v57 = Event;
  *(_DWORD *)(DeviceContextFromName + 408) = v56;
  *(_QWORD *)(DeviceContextFromName + 472) = v57;
  dword_14016B370 += v56;
  KeClearEvent(*(PRKEVENT *)(DeviceContextFromName + 464));
  if ( Event )
  {
    KeClearEvent(Event);
  }
  memset(v55, 0, (unsigned int)(v54 + 72));
  v58 = *(_DWORD *)(DeviceContextFromName + 440);
  v59 = *(_OWORD *)(DeviceContextFromName + 112);
  *(_QWORD *)((char *)v55 + 12) = *(_QWORD *)(DeviceContextFromName + 96);
  *((_DWORD *)v55 + 2) = v58;
  *v55 = DeviceContextFromName;
  *(_QWORD *)((char *)v55 + 20) = *(_QWORD *)(v4 + 2696);
  *(_QWORD *)((char *)v55 + 28) = *(_QWORD *)&v92[12];
  *((_DWORD *)v55 + 10) = dword_14016B374;
  v60 = v80;
  *((_DWORD *)v55 + 9) = v58;
  *((_BYTE *)v55 + 44) = v60;
  *((_OWORD *)v55 + 3) = v59;
  memmove(v55 + 8, *(const void **)(v4 + 5008), *(unsigned __int16 *)(v4 + 5000));
  v61 = v54 + 60;
  v9 = 0;
  RemlockSize[0] = v61;
  v63 = DpiMiracastSendAsyncUserModeRequest(
          (_QWORD *)DeviceContextFromName,
          v62,
          2295812LL,
          (char *)v55 + 12,
          *(size_t *)RemlockSize,
          0LL,
          0,
          (__int64)DpiMiracastStartSessionRequestCallback,
          (__int64)v55,
          (PDEVICE_OBJECT)&DeviceObject,
          (_IRP **)(DeviceContextFromName + 424));
  v10 = v63;
  if ( v63 < 0 )
  {
    v8 = -2147483647;
    v9 = 13;
    WdLogSingleEntry1(2LL, v63);
    *(_DWORD *)(DeviceContextFromName + 408) = *(_DWORD *)(DeviceContextFromName + 412);
    --dword_14016B370;
    WdLogGlobalForLineNumber = 6595;
    if ( !DeviceObject )
    {
      ExFreePoolWithTag(Src, 0);
      DpiMiracastReleaseMiracastDeviceContext((int *)DeviceContextFromName, DeviceContextFromName);
    }
LABEL_112:
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000000000LL) != 0 )
    {
      McTemplateK0qqqz_EtwWriteTransfer(
        v13,
        &EventMiracastStartMiracastSessionFail,
        v14,
        v9,
        v10,
        *(_DWORD *)(DeviceContextFromName + 200),
        *(const wchar_t **)(DeviceContextFromName + 352));
    }
    if ( v78 && v8 < 0 )
    {
      *(_DWORD *)(DeviceContextFromName + 416) = v8;
      *(_DWORD *)(DeviceContextFromName + 784) = v9;
      if ( v82 )
      {
        DpiMiracastDdiMiracastDestroyContext(v4, *(_QWORD *)(DeviceContextFromName + 448), v14);
        *(_DWORD *)(DeviceContextFromName + 456) = -1;
        *(_QWORD *)(DeviceContextFromName + 448) = 0LL;
      }
      if ( v83 )
      {
        *(_QWORD *)(DeviceContextFromName + 472) = 0LL;
        KeAcquireInStackQueuedSpinLock(&SpinLock, &LockHandle);
        *(_QWORD *)(DeviceContextFromName + 432) = 0LL;
        *(_QWORD *)(v4 + 3368) = 0LL;
        *(_QWORD *)(v4 + 3376) = 0LL;
        *(_QWORD *)(DeviceContextFromName + 376) = 0LL;
        *(_QWORD *)(DeviceContextFromName + 384) = 0LL;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        KeFlushQueuedDpcs();
      }
      v66 = *(MIRACAST_CHUNK_LIST **)(DeviceContextFromName + 488);
      if ( v66 )
      {
        MIRACAST_CHUNK_LIST::`scalar deleting destructor'(v66);
        *(_QWORD *)(DeviceContextFromName + 488) = 0LL;
      }
      v67 = *(MIRACAST_CHUNK_LIST **)(v4 + 3392);
      if ( v67 )
      {
        MIRACAST_CHUNK_LIST::`scalar deleting destructor'(v67);
        *(_QWORD *)(v4 + 3392) = 0LL;
      }
      v68 = *(MIRACAST_CHUNK_LIST **)(v4 + 3400);
      if ( v68 )
      {
        MIRACAST_CHUNK_LIST::`scalar deleting destructor'(v68);
        *(_QWORD *)(v4 + 3400) = 0LL;
      }
      v69 = *(MIRACAST_CHUNK_LIST **)(v4 + 3408);
      if ( v69 )
      {
        MIRACAST_CHUNK_LIST::`scalar deleting destructor'(v69);
        *(_QWORD *)(v4 + 3408) = 0LL;
      }
      v70 = *(MIRACAST_CHUNK_LIST **)(DeviceContextFromName + 504);
      if ( v70 )
      {
        MIRACAST_CHUNK_LIST::`scalar deleting destructor'(v70);
        *(_QWORD *)(DeviceContextFromName + 504) = 0LL;
      }
      v71 = *(MIRACAST_CHUNK_LIST **)(DeviceContextFromName + 512);
      if ( v71 )
      {
        MIRACAST_CHUNK_LIST::`scalar deleting destructor'(v71);
        *(_QWORD *)(DeviceContextFromName + 512) = 0LL;
      }
      KeSetEvent(*(PRKEVENT *)(DeviceContextFromName + 464), 0, 0);
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000000000LL) != 0 )
      {
        McTemplateK0qqz_EtwWriteTransfer(
          v72,
          &EventMiracastPerfTrackStartMiracastSessionFailed,
          v73,
          *(_DWORD *)(DeviceContextFromName + 440),
          *(_DWORD *)(DeviceContextFromName + 200),
          *(const wchar_t **)(DeviceContextFromName + 352));
      }
      TraceLoggingWriteMiracastSessionStart(DeviceContextFromName);
    }
    if ( !v79 )
    {
      goto LABEL_138;
    }
    goto LABEL_136;
  }
  *(_DWORD *)(DeviceContextFromName + 416) = 2;
  v8 = 2;
  DpiMiracastBroadcastDeviceStateChange(DeviceContextFromName, v64, v65);
LABEL_136:
  *(_QWORD *)(DeviceContextFromName + 88) = 0LL;
  ExReleaseFastMutexUnsafeAndLeaveCriticalRegion(DeviceContextFromName + 32);
  if ( v8 < 0 )
  {
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v4 + 64), (PVOID)DeviceContextFromName, 0x20u);
  }
LABEL_138:
  if ( (_BYTE)v84 )
  {
    if ( *(_BYTE *)(v4 + 484) )
    {
      DpiEnableD3Requests(*(_QWORD *)(v4 + 24));
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v4 + 168));
    KeLeaveCriticalRegion();
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v4 + 64), (PVOID)v4, 0x20u);
  }
  if ( v8 >= 0 )
  {
    ReleaseMiniportListMutex();
    goto LABEL_147;
  }
  DpiMiracastReleaseMiracastDeviceContext((int *)DeviceContextFromName, DeviceContextFromName);
  ReleaseMiniportListMutex();
LABEL_144:
  v74 = Event;
  if ( Event )
  {
    KeSetEvent(Event, 0, 0);
    ObfDereferenceObject(v74);
  }
LABEL_147:
  *v90 = v10;
  if ( v6 )
  {
    v6[12] = v10;
    v6[13] = v8;
    v6[14] = v9;
    DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v6, 0x200000000LL);
    ExFreePoolWithTag(v6, 0);
  }
  else
  {
    v100 = 0LL;
    v96[0] = 6;
    v97 = 0LL;
    v98 = 0LL;
    v96[1] = 64;
    v99 = 0LL;
    v101 = 69;
    v102 = v10;
    v103 = v8;
    v104 = v9;
    DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v96, 0x200000000LL);
  }
  return (unsigned int)v8;
}
