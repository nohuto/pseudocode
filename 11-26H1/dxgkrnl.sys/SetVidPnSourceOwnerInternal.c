/*
 * XREFs of ?SetVidPnSourceOwnerInternal@@YAJPEBU_D3DKMT_SETVIDPNSOURCEOWNER@@U_D3DKMT_VIDPNSOURCEOWNER_FLAGS@@PEBQEAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     DxgkSetVidPnSourceOwner
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGSESSIONMODECHANGELOCK@@QEAA@XZ
 *     ??0MANAGEDPRIMARIESTRACKER@@QEAA@PEAVADAPTER_DISPLAY@@PEAVDXGPROCESS@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1DXGSESSIONMODECHANGELOCK@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ??1MANAGEDPRIMARIESTRACKER@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@COREDEVICEACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@PEBD@Z
 *     ?AcquireModeChangeLock@DXGSESSIONMODECHANGELOCK@@QEAAJE@Z
 *     ?AcquireVidPnSourceOwner@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@PEBW4_D3DKMT_VIDPNSOURCEOWNER_TYPE@@PEBIIU_D3DKMT_VIDPNSOURCEOWNER_FLAGS@@@Z
 *     ?AcquireWin32kDwmStateAndPDevLocks@MANAGEDPRIMARIESTRACKER@@QEAAXXZ
 *     ?CheckOwnership@DXGDISPLAYMANAGEROBJECT@@SAJU_LUID@@IPEAX@Z
 *     ?CheckSessionOwnership@DISPLAY_SOURCE@@QEAAEXZ
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?EnsureGdiOutput@ADAPTER_DISPLAY@@QEAAXPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@PEAE2PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetVidPnSourceOwnerType@ADAPTER_DISPLAY@@QEBA?AW4_D3DKMT_VIDPNSOURCEOWNER_TYPE@@I@Z
 *     ?HasContextWithAnyHintType@DXGDEVICE@@QEAAEPEBW4_D3DKMT_CLIENTHINT@@I@Z
 *     ?IsEmulatedVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEPEBVDXGDEVICE@@@Z
 *     ?IsEmulatedVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEPEBVDXGDEVICE@@I@Z
 *     ?IsVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEPEBVDXGDEVICE@@@Z
 *     ?IsVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEPEBVDXGDEVICE@@I@Z
 *     ?OnPathFailedOrInvalidate@ADAPTER_DISPLAY@@QEAAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?ReleasePDevAndDwmStateLocks@MANAGEDPRIMARIESTRACKER@@QEAAXXZ
 *     ?ReleaseVidPnSourceOwner@ADAPTER_DISPLAY@@QEAAEPEAVDXGDEVICE@@@Z
 *     ?ReleaseVidPnSourceOwner@ADAPTER_DISPLAY@@QEAAEPEAVDXGDEVICE@@I@Z
 *     ?RemoveVidPnOwnership@DXGDEVICE@@QEAAXI@Z
 *     ?RestoreManagedPrimaryState@MANAGEDPRIMARIESTRACKER@@QEAAJH@Z
 *     ?SaveManagedPrimaryState@MANAGEDPRIMARIESTRACKER@@QEAAXPEAVDXGDEVICE@@I@Z
 *     ?SetSchedulingPriorityAdjustment@DXGDEVICE@@QEAAXH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkGetCddDeviceAndContextForCurrentSession
 *     DxgkLogInternalTriageEvent
 *     DxgkShutdownBootGraphics
 *     DxgkStatusChangeNotify
 *     Feature_DDisplayPreserveVidpn__private_IsEnabledDeviceUsageNoInline
 *     Feature_SetPairedRenderNoSessionLock__private_IsEnabledDeviceUsageNoInline
 *     memset
 *     RtlCopyFromUser
 */

__int64 __fastcall SetVidPnSourceOwnerInternal(
        struct _D3DKMT_SETVIDPNSOURCEOWNER *Source,
        __int64 a2,
        void **a3,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a4)
{
  struct _D3DKMT_VIDPNSOURCEOWNER_FLAGS v5; // ebx
  struct DXGPROCESS *Current; // r15
  unsigned int v8; // ebx
  DXGDEVICE *v10; // rsi
  __int64 v11; // r14
  int v12; // eax
  __int64 v13; // rdi
  unsigned int v14; // r15d
  __int64 v15; // rdx
  __int64 v16; // rax
  DISPLAY_SOURCE *v17; // rcx
  int v18; // r12d
  char v19; // al
  int CddDeviceAndContextForCurrentSession; // eax
  __int64 v21; // r9
  DXGDEVICE *v22; // rdi
  __int64 v23; // rax
  DXGDEVICE *v24; // r15
  unsigned int v25; // r13d
  char v26; // cl
  struct DXGPROCESS *v27; // r14
  int v28; // edx
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v29; // r13
  unsigned __int8 v30; // bl
  int v31; // edx
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // r15
  enum _D3DKMT_CLIENTHINT i; // ebx
  char v36; // r8
  __int64 j; // rcx
  __int64 v38; // rdx
  unsigned __int8 HasContextWithAnyHintType; // al
  unsigned int v40; // edx
  char v41; // [rsp+50h] [rbp-458h] BYREF
  unsigned __int8 v42; // [rsp+51h] [rbp-457h] BYREF
  unsigned __int8 v43[6]; // [rsp+52h] [rbp-456h] BYREF
  DXGDEVICE *v44; // [rsp+58h] [rbp-450h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v45; // [rsp+60h] [rbp-448h]
  __int128 Destination; // [rsp+68h] [rbp-440h] BYREF
  volatile void *Sourcea[2]; // [rsp+78h] [rbp-430h]
  struct DXGPROCESS *v48; // [rsp+88h] [rbp-420h]
  _BYTE v49[16]; // [rsp+90h] [rbp-418h] BYREF
  _BYTE v50[16]; // [rsp+A0h] [rbp-408h] BYREF
  char v51[8]; // [rsp+B0h] [rbp-3F8h] BYREF
  _BYTE v52[24]; // [rsp+B8h] [rbp-3F0h] BYREF
  _BYTE v53[160]; // [rsp+D0h] [rbp-3D8h] BYREF
  _BYTE v54[432]; // [rsp+170h] [rbp-338h] BYREF
  enum _D3DKMT_CLIENTHINT v55[16]; // [rsp+320h] [rbp-188h] BYREF
  enum _D3DKMT_CLIENTHINT v56[4]; // [rsp+360h] [rbp-148h] BYREF
  __m128i si128; // [rsp+370h] [rbp-138h]
  enum _D3DKMT_VIDPNSOURCEOWNER_TYPE v58[16]; // [rsp+3A0h] [rbp-108h] BYREF
  void *v59[16]; // [rsp+3E0h] [rbp-C8h] BYREF

  v45 = a4;
  v5.0 = (struct _D3DKMT_VIDPNSOURCEOWNER_FLAGS::$E3CFEB816EDED244F3F6DA55B10CA063::$8A2F5ADB3529A3A021294BA5D3A2A057)a2;
  Current = DXGPROCESS::GetCurrent((__int64)Source, a2);
  v48 = Current;
  if ( !Current )
  {
    v8 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 3032;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return v8;
  }
  Destination = 0LL;
  *(_OWORD *)Sourcea = 0LL;
  memset(v59, 0, sizeof(v59));
  DXGPROCESSCOPYPROTECTIONMUTEX::DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v49, Current);
  v55[0] = D3DKMT_CLIENTHINT_UNKNOWN;
  RtlCopyFromUser(&Destination, Source, 0x20uLL);
  if ( LODWORD(Sourcea[1]) )
  {
    if ( LODWORD(Sourcea[1]) > 0x10 )
    {
      WdLogSingleEntry3(2LL, (unsigned int)Destination, LODWORD(Sourcea[1]), -1073741811LL);
      WdLogGlobalForLineNumber = 3056;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Device 0x%I64x: VidPnSourceCount (0x%I64x) is too large, returning 0x%I64x",
        (unsigned int)Destination,
        LODWORD(Sourcea[1]),
        -1073741811LL,
        0LL,
        0LL);
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v49);
      return 3221225485LL;
    }
    if ( !*((_QWORD *)&Destination + 1) || !Sourcea[0] )
    {
      WdLogSingleEntry5(
        2LL,
        (unsigned int)Destination,
        LODWORD(Sourcea[1]),
        *((__int64 *)&Destination + 1),
        (__int64)Sourcea[0],
        -1073741811LL);
      WdLogGlobalForLineNumber = 3068;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Device 0x%I64x: (0x%I64x) must have both Type (0x%I64x) and VidPnSourceId (0x%I64x) array, returning 0x%I64x",
        (unsigned int)Destination,
        LODWORD(Sourcea[1]),
        *((__int64 *)&Destination + 1),
        (__int64)Sourcea[0],
        -1073741811LL);
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v49);
      return 3221225485LL;
    }
    RtlCopyFromUser(v58, *((volatile void **)&Destination + 1), 4LL * LODWORD(Sourcea[1]));
    RtlCopyFromUser(v55, Sourcea[0], 4LL * LODWORD(Sourcea[1]));
    if ( (*(_BYTE *)&v5.0 & 4) != 0 )
    {
      RtlCopyFromUser(v59, a3, 8LL * LODWORD(Sourcea[1]));
    }
  }
  v44 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)v51, Destination, Current, &v44);
  v10 = v44;
  if ( !v44 )
  {
    v8 = -1073741811;
    WdLogSingleEntry2(2LL, (unsigned int)Destination, -1073741811LL);
    WdLogGlobalForLineNumber = 3102;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      (unsigned int)Destination,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_51:
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v51);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v49);
    return v8;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v50, v44);
  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v52, (struct _KTHREAD **)v10 + 18);
  v11 = *((_QWORD *)v10 + 237);
  if ( !v11 )
  {
    v8 = -1073741637;
    WdLogSingleEntry2(2LL, (unsigned int)Destination, -1073741637LL);
    WdLogGlobalForLineNumber = 3116;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DxgkSetVidPnSourceOwner function is called on a render only device (0x%I64x), returning 0x%I64x.",
      (unsigned int)Destination,
      -1073741637LL,
      0LL,
      0LL,
      0LL);
LABEL_16:
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v52);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v50);
    goto LABEL_51;
  }
  MANAGEDPRIMARIESTRACKER::MANAGEDPRIMARIESTRACKER(
    (MANAGEDPRIMARIESTRACKER *)v54,
    *(struct ADAPTER_DISPLAY **)(v11 + 3232),
    Current);
  MANAGEDPRIMARIESTRACKER::AcquireWin32kDwmStateAndPDevLocks((MANAGEDPRIMARIESTRACKER *)v54);
  DXGSESSIONMODECHANGELOCK::DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v41);
  v12 = DXGSESSIONMODECHANGELOCK::AcquireModeChangeLock((DXGSESSIONMODECHANGELOCK *)&v41, 1);
  v13 = v12;
  if ( v12 < 0 )
  {
    WdLogSingleEntry1(2LL, v12);
    WdLogGlobalForLineNumber = 3137;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to acquire session mode change lock exclusively (Status = 0x%I64x)",
      v13,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v41);
    MANAGEDPRIMARIESTRACKER::~MANAGEDPRIMARIESTRACKER((MANAGEDPRIMARIESTRACKER *)v54);
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v52);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v50);
    v8 = v13;
    goto LABEL_51;
  }
  v14 = 0;
  if ( LODWORD(Sourcea[1]) )
  {
    while ( 1 )
    {
      v15 = *(_QWORD *)(v11 + 3232);
      v16 = (unsigned int)v55[v14];
      if ( (unsigned int)v16 >= *(_DWORD *)(v15 + 96) )
      {
        break;
      }
      if ( v58[v14] )
      {
        v17 = (DISPLAY_SOURCE *)(*(_QWORD *)(v15 + 128) + 4024 * v16);
        if ( !v17 || !DISPLAY_SOURCE::CheckSessionOwnership(v17) )
        {
          DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v41);
          MANAGEDPRIMARIESTRACKER::~MANAGEDPRIMARIESTRACKER((MANAGEDPRIMARIESTRACKER *)v54);
          DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v52);
          DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v50);
          v8 = -1071774910;
          goto LABEL_51;
        }
        v18 = DXGDISPLAYMANAGEROBJECT::CheckOwnership(*(struct _LUID *)(v11 + 412), v55[v14], v59[v14]);
        if ( v18 < 0 )
        {
          WdLogSingleEntry1(2LL, (unsigned int)v55[v14]);
          WdLogGlobalForLineNumber = 3178;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed DispMgr ownership check on VidPn source 0x%I64x",
            (unsigned int)v55[v14],
            0LL,
            0LL,
            0LL,
            0LL);
          goto LABEL_50;
        }
      }
      if ( ++v14 >= LODWORD(Sourcea[1]) )
      {
        goto LABEL_26;
      }
    }
    v8 = -1073741811;
    WdLogSingleEntry3(2LL, (unsigned int)v55[v14], v14, -1073741811LL);
    WdLogGlobalForLineNumber = 3159;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid VidPnSourceId (0x%I64x at index 0x%I64x) is specified, returning 0x%I64x",
      (unsigned int)v55[v14],
      v14,
      -1073741811LL,
      0LL,
      0LL);
    DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v41);
    MANAGEDPRIMARIESTRACKER::~MANAGEDPRIMARIESTRACKER((MANAGEDPRIMARIESTRACKER *)v54);
    goto LABEL_16;
  }
LABEL_26:
  v44 = 0LL;
  if ( (unsigned int)Feature_SetPairedRenderNoSessionLock__private_IsEnabledDeviceUsageNoInline() )
  {
    v19 = (*(_DWORD *)(v11 + 444) & 0x100) != 0;
  }
  else
  {
    v19 = 0;
  }
  CddDeviceAndContextForCurrentSession = DxgkGetCddDeviceAndContextForCurrentSession(
                                           (struct _LUID *)(v11 + 412),
                                           &v44,
                                           0LL,
                                           0LL,
                                           v19);
  if ( CddDeviceAndContextForCurrentSession < 0 )
  {
    WdLogSingleEntry1(4LL, CddDeviceAndContextForCurrentSession);
    WdLogGlobalForLineNumber = 3218;
  }
  v22 = v44;
  if ( v44 )
  {
    DxgkShutdownBootGraphics(v44, 0);
    if ( *((_BYTE *)v22 + 1952) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 3228;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pCddDevice->IsVsyncForced() == FALSE",
        3228LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( v22 )
    {
      v23 = *((_QWORD *)v10 + 2);
      if ( *((_QWORD *)v22 + 2) != v23 )
      {
        v22 = 0LL;
      }
      if ( v22 )
      {
        if ( *((_QWORD *)v22 + 2) != v23 || *((_QWORD *)v22 + 237) != *((_QWORD *)v10 + 237) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 3243;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"(pCddDevice == NULL) || ((pCddDevice->GetRenderCore() == pDevice->GetRenderCore()) && (pCddDevice->GetDispla"
             "yAdapter(VidPnSourceId[0]) == pDevice->GetDisplayAdapter(VidPnSourceId[0])))",
            3243LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        *((_BYTE *)v22 + 1953) = 1;
        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v49);
      }
    }
  }
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v53, (__int64)v10, 1, v21, 0);
  v18 = COREDEVICEACCESS::AcquireExclusive((__int64)v53, 2);
  if ( v18 < 0 )
  {
    if ( v22 )
    {
      DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v49);
      *((_BYTE *)v22 + 1953) = 0;
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v22 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v22 + 2), v22);
      }
    }
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v53);
LABEL_50:
    DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v41);
    MANAGEDPRIMARIESTRACKER::~MANAGEDPRIMARIESTRACKER((MANAGEDPRIMARIESTRACKER *)v54);
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v52);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v50);
    v8 = v18;
    goto LABEL_51;
  }
  if ( !*(_QWORD *)(v11 + 3232) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3279;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDisplayAdapter->IsDisplayAdapter()",
      3279LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v24 = *(DXGDEVICE **)(v11 + 3232);
  v44 = v24;
  v25 = *((_DWORD *)v24 + 24);
  if ( !LODWORD(Sourcea[1])
    || (v26 = 0, LODWORD(Sourcea[1]) == 1) && v58[0] == D3DKMT_VIDPNSOURCEOWNER_UNOWNED && v55[0] < v25 )
  {
    v26 = 1;
  }
  if ( v26 )
  {
    if ( (unsigned int)Feature_DDisplayPreserveVidpn__private_IsEnabledDeviceUsageNoInline() )
    {
      v34 = 0LL;
      if ( LODWORD(Sourcea[1]) )
      {
        if ( ADAPTER_DISPLAY::IsVidPnSourceOwner(*(ADAPTER_DISPLAY **)(v11 + 3232), v10, v55[0])
          && (unsigned int)ADAPTER_DISPLAY::GetVidPnSourceOwnerType(*(ADAPTER_DISPLAY **)(v11 + 3232), v55[0]) == 2 )
        {
          v56[0] = v55[0];
          LODWORD(v34) = 1;
        }
      }
      else
      {
        for ( i = D3DKMT_CLIENTHINT_UNKNOWN; i < v25; ++i )
        {
          if ( ADAPTER_DISPLAY::IsVidPnSourceOwner(*(ADAPTER_DISPLAY **)(v11 + 3232), v10, i)
            && (unsigned int)ADAPTER_DISPLAY::GetVidPnSourceOwnerType(*(ADAPTER_DISPLAY **)(v11 + 3232), i) == 2 )
          {
            v56[v34] = i;
            v34 = (unsigned int)(v34 + 1);
          }
        }
      }
      v36 = 0;
      for ( j = 0LL; (unsigned int)j < (unsigned int)v34; j = (unsigned int)(j + 1) )
      {
        v38 = (unsigned int)v56[j];
        if ( *((_BYTE *)v10 + v38 + 1304) )
        {
          *((_BYTE *)v10 + v38 + 1304) = 0;
          v36 = 1;
        }
      }
      *(__m128i *)v56 = _mm_load_si128((const __m128i *)&_xmm);
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      if ( v36 )
      {
        HasContextWithAnyHintType = DXGDEVICE::HasContextWithAnyHintType((ADAPTER_RENDER **)v10, v56);
        v29 = v45;
        if ( !HasContextWithAnyHintType )
        {
          ADAPTER_DISPLAY::OnPathFailedOrInvalidate(*(DXGADAPTER ***)(v11 + 3232), v45);
        }
        v24 = v44;
        goto LABEL_116;
      }
      v24 = v44;
    }
    v29 = v45;
LABEL_116:
    if ( !LODWORD(Sourcea[1])
      && (ADAPTER_DISPLAY::IsVidPnSourceOwner(v24, v10) || ADAPTER_DISPLAY::IsEmulatedVidPnSourceOwner(v24, v10))
      || LODWORD(Sourcea[1]) == 1
      && (ADAPTER_DISPLAY::IsVidPnSourceOwner(v24, v10, v55[0])
       || ADAPTER_DISPLAY::IsEmulatedVidPnSourceOwner(v24, v10, v55[0])) )
    {
      MANAGEDPRIMARIESTRACKER::SaveManagedPrimaryState((MANAGEDPRIMARIESTRACKER *)v54, v10, -1);
      if ( LODWORD(Sourcea[1]) )
      {
        ADAPTER_DISPLAY::ReleaseVidPnSourceOwner((PERESOURCE **)v24, v10, v55[0]);
        v40 = 1;
      }
      else
      {
        ADAPTER_DISPLAY::ReleaseVidPnSourceOwner((PERESOURCE **)v24, v10);
        v40 = *((_DWORD *)v10 + 477);
      }
      DXGDEVICE::RemoveVidPnOwnership(v10, v40);
      DXGDEVICE::SetSchedulingPriorityAdjustment(v10, 0);
    }
    v27 = v48;
    goto LABEL_78;
  }
  if ( g_OSTestSigningEnabled
    && (*(_DWORD *)(*((_QWORD *)v10 + 5) + 408LL) & 0x2000) != 0
    && v58[0] == D3DKMT_VIDPNSOURCEOWNER_SHARED )
  {
    v58[0] = D3DKMT_VIDPNSOURCEOWNER_EXCLUSIVE;
  }
  v27 = v48;
  if ( !(*(unsigned int (**)(void))(*((_QWORD *)v48 + 11) + 224LL))()
    || (v58[0] == D3DKMT_VIDPNSOURCEOWNER_SHARED || v58[0] == D3DKMT_VIDPNSOURCEOWNER_EMULATED)
    && !(*(unsigned int (__fastcall **)(_QWORD))(*((_QWORD *)v27 + 11) + 320LL))(0LL) )
  {
    v18 = -1073741790;
    WdLogSingleEntry1(4LL, -1073741790LL);
    WdLogGlobalForLineNumber = 3383;
    goto LABEL_77;
  }
  MANAGEDPRIMARIESTRACKER::SaveManagedPrimaryState((MANAGEDPRIMARIESTRACKER *)v54, 0LL, -1);
  v18 = ADAPTER_DISPLAY::AcquireVidPnSourceOwner(v24, v10, v58, (const unsigned int *)v55, (unsigned int)Sourcea[1], v5);
  if ( v18 >= 0 )
  {
    if ( v58[0] != D3DKMT_VIDPNSOURCEOWNER_SHARED )
    {
      if ( v58[0] == D3DKMT_VIDPNSOURCEOWNER_EXCLUSIVE || v58[0] == D3DKMT_VIDPNSOURCEOWNER_EXCLUSIVEGDI )
      {
        v28 = 7;
        goto LABEL_76;
      }
      if ( v58[0] != D3DKMT_VIDPNSOURCEOWNER_EMULATED )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 3363;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"Invalid VidPn source ownership!",
          3363LL,
          0LL,
          0LL,
          0LL,
          0LL);
        v28 = 0;
LABEL_76:
        DXGDEVICE::SetSchedulingPriorityAdjustment(v10, v28);
        *((_DWORD *)v10 + 477) += LODWORD(Sourcea[1]);
        goto LABEL_77;
      }
    }
    v28 = 3;
    goto LABEL_76;
  }
LABEL_77:
  v29 = v45;
LABEL_78:
  v30 = 0;
  v42 = 0;
  v43[0] = 0;
  if ( v18 >= 0 && v22 )
  {
    ADAPTER_DISPLAY::EnsureGdiOutput(v24, v22, (struct COREDEVICEACCESS *)v53, &v42, v43, v29);
    v30 = v42;
  }
  if ( v18 < 0 || (v31 = 1, !v30) )
  {
    v31 = 0;
  }
  MANAGEDPRIMARIESTRACKER::RestoreManagedPrimaryState((MANAGEDPRIMARIESTRACKER *)v54, v31);
  COREDEVICEACCESS::Release((COREDEVICEACCESS *)v53);
  if ( v22 )
  {
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v49);
    *((_BYTE *)v22 + 1953) = 0;
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v22 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v22 + 2), v22);
    }
  }
  DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v41);
  if ( v18 >= 0 )
  {
    if ( v30 && v43[0] )
    {
      MANAGEDPRIMARIESTRACKER::ReleasePDevAndDwmStateLocks((MANAGEDPRIMARIESTRACKER *)v54);
      (*(void (**)(void))(*(_QWORD *)(*((_QWORD *)v10 + 5) + 88LL) + 216LL))();
    }
    (*(void (**)(void))(*((_QWORD *)v27 + 11) + 360LL))();
    *(_QWORD *)v56 = 1LL;
    *(_QWORD *)&v56[2] = 0LL;
    si128 = 0LL;
    if ( (int)DxgkStatusChangeNotify((int *)v56, v32, v33) < 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 3553;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(_Status)", 3553LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v53);
  DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v41);
  MANAGEDPRIMARIESTRACKER::~MANAGEDPRIMARIESTRACKER((MANAGEDPRIMARIESTRACKER *)v54);
  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v52);
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v50);
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v51);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v49);
  return (unsigned int)v18;
}
