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
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // r9
  int v46; // eax
  _DWORD *v47; // rax
  int v48; // ecx
  _DWORD *v49; // rax
  int v50; // ecx
  _DWORD *v51; // rax
  int v52; // ecx
  _DWORD *v53; // rax
  int v54; // ecx
  MIRACAST_CHUNK_LIST *v55; // rcx
  _QWORD *v56; // rax
  MIRACAST_CHUNK_LIST *v57; // rax
  int v58; // r15d
  _QWORD *v59; // r14
  unsigned int v60; // ecx
  PRKEVENT v61; // rax
  int v62; // ecx
  __int128 v63; // xmm0
  char v64; // al
  ULONG v65; // ecx
  __int64 v66; // rdx
  int v67; // eax
  __int64 v68; // rdx
  __int64 v69; // r8
  MIRACAST_CHUNK_LIST *v70; // rcx
  MIRACAST_CHUNK_LIST *v71; // rcx
  MIRACAST_CHUNK_LIST *v72; // rcx
  MIRACAST_CHUNK_LIST *v73; // rcx
  MIRACAST_CHUNK_LIST *v74; // rcx
  MIRACAST_CHUNK_LIST *v75; // rcx
  __int64 v76; // rcx
  __int64 v77; // r8
  PRKEVENT v78; // rdi
  ULONG RemlockSize[2]; // [rsp+20h] [rbp-E0h]
  int v81[2]; // [rsp+30h] [rbp-D0h]
  char v82; // [rsp+60h] [rbp-A0h]
  char v83; // [rsp+61h] [rbp-9Fh]
  char v84; // [rsp+62h] [rbp-9Eh] BYREF
  char DeviceObject; // [rsp+63h] [rbp-9Dh] BYREF
  char v86; // [rsp+64h] [rbp-9Ch]
  char v87; // [rsp+65h] [rbp-9Bh]
  unsigned int v88; // [rsp+68h] [rbp-98h]
  int v89; // [rsp+6Ch] [rbp-94h]
  PRKEVENT Event; // [rsp+70h] [rbp-90h]
  void *Src; // [rsp+78h] [rbp-88h]
  __int64 v92; // [rsp+80h] [rbp-80h] BYREF
  __int64 v93; // [rsp+88h] [rbp-78h]
  int *v94; // [rsp+90h] [rbp-70h]
  _IO_STATUS_BLOCK v95; // [rsp+A0h] [rbp-60h] BYREF
  struct _D3DKMT_QUERYADAPTERINFO v96; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v97; // [rsp+C8h] [rbp-38h] BYREF
  __int64 (__fastcall *v98)(_QWORD *, struct DXGK_MIRACAST_CHUNK_INFO *, void *, int); // [rsp+D8h] [rbp-28h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E0h] [rbp-20h] BYREF
  _DWORD v100[2]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v101; // [rsp+108h] [rbp+8h]
  __int128 v102; // [rsp+110h] [rbp+10h]
  __int64 v103; // [rsp+120h] [rbp+20h]
  __int64 v104; // [rsp+128h] [rbp+28h]
  int v105; // [rsp+130h] [rbp+30h]
  int v106; // [rsp+134h] [rbp+34h]
  int v107; // [rsp+138h] [rbp+38h]
  int v108; // [rsp+13Ch] [rbp+3Ch]

  v93 = a1;
  v98 = 0LL;
  v94 = a3;
  memset(&v96, 0, 20);
  Event = a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = 0LL;
  v92 = 0LL;
  v5 = *(_IO_STATUS_BLOCK *)(a1 + 536);
  v84 = 0;
  v6 = 0LL;
  DeviceObject = 0;
  v95 = v5;
  Src = (void *)(a1 + 536);
  v97 = 0LL;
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
  LOBYTE(v88) = 0;
  v83 = 0;
  v86 = 0;
  v82 = 0;
  v87 = 0;
  if ( (int)DxgkMiracastQueryMiracastSupportInternal(&v96) >= 0 && !LOBYTE(v96.pPrivateDriverData) )
  {
    v95 = 0LL;
    v10 = DpiMiracastSendSyncUserModeRequest(DeviceContextFromName, 0x230810u, v11, v12, 0LL, 0, &v95);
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
  v89 = (unsigned __int16)v4;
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
        (char *)v6 + 2 * (unsigned int)(v89 + 1) + 64,
        *(const void **)(DeviceContextFromName + 344),
        2LL * (unsigned __int16)v17);
    }
  }
  DisplayAdapterFdo = DpiMiracastFindDisplayAdapterFdo(*(_DEVICE_OBJECT **)(DeviceContextFromName + 184), &v92, &v84);
  v4 = v92;
  if ( DisplayAdapterFdo < 0 || !v92 )
  {
    v8 = -2147483647;
    v10 = -1073741637;
    v9 = 4;
    WdLogSingleEntry1(2LL, -2147483647LL);
    v40 = 0;
    WdLogGlobalForLineNumber = 6061;
    goto LABEL_111;
  }
  v88 = 1;
  if ( *(_QWORD *)(v92 + 3368) )
  {
    v8 = -2147483647;
    v10 = -1073741637;
    v9 = 6;
    WdLogSingleEntry1(2LL, -2147483647LL);
    WdLogGlobalForLineNumber = 6081;
    goto LABEL_112;
  }
  IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v92 + 64), (PVOID)DeviceContextFromName, File, 1u, 0x20u);
  ExEnterCriticalRegionAndAcquireFastMutexUnsafe(DeviceContextFromName + 32);
  *(_QWORD *)(DeviceContextFromName + 88) = KeGetCurrentThread();
  v83 = 1;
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
  v21 = v93;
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
    v81[0] = *(_DWORD *)(DeviceContextFromName + 656);
    McTemplateK0pxzqq_EtwWriteTransfer(
      v23,
      &EventMiracastStartMiracastSession,
      v24,
      *(_QWORD *)(v4 + 48),
      *(_QWORD *)(DeviceContextFromName + 96),
      *(_QWORD *)(DeviceContextFromName + 152),
      *(_QWORD *)v81,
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
  *((_QWORD *)&v97 + 1) = DpiMiracastCbSendUserModeMessage;
  *(_QWORD *)&v97 = DeviceContextFromName;
  v98 = DpiMiracastCbReportChunkInfo;
  Context = DpiMiracastDdiMiracastCreateContext(
              v4,
              (__int64)&v97,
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
    v40 = v88;
LABEL_111:
    v82 = v40;
    v83 = v40;
    goto LABEL_112;
  }
  v41 = v88;
  v82 = v88;
  DpiMiracastEtwLogStartMiracastSessionStage(DeviceContextFromName, 0, v39);
  v46 = *(_DWORD *)(v4 + 3360);
  v86 = v41;
  if ( *(_DWORD *)(DeviceContextFromName + 456) != v46 )
  {
    v8 = -2147483647;
    v10 = -1073741811;
    WdLogSingleEntry1(2LL, -2147483647LL);
    WdLogGlobalForLineNumber = 6373;
    goto LABEL_112;
  }
  *(_DWORD *)(DeviceContextFromName + 420) = PsGetCurrentProcessSessionId(v43, v42, v44, v45);
  *(_BYTE *)(DeviceContextFromName + 588) = 0;
  *(_QWORD *)(DeviceContextFromName + 496) = 0LL;
  *(_WORD *)(v4 + 3384) = 0;
  *(_DWORD *)(v4 + 3388) = 0;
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
  *(_QWORD *)(DeviceContextFromName + 488) = v47;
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
  *(_QWORD *)(v4 + 3392) = v49;
  v51 = operator new(0x18uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  if ( v51 )
  {
    v52 = *(_DWORD *)(v4 + 3352);
    v51[4] = 0;
    v51[5] = v52;
    *((_QWORD *)v51 + 1) = v51;
    *(_QWORD *)v51 = v51;
  }
  else
  {
    v51 = 0LL;
  }
  *(_QWORD *)(v4 + 3400) = v51;
  v53 = operator new(0x18uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  if ( v53 )
  {
    v54 = *(_DWORD *)(v4 + 3352);
    v53[4] = 0;
    v53[5] = v54;
    *((_QWORD *)v53 + 1) = v53;
    *(_QWORD *)v53 = v53;
  }
  else
  {
    v53 = 0LL;
  }
  *(_QWORD *)(v4 + 3408) = v53;
  if ( !*(_QWORD *)(DeviceContextFromName + 488)
    || (v55 = *(MIRACAST_CHUNK_LIST **)(v4 + 3392)) == 0LL
    || !*(_QWORD *)(v4 + 3400)
    || !v53 )
  {
    v8 = -2147483647;
    v10 = -1073741801;
    v9 = 10;
    WdLogSingleEntry1(6LL, -2147483647LL);
    WdLogGlobalForLineNumber = 6413;
    goto LABEL_112;
  }
  if ( !MIRACAST_CHUNK_LIST::AllocateNewChunks(v55, 0x14u) )
  {
    v8 = -2147483647;
    v10 = -1073741801;
    v9 = 11;
    WdLogSingleEntry1(6LL, -2147483647LL);
    WdLogGlobalForLineNumber = 6426;
    goto LABEL_112;
  }
  *(_DWORD *)(v4 + 3388) = 20;
  v56 = operator new(0x18uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  if ( v56 )
  {
    v56[2] = 0LL;
    v56[1] = v56;
    *v56 = v56;
  }
  else
  {
    v56 = 0LL;
  }
  *(_QWORD *)(DeviceContextFromName + 504) = v56;
  v57 = (MIRACAST_CHUNK_LIST *)operator new(0x18uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  if ( v57 )
  {
    *((_QWORD *)v57 + 2) = 0LL;
    *((_QWORD *)v57 + 1) = v57;
    *(_QWORD *)v57 = v57;
  }
  else
  {
    v57 = 0LL;
  }
  *(_QWORD *)(DeviceContextFromName + 512) = v57;
  if ( !*(_QWORD *)(DeviceContextFromName + 504) || !v57 )
  {
    v8 = -2147483647;
    v10 = -1073741801;
    v9 = 10;
    WdLogSingleEntry1(6LL, -2147483647LL);
    WdLogGlobalForLineNumber = 6450;
    goto LABEL_112;
  }
  if ( !MIRACAST_CHUNK_LIST::AllocateNewChunks(v57, 0x14u) )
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
  v58 = *(unsigned __int16 *)(v4 + 5000);
  v87 = v41;
  Src = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(v58 + 72), 'trpD');
  v59 = Src;
  if ( !Src )
  {
    v8 = -2147483647;
    v9 = 12;
    v10 = -1073741801;
    WdLogSingleEntry1(6LL, -2147483647LL);
    WdLogGlobalForLineNumber = 6514;
    goto LABEL_112;
  }
  v60 = v88;
  _InterlockedAdd((volatile signed __int32 *)(DeviceContextFromName + 24), v88);
  _InterlockedXor((volatile signed __int32 *)(DeviceContextFromName + 28), DeviceContextFromName);
  *(_DWORD *)(DeviceContextFromName + 412) = *(_DWORD *)(DeviceContextFromName + 408);
  v61 = Event;
  *(_DWORD *)(DeviceContextFromName + 408) = v60;
  *(_QWORD *)(DeviceContextFromName + 472) = v61;
  dword_14016B370 += v60;
  KeClearEvent(*(PRKEVENT *)(DeviceContextFromName + 464));
  if ( Event )
  {
    KeClearEvent(Event);
  }
  memset(v59, 0, (unsigned int)(v58 + 72));
  v62 = *(_DWORD *)(DeviceContextFromName + 440);
  v63 = *(_OWORD *)(DeviceContextFromName + 112);
  *(_QWORD *)((char *)v59 + 12) = *(_QWORD *)(DeviceContextFromName + 96);
  *((_DWORD *)v59 + 2) = v62;
  *v59 = DeviceContextFromName;
  *(_QWORD *)((char *)v59 + 20) = *(_QWORD *)(v4 + 2696);
  *(_QWORD *)((char *)v59 + 28) = *(void **)((char *)&v96.pPrivateDriverData + 4);
  *((_DWORD *)v59 + 10) = dword_14016B374;
  v64 = v84;
  *((_DWORD *)v59 + 9) = v62;
  *((_BYTE *)v59 + 44) = v64;
  *((_OWORD *)v59 + 3) = v63;
  memmove(v59 + 8, *(const void **)(v4 + 5008), *(unsigned __int16 *)(v4 + 5000));
  v65 = v58 + 60;
  v9 = 0;
  RemlockSize[0] = v65;
  v67 = DpiMiracastSendAsyncUserModeRequest(
          (_QWORD *)DeviceContextFromName,
          v66,
          2295812LL,
          (char *)v59 + 12,
          *(size_t *)RemlockSize,
          0LL,
          0,
          (__int64)DpiMiracastStartSessionRequestCallback,
          (__int64)v59,
          (PDEVICE_OBJECT)&DeviceObject,
          (_IRP **)(DeviceContextFromName + 424));
  v10 = v67;
  if ( v67 < 0 )
  {
    v8 = -2147483647;
    v9 = 13;
    WdLogSingleEntry1(2LL, v67);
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
    if ( v82 && v8 < 0 )
    {
      *(_DWORD *)(DeviceContextFromName + 416) = v8;
      *(_DWORD *)(DeviceContextFromName + 784) = v9;
      if ( v86 )
      {
        DpiMiracastDdiMiracastDestroyContext(v4, *(_QWORD *)(DeviceContextFromName + 448), v14);
        *(_DWORD *)(DeviceContextFromName + 456) = -1;
        *(_QWORD *)(DeviceContextFromName + 448) = 0LL;
      }
      if ( v87 )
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
      v70 = *(MIRACAST_CHUNK_LIST **)(DeviceContextFromName + 488);
      if ( v70 )
      {
        MIRACAST_CHUNK_LIST::`scalar deleting destructor'(v70);
        *(_QWORD *)(DeviceContextFromName + 488) = 0LL;
      }
      v71 = *(MIRACAST_CHUNK_LIST **)(v4 + 3392);
      if ( v71 )
      {
        MIRACAST_CHUNK_LIST::`scalar deleting destructor'(v71);
        *(_QWORD *)(v4 + 3392) = 0LL;
      }
      v72 = *(MIRACAST_CHUNK_LIST **)(v4 + 3400);
      if ( v72 )
      {
        MIRACAST_CHUNK_LIST::`scalar deleting destructor'(v72);
        *(_QWORD *)(v4 + 3400) = 0LL;
      }
      v73 = *(MIRACAST_CHUNK_LIST **)(v4 + 3408);
      if ( v73 )
      {
        MIRACAST_CHUNK_LIST::`scalar deleting destructor'(v73);
        *(_QWORD *)(v4 + 3408) = 0LL;
      }
      v74 = *(MIRACAST_CHUNK_LIST **)(DeviceContextFromName + 504);
      if ( v74 )
      {
        MIRACAST_CHUNK_LIST::`scalar deleting destructor'(v74);
        *(_QWORD *)(DeviceContextFromName + 504) = 0LL;
      }
      v75 = *(MIRACAST_CHUNK_LIST **)(DeviceContextFromName + 512);
      if ( v75 )
      {
        MIRACAST_CHUNK_LIST::`scalar deleting destructor'(v75);
        *(_QWORD *)(DeviceContextFromName + 512) = 0LL;
      }
      KeSetEvent(*(PRKEVENT *)(DeviceContextFromName + 464), 0, 0);
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000000000LL) != 0 )
      {
        McTemplateK0qqz_EtwWriteTransfer(
          v76,
          &EventMiracastPerfTrackStartMiracastSessionFailed,
          v77,
          *(_DWORD *)(DeviceContextFromName + 440),
          *(_DWORD *)(DeviceContextFromName + 200),
          *(const wchar_t **)(DeviceContextFromName + 352));
      }
      TraceLoggingWriteMiracastSessionStart(DeviceContextFromName);
    }
    if ( !v83 )
    {
      goto LABEL_138;
    }
    goto LABEL_136;
  }
  *(_DWORD *)(DeviceContextFromName + 416) = 2;
  v8 = 2;
  DpiMiracastBroadcastDeviceStateChange(DeviceContextFromName, v68, v69);
LABEL_136:
  *(_QWORD *)(DeviceContextFromName + 88) = 0LL;
  ExReleaseFastMutexUnsafeAndLeaveCriticalRegion(DeviceContextFromName + 32);
  if ( v8 < 0 )
  {
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v4 + 64), (PVOID)DeviceContextFromName, 0x20u);
  }
LABEL_138:
  if ( (_BYTE)v88 )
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
  v78 = Event;
  if ( Event )
  {
    KeSetEvent(Event, 0, 0);
    ObfDereferenceObject(v78);
  }
LABEL_147:
  *v94 = v10;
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
    v104 = 0LL;
    v100[0] = 6;
    v101 = 0LL;
    v102 = 0LL;
    v100[1] = 64;
    v103 = 0LL;
    v105 = 69;
    v106 = v10;
    v107 = v8;
    v108 = v9;
    DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v100, 0x200000000LL);
  }
  return (unsigned int)v8;
}
