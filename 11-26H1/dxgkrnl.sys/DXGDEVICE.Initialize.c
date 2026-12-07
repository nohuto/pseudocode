/*
 * XREFs of ?Initialize@DXGDEVICE@@QEAAJEE@Z
 * Callers:
 *     ?CreateDevice@ADAPTER_RENDER@@QEAAJPEAPEAVDXGDEVICE@@U_D3DKMT_CREATEDEVICEFLAGS@@W4DXGDEVICECLIENT_TYPE@@PEAVDXGADAPTER@@EEEPEAUDXGK_VIRTUAL_GPU_PARAV@@PEAPEAUDXG_SET_GUEST_DATA@@E@Z
 * Callees:
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AllocHandle@HMGRTABLE@@QEAAIPEAXW4_HMGRENTRY_TYPE@@IH@Z
 *     ?DdiCreateDevice@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_CREATEDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetHostProcess@DXGPROCESS@@QEAAIXZ
 *     ?GetKmdProcessHandle@DXGPROCESS@@QEBAPEAXI@Z
 *     ?GetMaximumGlobalAdapterCount@DXGGLOBAL@@QEBAKXZ
 *     ?GetProcessID@DXGPROCESS@@QEBAQEAXXZ
 *     ?IsGpuVirtualAddressingSupported@DXGADAPTER@@QEBAEXZ
 *     ?OpenAdapter@DXGPROCESS@@QEAAJPEAVADAPTER_RENDER@@_N@Z
 *     ?VidMmCreateDevice@VIDMM_EXPORT@@QEAAPEAVVIDMM_DEVICE@@PEAVVIDMM_GLOBAL@@PEAVDXGDEVICE@@@Z
 *     ?VmBusSendCreateDevice@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAIIU_D3DKMT_CREATEDEVICEFLAGS@@EPEAVCRefCountedBuffer@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0ppqpttqpqp_EtwWriteTransfer
 */

__int64 __fastcall DXGDEVICE::Initialize(DXGDEVICE *this, __int64 a2, unsigned __int8 a3)
{
  __int64 v3; // rdi
  int v5; // r14d
  char v6; // r12
  DXGADAPTER *v7; // rcx
  struct _KTHREAD **Current; // rax
  unsigned int v9; // eax
  unsigned int v10; // edx
  __int64 v11; // rcx
  unsigned int v12; // eax
  __int64 v13; // r9
  unsigned int v14; // ecx
  _ERESOURCE *v15; // rax
  NTSTATUS v16; // eax
  unsigned int v17; // esi
  _KEVENT *v18; // rax
  __int64 v19; // r8
  struct _DXGK_CREATEDEVICEFLAGS::$2F67346E464C3CB5F4584001891B2DBB::$0116588DB9BEA0AA997CFE1F8AEDB2A9 Value; // edx
  int v21; // eax
  volatile unsigned __int8 v22; // al
  struct VIDMM_DEVICE *v23; // rax
  __int64 result; // rax
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // r15
  __int64 v28; // rsi
  DXGGLOBAL *Global; // rax
  ULONG v30; // ecx
  void *KmdProcessHandle; // rax
  ADAPTER_RENDER *v32; // rcx
  __int64 v33; // r8
  _QWORD *v34; // r15
  int v35; // r9d
  int v36; // ecx
  int v37; // eax
  int v38; // eax
  struct VIDMM_DEVICE **v39; // rsi
  __int64 v40; // r14
  unsigned __int64 v41; // rsi
  __int64 v42; // rax
  __int64 v43; // r8
  unsigned int v44; // edx
  __int64 v45; // rsi
  struct VIDMM_DEVICE *v46; // rax
  __int64 v47; // r10
  _QWORD *ProcessID; // r11
  __int64 v49; // rax
  _DWORD *v50; // rax
  int HostProcess; // edx
  int Device; // eax
  int v53; // r14d
  __int64 v54; // [rsp+28h] [rbp-71h]
  __int64 v55; // [rsp+38h] [rbp-61h]
  __int64 v56; // [rsp+40h] [rbp-59h]
  unsigned int v57; // [rsp+48h] [rbp-51h]
  unsigned int v58; // [rsp+70h] [rbp-29h] BYREF
  _BYTE v59[20]; // [rsp+74h] [rbp-25h]
  _DXGKARG_CREATEDEVICE v60; // [rsp+88h] [rbp-11h] BYREF

  v3 = *((_QWORD *)this + 2);
  v5 = a3;
  v6 = a2;
  v7 = *(DXGADAPTER **)(v3 + 16);
  if ( (*((_DWORD *)v7 + 772) & 8) != 0
    && (*((_DWORD *)v7 + 645) & 0x80u) == 0
    && !DXGADAPTER::IsGpuVirtualAddressingSupported(v7) )
  {
    v7 = (DXGADAPTER *)*((_QWORD *)this + 5);
    v49 = _InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 176), (signed __int64)v7, 0LL);
    if ( v49 && *((_QWORD *)this + 5) != v49 )
    {
      v17 = -1071775744;
      WdLogSingleEntry3(3LL, (__int64)this, v49, -1071775744LL);
      WdLogGlobalForLineNumber = 1061;
      return v17;
    }
    *((_BYTE *)this + 1917) |= 4u;
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)this + 2) + 184LL));
  }
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent((__int64)v7, a2);
  DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)&v58, Current);
  v9 = HMGRTABLE::AllocHandle((unsigned int *)(*((_QWORD *)this + 5) + 280LL), (__int64)this, 3, 0, 0);
  *((_DWORD *)this + 117) = v9;
  v10 = v9;
  if ( !v9 )
  {
    WdLogSingleEntry2(3LL, (__int64)this, -1073741801LL);
    WdLogGlobalForLineNumber = 1080;
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)&v58);
    return 3221225495LL;
  }
  v11 = *((_QWORD *)this + 5);
  v12 = (v9 >> 6) & 0xFFFFFF;
  if ( v12 < *(_DWORD *)(v11 + 296) )
  {
    v13 = *(_QWORD *)(v11 + 280);
    v14 = *(_DWORD *)(v13 + 16LL * v12 + 8);
    if ( v10 >> 30 == ((v14 >> 5) & 3) && (v14 & 0x2000) == 0 && (v14 & 0x1F) != 0 )
    {
      *(_DWORD *)(v13 + 16LL * v12 + 8) = v14 | 0x2000;
    }
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)&v58);
  v15 = (_ERESOURCE *)operator new(0x68uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  *((_QWORD *)this + 17) = v15;
  if ( !v15 )
  {
    WdLogSingleEntry2(3LL, (__int64)this, -1073741801LL);
    WdLogGlobalForLineNumber = 1098;
    return 3221225495LL;
  }
  v16 = ExInitializeResourceLite(v15);
  v17 = v16;
  if ( v16 < 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)this, v16);
    WdLogGlobalForLineNumber = 1107;
    return v17;
  }
  if ( (*((_BYTE *)this + 1917) & 1) != 0 )
  {
    v50 = operator new[](0x14uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
    *((_QWORD *)this + 60) = v50;
    if ( v50 )
    {
      *(_QWORD *)v50 = 0LL;
      v50[2] = 4;
      v50[3] = 1;
      *(_DWORD *)(*((_QWORD *)this + 60) + 16LL) = 0;
      HostProcess = DXGPROCESS::GetHostProcess(*((DXGPROCESS **)this + 5));
      if ( !HostProcess )
      {
        WdLogSingleEntry1(2LL, -1073741823LL);
        WdLogGlobalForLineNumber = 1130;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to get host adapter process, returning 0x%I64x",
          -1073741823LL,
          0LL,
          0LL,
          0LL,
          0LL);
        return 3221225473LL;
      }
      Device = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendCreateDevice(
                 (DXG_GUEST_VIRTUALGPU_VMBUS *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 4776LL),
                 HostProcess,
                 *(struct _D3DKMT_CREATEDEVICEFLAGS *)((char *)this + 488),
                 *((_DWORD *)this + 116) == 2,
                 *((struct CRefCountedBuffer **)this + 60));
      *((_DWORD *)this + 118) = Device;
      if ( !Device )
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 1139;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to create device on the host",
          1139LL,
          0LL,
          0LL,
          0LL,
          0LL);
        return -1073741823LL;
      }
      goto LABEL_34;
    }
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 1117;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate m_pVidSchErrorCode",
      1117LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
  v18 = (_KEVENT *)operator new(0x18uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  *((_QWORD *)this + 241) = v18;
  if ( !v18 )
  {
    WdLogSingleEntry2(3LL, (__int64)this, -1073741801LL);
    WdLogGlobalForLineNumber = 1150;
    return 3221225495LL;
  }
  KeInitializeEvent(v18, NotificationEvent, 1u);
  v19 = *((_QWORD *)this + 2);
  memset(&v60.8, 0, 24);
  v60.hDevice = this;
  if ( (*(_DWORD *)(*(_QWORD *)(v19 + 16) + 2576LL) & 1) != 0 )
  {
    if ( (*((_BYTE *)this + 1917) & 8) != 0 || (*((_DWORD *)this + 122) & 8) != 0 )
    {
      Value = (struct _DXGK_CREATEDEVICEFLAGS::$2F67346E464C3CB5F4584001891B2DBB::$0116588DB9BEA0AA997CFE1F8AEDB2A9)2;
      v60.Flags.Value = 2;
    }
    else
    {
      Value = (struct _DXGK_CREATEDEVICEFLAGS::$2F67346E464C3CB5F4584001891B2DBB::$0116588DB9BEA0AA997CFE1F8AEDB2A9)v60.Flags.Value;
    }
  }
  else
  {
    v60.pInfo = (DXGK_DEVICEINFO *)((char *)this + 624);
    Value = (struct _DXGK_CREATEDEVICEFLAGS::$2F67346E464C3CB5F4584001891B2DBB::$0116588DB9BEA0AA997CFE1F8AEDB2A9)((_DWORD)this + 624);
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v19 + 16) + 444LL) & 0x10) != 0 )
  {
    v21 = v5 << 31;
    LOBYTE(v5) = 1;
    v60.Flags.Value = *(_DWORD *)&Value & 0x7FFFFFFF | v21;
  }
  v22 = g_Feature_FenceStorageUsingVidMmAlloc;
  *((_BYTE *)this + 1913) = v6;
  *((_BYTE *)this + 1914) = v5;
  if ( !v22 )
  {
    v23 = VIDMM_EXPORT::VidMmCreateDevice(
            *(VIDMM_EXPORT **)(*((_QWORD *)this + 2) + 760LL),
            *(struct VIDMM_GLOBAL **)(*((_QWORD *)this + 2) + 768LL),
            this);
    *((_QWORD *)this + 99) = v23;
    if ( !v23 )
    {
      WdLogSingleEntry2(3LL, (__int64)this, -1073741801LL);
      WdLogGlobalForLineNumber = 1204;
      return 3221225495LL;
    }
    result = (*(__int64 (__fastcall **)(struct VIDMM_DEVICE *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL)
                                                                          + 8LL)
                                                              + 376LL))(v23);
    if ( (int)result < 0 )
    {
      return result;
    }
  }
  v17 = DXGPROCESS::OpenAdapter(*((DXGPROCESS **)this + 5), *((struct ADAPTER_RENDER **)this + 2), 1);
  if ( (v17 & 0x80000000) != 0 )
  {
    WdLogSingleEntry1(3LL, (__int64)this);
    WdLogGlobalForLineNumber = 1223;
    return v17;
  }
  v25 = *((_QWORD *)this + 2);
  *((_BYTE *)this + 1918) = 1;
  v26 = *(_QWORD *)(v25 + 16);
  if ( (*(_DWORD *)(v26 + 2580) & 0x80u) != 0 )
  {
    v27 = *((_QWORD *)this + 5);
    v28 = *(unsigned int *)(v26 + 240);
    Global = DXGGLOBAL::GetGlobal();
    if ( (unsigned int)v28 >= (unsigned int)DXGGLOBAL::GetMaximumGlobalAdapterCount(Global) )
    {
      v30 = 0;
    }
    else
    {
      _mm_lfence();
      v30 = **(_DWORD **)(*(_QWORD *)(*(_QWORD *)(v27 + 48) + 8 * v28) + 24LL);
    }
    v60.Pasid = v30;
  }
  KmdProcessHandle = DXGPROCESS::GetKmdProcessHandle(
                       *((DXGPROCESS **)this + 5),
                       *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 240LL));
  v32 = (ADAPTER_RENDER *)*((_QWORD *)this + 2);
  v60.hKmdProcess = KmdProcessHandle;
  v17 = ADAPTER_RENDER::DdiCreateDevice(v32, &v60, v33);
  if ( (v17 & 0x80000000) != 0 )
  {
    WdLogSingleEntry1(3LL, (__int64)this);
    WdLogGlobalForLineNumber = 1239;
    return v17;
  }
  v34 = (_QWORD *)((char *)this + 800);
  v35 = *((_DWORD *)this + 116);
  v36 = 0;
  *((_QWORD *)this + 77) = v60.hDevice;
  if ( v35 == 2 )
  {
    v36 = 8;
  }
  v37 = 0;
  *(_OWORD *)v59 = 0LL;
  if ( v35 == 1 )
  {
    v37 = 32;
  }
  v58 = v36 & 0xFFFFFFDF | (2 * (v6 & 1 | (unsigned __int8)(2 * (v5 & 1)))) & 0xD7 | v37;
  *(_QWORD *)&v59[12] = *((_QWORD *)this + 60);
  v38 = (*(__int64 (__fastcall **)(DXGDEVICE *, unsigned int *, char *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2)
                                                                                               + 736LL)
                                                                                   + 8LL)
                                                                       + 120LL))(
          this,
          &v58,
          (char *)this + 800);
  v17 = v38;
  if ( v38 < 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)this, v38);
    WdLogGlobalForLineNumber = 1259;
    return v17;
  }
  v39 = (struct VIDMM_DEVICE **)((char *)this + 792);
  if ( g_Feature_FenceStorageUsingVidMmAlloc )
  {
    v46 = VIDMM_EXPORT::VidMmCreateDevice(
            *(VIDMM_EXPORT **)(*((_QWORD *)this + 2) + 760LL),
            *(struct VIDMM_GLOBAL **)(*((_QWORD *)this + 2) + 768LL),
            this);
    *v39 = v46;
    if ( v46 )
    {
      v53 = (*(__int64 (__fastcall **)(struct VIDMM_DEVICE *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL)
                                                                         + 8LL)
                                                             + 376LL))(v46);
      if ( v53 < 0 )
      {
        WdLogSingleEntry1(2LL, (__int64)this);
        WdLogGlobalForLineNumber = 1286;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Device 0x%I64x: Failed to initialize VidMm device",
          (__int64)this,
          0LL,
          0LL,
          0LL,
          0LL);
        return (unsigned int)v53;
      }
      goto LABEL_33;
    }
    WdLogSingleEntry2(3LL, (__int64)this, -1073741801LL);
    WdLogGlobalForLineNumber = 1277;
    return 3221225495LL;
  }
LABEL_33:
  (*(void (__fastcall **)(_QWORD, struct VIDMM_DEVICE *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 736LL) + 8LL)
                                                        + 128LL))(
    *v34,
    *v39);
  (*(void (__fastcall **)(struct VIDMM_DEVICE *, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL) + 8LL)
                                                        + 1048LL))(
    *v39,
    *v34);
LABEL_34:
  v40 = *((_QWORD *)this + 5);
  v41 = *((unsigned int *)this + 117);
  *((_DWORD *)this + 152) = 1;
  DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)(v40 + 248));
  v42 = ((unsigned int)v41 >> 6) & 0xFFFFFF;
  if ( (unsigned int)v42 < *(_DWORD *)(v40 + 296) )
  {
    v43 = *(_QWORD *)(v40 + 280);
    v44 = *(_DWORD *)(v43 + 16 * v42 + 8);
    if ( (unsigned int)v41 >> 30 == ((v44 >> 5) & 3) && (v44 & 0x1F) != 0 )
    {
      v45 = 16 * ((v41 >> 6) & 0xFFFFFF);
      if ( (*(_DWORD *)(v45 + v43 + 8) & 0x2000) == 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 224;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"m_pEntryTable[GetIndex(hObject)].Destroyed",
          224LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      *(_DWORD *)(*(_QWORD *)(v40 + 280) + v45 + 8) &= ~0x2000u;
    }
  }
  *(_QWORD *)(v40 + 256) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v40 + 248), 0);
  KeLeaveCriticalRegion();
  WdLogSingleEntry3(4LL, (__int64)this, *((unsigned int *)this + 117), *((_QWORD *)this + 5));
  WdLogGlobalForLineNumber = 1311;
  if ( bTracingEnabled )
  {
    ProcessID = DXGPROCESS::GetProcessID(*((DXGPROCESS **)this + 5));
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x800) != 0 )
    {
      v57 = *((_DWORD *)this + 117);
      LODWORD(v56) = *((unsigned __int8 *)this + 1914);
      LODWORD(v55) = *((unsigned __int8 *)this + 1913);
      LODWORD(v54) = *((_DWORD *)this + 116);
      McTemplateK0ppqpttqpqp_EtwWriteTransfer(
        v57,
        (const EVENT_DESCRIPTOR *)"\x1B",
        *((unsigned __int8 *)this + 1913),
        ProcessID,
        *(_QWORD *)(*((_QWORD *)this + 2) + 16LL),
        v54,
        this,
        v55,
        v56,
        v57,
        v47,
        *((_DWORD *)this + 118),
        *((_QWORD *)this + 14));
    }
  }
  return 0LL;
}
