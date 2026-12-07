/*
 * XREFs of ?Initialize@DXGCONTEXT@@QEAAJPEAXI@Z
 * Callers:
 *     ?CreateContext@DXGDEVICE@@QEAAJPEAPEAVDXGCONTEXT@@IIU_D3DDDI_CREATECONTEXTFLAGS@@PEAXIW4_D3DKMT_CLIENTHINT@@E@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U1@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBX1IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteAgg@@YAJ011I2@ZPEBX@@SAJPEBU_tlgProvider_t@@PEBX1AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@2AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@2AEBU?$_tlgWrapSz@D@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U1@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapSz@D@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$01@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@443AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$01@@@Z
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AllocHandle@HMGRTABLE@@QEAAIPEAXW4_HMGRENTRY_TYPE@@IH@Z
 *     ?CheckEngineAccess@ADAPTER_RENDER@@QEAA?AW4_D3DKMT_ENGINE_ACCESS@@PEAVDXGPROCESS@@W4DXGK_ENGINE_TYPE@@@Z
 *     ?CheckNoKmdAccessPrivateData@@YAJIPEAXI@Z
 *     ?DdiCreateContext@ADAPTER_RENDER@@QEAAJPEAXPEAU_DXGKARG_CREATECONTEXT@@@Z
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?EnsurePriviledgedDmaPool@DXGCONTEXT@@QEAAJII@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetDefaultQos@DXGPROCESS@@QEBA?AW4_KHETERO_CPU_QOS@@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetHostProcess@DXGPROCESS@@QEAAIXZ
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?IsValidationEnabledForAdapterInCallerContext@DXGVALIDATION@@QEAA_NPEAVDXGADAPTER@@@Z
 *     ?NodeSupportsContextScheduling@ADAPTER_RENDER@@QEBA_NII@Z
 *     ?NotifyContextCreation@DXGADAPTER@@QEAAXPEAVDXGCONTEXT@@EI@Z
 *     ?VidSchCreateContext@VIDSCH_EXPORT@@QEAAPEAU_VIDSCH_CONTEXT@@PEAVDXGCONTEXT@@PEAU_VIDSCH_CONTEXT_DATA@@@Z
 *     ?VidSchCreateHwQueue@VIDSCH_EXPORT@@QEAAJPEAVDXGHWQUEUE@@PEAUVIDSCH_HW_CONTEXT@@PEAU_D3DKMT_CREATEHWQUEUE@@PEAPEAUVIDSCH_HW_QUEUE@@PEAU_D3DKMT_CREATEHWQUEUEFORUSERMODESUBMISSION@@@Z
 *     ?VmBusSendCreateContextVirtual@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAIIIIIU_D3DDDI_CREATECONTEXTFLAGS@@W4_D3DKMT_CLIENTHINT@@IPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _tlgKeywordOn
 *     DxgkLogInternalTriageEvent
 *     Feature_ExclusiveEngineAccess__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pppp_EtwWriteTransfer
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     McTemplateK0pqqqqqqqqppp_EtwWriteTransfer
 *     memset
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 */

__int64 __fastcall DXGCONTEXT::Initialize(DXGCONTEXT *this, void *a2, unsigned int a3)
{
  _QWORD *v5; // r15
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  DXGCONTEXT *v9; // r12
  __int64 v10; // r8
  __int64 v11; // r8
  __int64 v12; // rax
  const CHAR *v13; // rcx
  __int64 result; // rax
  _QWORD *Pool2; // rax
  struct _KTHREAD **Current; // rax
  unsigned int v17; // r8d
  __int64 v18; // rcx
  unsigned int v19; // eax
  __int64 v20; // r9
  unsigned int v21; // ecx
  enum _D3DKMT_CLIENTHINT v22; // r15d
  struct _D3DDDI_CREATECONTEXTFLAGS v23; // ebx
  UINT v24; // esi
  UINT v25; // r14d
  UINT v26; // edi
  unsigned int HostProcess; // eax
  int ContextVirtual; // eax
  __int64 v29; // rax
  const wchar_t *v30; // r9
  _QWORD *v31; // rdi
  __int64 v32; // rsi
  unsigned int *v33; // r15
  unsigned __int64 v34; // rbx
  __int64 v35; // rax
  __int64 v36; // r8
  unsigned int v37; // edx
  __int64 v38; // rbx
  __int64 v39; // rcx
  __int64 v40; // r8
  DXGCONTEXT *v41; // rax
  UINT v42; // ecx
  __int64 v43; // rdi
  int v44; // eax
  __int64 v45; // rdx
  int v46; // r11d
  _DWORD *v47; // r8
  ADAPTER_RENDER *v48; // r9
  int v49; // r10d
  unsigned int v50; // r11d
  __int64 v51; // r9
  bool v52; // al
  __int64 v53; // r9
  __int64 v54; // rcx
  int v55; // eax
  __int64 v56; // rbx
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // rax
  const CHAR *v60; // rax
  _LOOKASIDE_LIST_EX *v61; // rax
  NTSTATUS v62; // eax
  __int64 v63; // rbx
  __int64 v64; // rax
  __int64 v65; // rcx
  __int64 v66; // r8
  __int64 v67; // rcx
  struct VIDSCH_HW_CONTEXT *v68; // r8
  int v69; // eax
  __int64 v70; // rdx
  __int64 v71; // r9
  unsigned int v72; // edx
  int v73; // edx
  unsigned int v74; // r8d
  __int64 v75; // r9
  struct _VIDSCH_CONTEXT *Context; // rcx
  __int64 v77; // r8
  int v78; // eax
  unsigned int v79; // r14d
  __int64 *v80; // r14
  __int64 v81; // rcx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  int v83; // eax
  unsigned int v84; // ebx
  _QWORD *v85; // rbx
  unsigned __int64 ULong64FromUser; // rax
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v87; // rax
  int v88; // eax
  struct DXGGLOBAL *Global; // rax
  PVOID v90; // rax
  __int64 v91; // rax
  __int64 v92; // r8
  unsigned __int64 v93; // rax
  __int64 *v94; // rbx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v95; // rax
  int v96; // eax
  __int64 v97; // rax
  __int64 v98; // r8
  unsigned __int64 v99; // rax
  __int64 *v100; // rbx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v101; // rax
  int v102; // eax
  struct DXGGLOBAL *v103; // rax
  PVOID v104; // rax
  __int64 v105; // r14
  unsigned __int64 v106; // rbx
  __int64 v107; // rax
  __int64 v108; // r8
  unsigned int v109; // edx
  __int64 v110; // rbx
  ULONG Flags[2]; // [rsp+20h] [rbp-1B8h]
  ULONG Flagsa[2]; // [rsp+20h] [rbp-1B8h]
  SIZE_T Size; // [rsp+28h] [rbp-1B0h]
  SIZE_T Sizea; // [rsp+28h] [rbp-1B0h]
  ULONG Tag[2]; // [rsp+30h] [rbp-1A8h]
  ULONG Taga[2]; // [rsp+30h] [rbp-1A8h]
  USHORT Depth[4]; // [rsp+38h] [rbp-1A0h]
  USHORT Deptha[4]; // [rsp+38h] [rbp-1A0h]
  void *v119; // [rsp+40h] [rbp-198h]
  void *v120; // [rsp+40h] [rbp-198h]
  __int64 v121; // [rsp+48h] [rbp-190h]
  __int64 v122; // [rsp+50h] [rbp-188h]
  __int64 v123; // [rsp+58h] [rbp-180h]
  _BYTE v124[4]; // [rsp+80h] [rbp-158h] BYREF
  unsigned int v125; // [rsp+84h] [rbp-154h] BYREF
  __int64 v126; // [rsp+88h] [rbp-150h] BYREF
  unsigned int v127; // [rsp+90h] [rbp-148h]
  __int16 v128; // [rsp+94h] [rbp-144h] BYREF
  int v129; // [rsp+98h] [rbp-140h] BYREF
  char *v130; // [rsp+A0h] [rbp-138h] BYREF
  void *v131; // [rsp+A8h] [rbp-130h] BYREF
  DXGCONTEXT *v132; // [rsp+B0h] [rbp-128h] BYREF
  CHAR *v133; // [rsp+B8h] [rbp-120h] BYREF
  __int64 v134; // [rsp+C0h] [rbp-118h] BYREF
  int v135; // [rsp+C8h] [rbp-110h] BYREF
  unsigned int *v136; // [rsp+D0h] [rbp-108h] BYREF
  _BYTE *v137; // [rsp+D8h] [rbp-100h] BYREF
  const CHAR *v138; // [rsp+E0h] [rbp-F8h] BYREF
  _D3DKMT_CREATEHWQUEUE v139; // [rsp+E8h] [rbp-F0h] BYREF
  _DXGKARG_CREATECONTEXT v140; // [rsp+120h] [rbp-B8h] BYREF
  _BYTE v141[36]; // [rsp+170h] [rbp-68h] BYREF

  v127 = a3;
  v131 = a2;
  v132 = this;
  v5 = (_QWORD *)((char *)this + 16);
  v130 = (char *)this + 16;
  v6 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL);
  v126 = v6;
  DXGADAPTER::NotifyContextCreation((DXGADAPTER *)v6, this, 1, *((_DWORD *)this + 95));
  v9 = 0LL;
  if ( (unsigned int)Feature_ExclusiveEngineAccess__private_IsEnabledDeviceUsageNoInline()
    && !*(_BYTE *)(v6 + 209)
    && (unsigned int)ADAPTER_RENDER::CheckEngineAccess(
                       *(_QWORD *)(v6 + 3240),
                       *(_QWORD *)(*v5 + 40LL),
                       *((_DWORD *)this + 107)) == 2 )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0ppqqq_EtwWriteTransfer(v8, &EventCheckEngineAccess, v10, v6, v7, v10, 2, -1073741790);
    }
    if ( (unsigned int)dword_140168660 > 5 && tlgKeywordOn((__int64)&dword_140168660, 0x400000000010LL) )
    {
      v12 = *(_QWORD *)(*(_QWORD *)(*v5 + 40LL) + 64LL);
      if ( v12 )
      {
        v13 = *(const CHAR **)(v12 + 96);
      }
      else
      {
        v13 = 0LL;
      }
      v133 = (CHAR *)v13;
      if ( v12 )
      {
        v9 = *(DXGCONTEXT **)(v12 + 80);
      }
      v132 = v9;
      v131 = *(void **)(v6 + 2040);
      v130 = *(char **)(v6 + 412);
      v125 = 1;
      v126 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>,_tlgWrapSz<char>>(
        (__int64)v13,
        byte_14014562C,
        v11,
        (__int64)&v126,
        (__int64)&v125,
        (__int64)&v130,
        (unsigned __int16 **)&v131,
        (__int64)&v132,
        (const CHAR **)&v133);
    }
    return 3221225506LL;
  }
  if ( *(int *)(v6 + 2848) >= 9472 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'KgxD');
    *((_QWORD *)this + 59) = Pool2;
    if ( !Pool2 )
    {
      WdLogSingleEntry1(6LL, (__int64)this);
      WdLogGlobalForLineNumber = 947;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"DXGCONTEXT (0x%p) failed to allocate m_pDxgkrnlContextHandle",
        (__int64)this,
        0LL,
        0LL,
        0LL,
        0LL);
      return 3221225495LL;
    }
    *Pool2 = this;
  }
  if ( *((_BYTE *)this + 437) && !*((_BYTE *)this + 434) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 956;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The physical adapter requres GpuVaIoMmu but a non-virtual context is created",
      956LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent(v8, v7);
  DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v141, Current);
  v17 = HMGRTABLE::AllocHandle((unsigned int *)(*(_QWORD *)(*v5 + 40LL) + 280LL), (__int64)this, 7, 0, 0);
  v133 = (char *)this + 24;
  *((_DWORD *)this + 6) = v17;
  if ( !v17 )
  {
    WdLogSingleEntry2(3LL, (__int64)this, -1073741801LL);
    WdLogGlobalForLineNumber = 976;
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v141);
    return 3221225495LL;
  }
  v18 = *(_QWORD *)(*v5 + 40LL);
  v19 = (v17 >> 6) & 0xFFFFFF;
  if ( v19 < *(_DWORD *)(v18 + 296) )
  {
    v20 = *(_QWORD *)(v18 + 280);
    v21 = *(_DWORD *)(v20 + 16LL * v19 + 8);
    if ( v17 >> 30 == ((v21 >> 5) & 3) && (v21 & 0x2000) == 0 && (v21 & 0x1F) != 0 )
    {
      *(_DWORD *)(v20 + 16LL * v19 + 8) = v21 | 0x2000;
    }
  }
  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v141);
  if ( *(_BYTE *)(v6 + 209) )
  {
    *((_BYTE *)this + 438) = 1;
    v22 = *((_DWORD *)this + 36);
    v23.0 = (struct _D3DDDI_CREATECONTEXTFLAGS::$95B81DE25B1D554D835F0ED864974D68::$C6DD82D22F896EDD365A25DACAAAF57F)*((_DWORD *)this + 98);
    v24 = *((_DWORD *)this + 96);
    v25 = *((_DWORD *)this + 95);
    v26 = *(_DWORD *)(*(_QWORD *)v130 + 472LL);
    HostProcess = DXGPROCESS::GetHostProcess(*(DXGPROCESS **)(*(_QWORD *)v130 + 40LL));
    ContextVirtual = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendCreateContextVirtual(
                       (DXG_GUEST_VIRTUALGPU_VMBUS *)(v126 + 4776),
                       HostProcess,
                       v26,
                       v25,
                       v24,
                       v23,
                       v22,
                       v127,
                       v131);
    *((_DWORD *)this + 7) = ContextVirtual;
    if ( !ContextVirtual )
    {
      WdLogSingleEntry0(2LL);
      v29 = 1000LL;
      v30 = L"Failed to create context on the host";
LABEL_33:
      WdLogGlobalForLineNumber = v29;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v30, v29, 0LL, 0LL, 0LL, 0LL);
      return 3221225473LL;
    }
    v31 = v130;
    v32 = *(_QWORD *)(*(_QWORD *)v130 + 40LL);
    v33 = (unsigned int *)v133;
    v34 = *(unsigned int *)v133;
    DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)(v32 + 248));
    v35 = ((unsigned int)v34 >> 6) & 0xFFFFFF;
    if ( (unsigned int)v35 < *(_DWORD *)(v32 + 296) )
    {
      v36 = *(_QWORD *)(v32 + 280);
      v37 = *(_DWORD *)(v36 + 16 * v35 + 8);
      if ( (unsigned int)v34 >> 30 == ((v37 >> 5) & 3) && (v37 & 0x1F) != 0 )
      {
        v38 = 16 * ((v34 >> 6) & 0xFFFFFF);
        if ( (*(_DWORD *)(v38 + v36 + 8) & 0x2000) == 0 )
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
        *(_DWORD *)(*(_QWORD *)(v32 + 280) + v38 + 8) &= ~0x2000u;
      }
    }
    *(_QWORD *)(v32 + 256) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v32 + 248), 0);
    KeLeaveCriticalRegion();
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x800) != 0 )
    {
      LODWORD(v120) = *((_DWORD *)this + 52);
      *(_DWORD *)Deptha = *((_DWORD *)this + 51);
      Taga[0] = *((_DWORD *)this + 50);
      LODWORD(Sizea) = *((_DWORD *)this + 96);
      Flagsa[0] = *((_DWORD *)this + 95);
      McTemplateK0pqqqqqqqqppp_EtwWriteTransfer(
        v39,
        &EventCreateContext,
        v40,
        *v31,
        *(_QWORD *)Flagsa,
        Sizea,
        *(_QWORD *)Taga,
        *(_QWORD *)Deptha,
        v120,
        *((_DWORD *)this + 53),
        *((_DWORD *)this + 54),
        0,
        this,
        *v33,
        0LL);
    }
    return 0LL;
  }
  memset(&v140, 0, sizeof(v140));
  if ( *(int *)(v6 + 2848) < 9472 )
  {
    v41 = this;
  }
  else
  {
    v41 = (DXGCONTEXT *)*((_QWORD *)this + 59);
  }
  *((_QWORD *)this + 24) = v41;
  v140.hContext = v41;
  v42 = *((_DWORD *)this + 95);
  v140.NodeOrdinal = v42;
  v140.EngineAffinity = *((_DWORD *)this + 96);
  v140.pPrivateDriverData = a2;
  v140.PrivateDriverDataSize = v127;
  v43 = *v5;
  if ( (*(_BYTE *)(*v5 + 1917LL) & 8) != 0 || (v44 = 0, *((_DWORD *)this + 36) == 2) )
  {
    v44 = 2;
  }
  v45 = *((unsigned __int8 *)this + 434);
  v125 = v45;
  v140.Flags.Value = v44 | (4 * (v45 & 1));
  v46 = *((_DWORD *)this + 98);
  if ( (v46 & 0x40) != 0 )
  {
    v140.Flags.Value = v44 | (4 * (v45 & 1)) | 0x20;
  }
  v47 = (_DWORD *)(v43 + 16);
  if ( (v46 & 8) != 0 )
  {
    *((_DWORD *)this + 98) = v46 & 0xFFFFFFEF;
  }
  else
  {
    v48 = *(ADAPTER_RENDER **)v47;
    if ( (v46 & 0x10) != 0 )
    {
      if ( *(int *)(*((_QWORD *)v48 + 2) + 3116LL) < 2500 )
      {
        WdLogSingleEntry0(2LL);
        v29 = 1073LL;
        v30 = L"Context passes HwQueueSupported flag set, but the driver WDDM version is < 2.5";
        goto LABEL_33;
      }
      if ( !ADAPTER_RENDER::NodeSupportsContextScheduling(v48, *((_DWORD *)this + 97), v42) )
      {
        WdLogSingleEntry0(2LL);
        v29 = 1079LL;
        v30 = L"Context passes HwQueueSupported flag set, but GPU node doesn't support context scheduling";
        goto LABEL_33;
      }
      if ( !(_BYTE)v125 )
      {
        WdLogSingleEntry0(2LL);
        v29 = 1085LL;
        v30 = L"Only virtual contexts can use HwQueueSupported flag";
        goto LABEL_33;
      }
      if ( v50 >= 0x80 )
      {
        WdLogSingleEntry0(2LL);
        v29 = 1091LL;
        v30 = L"Context is setting non-zero Reserved flags at the creation time.";
        goto LABEL_33;
      }
      v140.Flags.Value = v49 | 0x10;
      v47 = (_DWORD *)(v43 + 16);
      v45 = 352LL * *((unsigned int *)this + 97);
      v51 = *(_QWORD *)(v45 + *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v43 + 16) + 16LL) + 3104LL) + 32);
      if ( v51 )
      {
        v52 = (*(_BYTE *)(74LL * *((unsigned int *)this + 95) + v51 + 68) & 2) != 0;
      }
      else
      {
        v52 = 0;
      }
      *((_BYTE *)this + 296) = v52;
    }
    else
    {
      if ( ADAPTER_RENDER::NodeSupportsContextScheduling(v48, *((_DWORD *)this + 97), v42) )
      {
        WdLogSingleEntry0(2LL);
        v29 = 1103LL;
        v30 = L"Context doesn't pass HwQueueSupported flag, but GPU node requires hardware scheduling";
        goto LABEL_33;
      }
      v47 = (_DWORD *)(v43 + 16);
    }
  }
  v53 = *(_QWORD *)v47;
  v54 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)v47 + 16LL) + 2576LL);
  if ( (v54 & 1) != 0 )
  {
    v55 = *((_DWORD *)this + 98);
    if ( (v55 & 0x20) != 0 )
    {
      result = CheckNoKmdAccessPrivateData(v127, v131, 0xFF000003);
      if ( (int)result < 0 )
      {
        return result;
      }
      v140.hContext = 0LL;
      v140.ContextInfo.DmaBufferPrivateDataSize = 264;
      v54 = 128LL;
      v140.ContextInfo.AllocationListSize = 128;
      v140.ContextInfo.PatchLocationListSize = 128;
      v140.ContextInfo.DmaBufferSize = 1024;
    }
    else if ( (v55 & 8) != 0 )
    {
      result = 0LL;
      v140.hContext = 0LL;
    }
    else
    {
      result = ADAPTER_RENDER::DdiCreateContext((ADAPTER_RENDER *)v53, *(_QWORD *)(v43 + 616), &v140);
      v125 = result;
      if ( (int)result < 0 )
      {
        v56 = (int)result;
        WdLogSingleEntry1(2LL, (int)result);
        WdLogGlobalForLineNumber = 1138;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"DdiCreateContext() failed with status 0x%I64x",
          v56,
          0LL,
          0LL,
          0LL,
          0LL);
        v47 = (_DWORD *)v126;
        v126 = *(_QWORD *)(v126 + 412);
        if ( (unsigned int)dword_140168660 > 5 && tlgKeywordOn((__int64)&dword_140168660, 0x400000000000LL) )
        {
          v128 = 0;
          v57 = *v5;
          v58 = *(_QWORD *)(*(_QWORD *)(*v5 + 40LL) + 64LL);
          *(_OWORD *)v141 = *(_OWORD *)(v58 + 144);
          v137 = v141;
          v59 = *(_QWORD *)(*(_QWORD *)(v57 + 40) + 64LL);
          if ( v59 )
          {
            v60 = *(const CHAR **)(v59 + 96);
          }
          else
          {
            v60 = 0LL;
          }
          v138 = v60;
          v124[0] = *((_BYTE *)this + 144);
          v136 = (unsigned int *)v126;
          v129 = v47[106];
          v135 = v47[105];
          LODWORD(v126) = v125;
          v134 = 0x1000000LL;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapSz<char>,_tlgWrapperByRef<16>,_tlgWrapperByVal<2>>(
            v58,
            byte_140145596,
            (__int64)v47,
            v53,
            (__int64)&v134,
            (__int64)&v126,
            (__int64)&v135,
            (__int64)&v129,
            (__int64)&v136,
            (__int64)v124,
            &v138,
            (__int64 *)&v137,
            (__int64)&v128);
        }
        result = v125;
      }
    }
    *((_DWORD *)this + 10) |= 1u;
  }
  else
  {
    v140.hContext = *(HANDLE *)(v43 + 616);
    v140.ContextInfo.DmaBufferSize = *(_DWORD *)(v43 + 624);
    v140.ContextInfo.DmaBufferSegmentSet = *(_DWORD *)(v43 + 628);
    v140.ContextInfo.AllocationListSize = *(_DWORD *)(v43 + 636);
    v140.ContextInfo.PatchLocationListSize = *(_DWORD *)(v43 + 640);
    v140.ContextInfo.DmaBufferPrivateDataSize = *(_DWORD *)(v43 + 632);
    *((_DWORD *)this + 10) &= ~1u;
    result = 0LL;
  }
  if ( (int)result >= 0 )
  {
    if ( (*(_DWORD *)(*v5 + 464LL) == 2 || *((_DWORD *)this + 36) == 2) && v140.ContextInfo.AllocationListSize != 256 )
    {
      WdLogSingleEntry2(3LL, 256LL, v140.ContextInfo.AllocationListSize);
      WdLogGlobalForLineNumber = 1190;
      v140.ContextInfo.AllocationListSize = 256;
    }
    *((_QWORD *)this + 23) = v140.hContext;
    *(DXGK_CONTEXTINFO *)((char *)this + 200) = v140.ContextInfo;
    if ( *((_DWORD *)this + 52) )
    {
      v61 = (_LOOKASIDE_LIST_EX *)operator new(0x60uLL, 0x64507844u, POOL_FLAG_NON_PAGED);
      *((_QWORD *)this + 61) = v61;
      if ( !v61 )
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 1204;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to allocate lookaside list for private driver data",
          1204LL,
          0LL,
          0LL,
          0LL,
          0LL);
        return 3221225495LL;
      }
      v62 = ExInitializeLookasideListEx(
              v61,
              0LL,
              0LL,
              NonPagedPoolNx,
              0,
              (unsigned int)(*((_DWORD *)this + 52) + 16),
              'dPxD',
              0);
      LODWORD(v126) = v62;
      if ( v62 < 0 )
      {
        v63 = v62;
        WdLogSingleEntry1(2LL, v62);
        WdLogGlobalForLineNumber = 1220;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to initialize lookaside list for private driver data 0x%x",
          v63,
          0LL,
          0LL,
          0LL,
          0LL);
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*((void **)this + 61));
        *((_QWORD *)this + 61) = 0LL;
        return (unsigned int)v126;
      }
    }
    if ( (*(_BYTE *)&v140.ContextInfo.Caps.0 & 2) != 0 )
    {
      v64 = *v5;
      *(_BYTE *)(v64 + 1919) = 1;
      *(_BYTE *)(*(_QWORD *)(v64 + 40) + 337LL) = 1;
    }
    if ( *((_BYTE *)this + 434) )
    {
      v53 = *((unsigned int *)this + 95);
      v54 = 352LL * *((unsigned int *)this + 97);
      v45 = *(_QWORD *)(v54 + *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*v5 + 16LL) + 16LL) + 3104LL) + 32);
      if ( v45 )
      {
        v54 = 74 * v53;
        LOBYTE(v47) = *(_BYTE *)(74 * v53 + v45 + 73);
      }
      else
      {
        LOBYTE(v47) = 0;
      }
      if ( v45 )
      {
        v54 = 74 * v53;
        LOBYTE(v54) = *(_BYTE *)(v45 + 74 * v53 + 72) != 0;
      }
      else
      {
        LOBYTE(v54) = 0;
      }
      if ( *((_BYTE *)this + 437) )
      {
        if ( (*(_BYTE *)&v140.ContextInfo.Caps.0 & 4) != 0 )
        {
          WdLogSingleEntry0(3LL, v45, v47, v53);
          WdLogGlobalForLineNumber = 1240;
          return 3221225473LL;
        }
      }
      else if ( (*(_BYTE *)&v140.ContextInfo.Caps.0 & 4) != 0 || (_BYTE)v47 && !(_BYTE)v54 )
      {
        if ( !(_BYTE)v47 )
        {
          WdLogSingleEntry0(3LL, v45, v47, v53);
          WdLogGlobalForLineNumber = 1249;
          return 3221225473LL;
        }
        *((_BYTE *)this + 435) = 1;
      }
      else
      {
        *((_BYTE *)this + 436) = 1;
      }
    }
    else if ( !*((_DWORD *)this + 50) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1260;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"m_bUseGpuVa || m_ContextInfo.DmaBufferSize",
        1260LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( !*((_BYTE *)this + 434) )
    {
      if ( !*((_DWORD *)this + 53) )
      {
        WdLogSingleEntry0(1LL, v45, v47, v53);
        WdLogGlobalForLineNumber = 1261;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"m_bUseGpuVa || m_ContextInfo.AllocationListSize",
          1261LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( !*((_BYTE *)this + 434) && !*((_DWORD *)this + 54) )
      {
        WdLogSingleEntry0(1LL, v45, v47, v53);
        WdLogGlobalForLineNumber = 1262;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"m_bUseGpuVa || m_ContextInfo.PatchLocationListSize",
          1262LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
    }
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x800) != 0 )
    {
      LODWORD(v123) = 0;
      LODWORD(v122) = *((_DWORD *)this + 54);
      LODWORD(v121) = *((_DWORD *)this + 53);
      LODWORD(v119) = *((_DWORD *)this + 52);
      *(_DWORD *)Depth = *((_DWORD *)this + 51);
      Tag[0] = *((_DWORD *)this + 50);
      LODWORD(Size) = *((_DWORD *)this + 96);
      Flags[0] = *((_DWORD *)this + 95);
      McTemplateK0pqqqqqqqqppp_EtwWriteTransfer(
        v54,
        &EventCreateContext,
        (__int64)v47,
        *v5,
        *(_QWORD *)Flags,
        Size,
        *(_QWORD *)Tag,
        *(_QWORD *)Depth,
        v119,
        v121,
        v122,
        v123,
        this,
        *(unsigned int *)v133,
        0LL);
    }
    v65 = *v5;
    if ( (*((_DWORD *)this + 98) & 0x10) != 0 )
    {
      memset(v141, 0, sizeof(v141));
      *(_DWORD *)&v141[20] = *(_DWORD *)(*(_QWORD *)(v65 + 40) + 416LL);
      *(_DWORD *)&v141[24] = DXGPROCESS::GetDefaultQos(*(_QWORD *)(*v5 + 40LL));
      *(_DWORD *)&v141[4] = *((_DWORD *)this + 95);
      *(_DWORD *)&v141[8] = *((_DWORD *)this + 97);
      *(_DWORD *)v141 = *(_DWORD *)v141 & 0xFFFFEBDD | (2
                                                      * (*((_DWORD *)this + 98) & 1 | (4
                                                                                     * (*((_DWORD *)this + 98) & 4 | (16 * (*((_DWORD *)this + 98) & 0x28 | 0x11))))));
      *(_DWORD *)&v141[32] = *((_DWORD *)this + 36);
      v68 = (struct VIDSCH_HW_CONTEXT *)(*(__int64 (__fastcall **)(DXGCONTEXT *, _BYTE *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v66 + 16) + 736LL) + 8LL)
                                                                                         + 240LL))(
                                          this,
                                          v141);
      *((_QWORD *)this + 35) = v68;
      if ( !v68 )
      {
        WdLogSingleEntry2(3LL, (__int64)this, -1073741801LL);
        WdLogGlobalForLineNumber = 1308;
        return 3221225495LL;
      }
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x800) != 0 )
      {
        McTemplateK0pppp_EtwWriteTransfer(
          v67,
          &EventAssociateContext,
          (__int64)v68,
          this,
          v68,
          *((_QWORD *)this + 23),
          *((_QWORD *)this + 24));
        v68 = (struct VIDSCH_HW_CONTEXT *)*((_QWORD *)this + 35);
      }
      memset(&v139, 0, sizeof(v139));
      v139.Flags.Value = (*((_DWORD *)this + 98) & 0x20) != 0 ? 8 : 0;
      v69 = VIDSCH_EXPORT::VidSchCreateHwQueue(
              *(VIDSCH_EXPORT **)(*(_QWORD *)(*v5 + 16LL) + 736LL),
              0LL,
              v68,
              &v139,
              (struct VIDSCH_HW_QUEUE **)this + 36,
              0LL);
      LODWORD(v126) = v69;
      if ( v69 < 0 )
      {
        WdLogSingleEntry2(3LL, (__int64)this, v69);
        WdLogGlobalForLineNumber = 1327;
        return (unsigned int)v126;
      }
    }
    else
    {
      memset(v141, 0, sizeof(v141));
      *(_DWORD *)&v141[12] = 0;
      *(_DWORD *)&v141[20] = *(_DWORD *)(*(_QWORD *)(v65 + 40) + 416LL);
      *(_DWORD *)&v141[24] = DXGPROCESS::GetDefaultQos(*(_QWORD *)(*v5 + 40LL), v45, v47);
      *(_DWORD *)&v141[4] = *((_DWORD *)this + 95);
      *(_DWORD *)&v141[8] = *((_DWORD *)this + 97);
      v72 = *(_DWORD *)v141 & 0xFFFFEFFD | (2 * (*((_DWORD *)this + 98) & 1 | ((*((_DWORD *)this + 98) & 0x20) << 6)));
      *(_DWORD *)v141 = v72;
      *(_DWORD *)&v141[32] = *((_DWORD *)this + 36);
      if ( *((_BYTE *)this + 434) )
      {
        *(_DWORD *)v141 = v72 | 0x80;
      }
      if ( DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*(_QWORD *)(v71 + 16) + 16LL)) )
      {
        if ( v74 >= 0x80 )
        {
          WdLogSingleEntry0(2LL);
          v29 = 1358LL;
          v30 = L"Context is setting non-zero Reserved flags at the creation time.";
          goto LABEL_33;
        }
        *(_DWORD *)v141 = v73 & 0xFFFFFBDF | (8 * (v74 & 4 | (16 * (v74 & 8))));
      }
      Context = VIDSCH_EXPORT::VidSchCreateContext(
                  *(VIDSCH_EXPORT **)(*(_QWORD *)(v75 + 16) + 736LL),
                  this,
                  (struct _VIDSCH_CONTEXT_DATA *)v141);
      *((_QWORD *)this + 32) = Context;
      if ( !Context )
      {
        WdLogSingleEntry2(3LL, (__int64)this, -1073741801LL);
        WdLogGlobalForLineNumber = 1372;
        return 3221225495LL;
      }
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x800) != 0 )
      {
        McTemplateK0pppp_EtwWriteTransfer(
          (__int64)Context,
          &EventAssociateContext,
          v77,
          this,
          Context,
          *((_QWORD *)this + 23),
          *((_QWORD *)this + 24));
      }
    }
    if ( !*((_BYTE *)this + 434) || *(_DWORD *)(*v5 + 464LL) == 2 || *((_DWORD *)this + 36) == 2 )
    {
      v78 = DXGCONTEXT::EnsurePriviledgedDmaPool(this, *((_DWORD *)this + 53), *((_DWORD *)this + 54));
      v79 = v78;
      if ( v78 < 0 )
      {
        WdLogSingleEntry2(3LL, (__int64)this, v78);
        WdLogGlobalForLineNumber = 1390;
        return v79;
      }
    }
    v80 = (__int64 *)((char *)this + 48);
    *((_QWORD *)this + 6) = *((unsigned int *)this + 50);
    *((_DWORD *)this + 18) = *((_DWORD *)this + 53);
    v136 = (unsigned int *)((char *)this + 104);
    *((_DWORD *)this + 26) = *((_DWORD *)this + 54);
    if ( *((_BYTE *)this + 434) )
    {
      if ( *((_QWORD *)this + 44) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1411;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"NULL == m_pCommandDmaBuffer",
          1411LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v81 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(*v5 + 16LL) + 16LL) + 444LL);
      if ( (v81 & 0x10) != 0 && v131 && v127 == 16 )
      {
        VirtualMemoryInterface = DxgkGetVirtualMemoryInterface(v81, v70);
        v83 = (*(__int64 (__fastcall **)(__int64, char *, _QWORD, char *, int, int))VirtualMemoryInterface)(
                -1LL,
                (char *)this + 56,
                0LL,
                (char *)this + 48,
                12288,
                4);
        v84 = v83;
        if ( v83 < 0 )
        {
          WdLogSingleEntry3(3LL, (__int64)this, *v80, v83);
          WdLogGlobalForLineNumber = 1432;
          return v84;
        }
        v85 = (_QWORD *)*((_QWORD *)v131 + 1);
        v134 = *(_QWORD *)v131;
        ULong64FromUser = RtlReadULong64FromUser(v85);
        if ( !v85 || ULong64FromUser < 8 || !v134 )
        {
          WdLogSingleEntry2(3LL, (__int64)this, -1073741811LL);
          WdLogGlobalForLineNumber = 1457;
          return 3221225485LL;
        }
        RtlWriteULong64ToUser((_QWORD *)v134, *((_QWORD *)this + 7));
        RtlWriteULong64ToUser(v85, *v80);
      }
    }
    else
    {
      v87 = DxgkGetVirtualMemoryInterface((__int64)this + 104, v70);
      v88 = (*(__int64 (__fastcall **)(__int64, char *, _QWORD, char *, int, int))v87)(
              -1LL,
              (char *)this + 56,
              0LL,
              (char *)this + 48,
              12288,
              4);
      v84 = v88;
      if ( v88 < 0 )
      {
        WdLogSingleEntry3(3LL, (__int64)this, *v80, v88);
        WdLogGlobalForLineNumber = 1486;
        return v84;
      }
      Global = DXGGLOBAL::GetGlobal();
      if ( (unsigned __int8)DXGVALIDATION::IsValidationEnabledForAdapterInCallerContext(
                              (struct DXGGLOBAL *)((char *)Global + 1668),
                              *(struct DXGADAPTER **)(*(_QWORD *)(*v5 + 16LL) + 16LL)) )
      {
        v90 = ExAllocatePool2(POOL_FLAG_PAGED, *v80, 'KgxD');
        *((_QWORD *)this + 8) = v90;
        if ( !v90 )
        {
          WdLogSingleEntry3(3LL, (__int64)this, *v80, -1073741801LL);
          WdLogGlobalForLineNumber = 1500;
          return 3221225495LL;
        }
      }
    }
    v91 = *((unsigned int *)this + 18);
    if ( (_DWORD)v91 )
    {
      v92 = (unsigned int)v91;
      v93 = 8 * v91;
      if ( v93 > 0xFFFFFFFF )
      {
        WdLogSingleEntry2(3LL, (__int64)this, v92);
        WdLogGlobalForLineNumber = 1518;
        return 3221225621LL;
      }
      v94 = (__int64 *)((char *)this + 80);
      *((_QWORD *)this + 10) = (unsigned int)v93;
      v95 = DxgkGetVirtualMemoryInterface(v81, v70);
      v96 = (*(__int64 (__fastcall **)(__int64, char *, _QWORD, char *, int, int))v95)(
              -1LL,
              (char *)this + 88,
              0LL,
              (char *)this + 80,
              12288,
              4);
      v79 = v96;
      if ( v96 < 0 )
      {
        WdLogSingleEntry3(3LL, (__int64)this, *v94, v96);
        WdLogGlobalForLineNumber = 1539;
        return v79;
      }
      *((_QWORD *)this + 12) = MmSecureVirtualMemory(*((PVOID *)this + 11), *v94, 4u);
      if ( !*((_QWORD *)this + 12) )
      {
        WdLogSingleEntry2(3LL, (__int64)this, -1073741801LL);
        WdLogGlobalForLineNumber = 1563;
        return 3221225495LL;
      }
    }
    v97 = *v136;
    if ( !(_DWORD)v97 )
    {
      goto LABEL_188;
    }
    v98 = (unsigned int)v97;
    v99 = 24 * v97;
    if ( v99 <= 0xFFFFFFFF )
    {
      v100 = (__int64 *)((char *)this + 112);
      v134 = (__int64)this + 112;
      *((_QWORD *)this + 14) = (unsigned int)v99;
      v101 = DxgkGetVirtualMemoryInterface(v81, v70);
      v102 = (*(__int64 (__fastcall **)(__int64, char *, _QWORD, char *, int, int))v101)(
               -1LL,
               (char *)this + 120,
               0LL,
               (char *)this + 112,
               12288,
               4);
      v79 = v102;
      if ( v102 < 0 )
      {
        WdLogSingleEntry3(3LL, (__int64)this, *v100, v102);
        WdLogGlobalForLineNumber = 1599;
        return v79;
      }
      *((_QWORD *)this + 17) = MmSecureVirtualMemory(*((PVOID *)this + 15), *v100, 4u);
      if ( !*((_QWORD *)this + 17) )
      {
        WdLogSingleEntry2(3LL, (__int64)this, -1073741801LL);
        WdLogGlobalForLineNumber = 1623;
        return 3221225495LL;
      }
      v103 = DXGGLOBAL::GetGlobal();
      v5 = v130;
      if ( (unsigned __int8)DXGVALIDATION::IsValidationEnabledForAdapterInCallerContext(
                              (struct DXGGLOBAL *)((char *)v103 + 1668),
                              *(struct DXGADAPTER **)(*(_QWORD *)(*(_QWORD *)v130 + 16LL) + 16LL)) )
      {
        v104 = ExAllocatePool2(POOL_FLAG_PAGED, *v100, 'KgxD');
        *((_QWORD *)this + 16) = v104;
        if ( !v104 )
        {
          WdLogSingleEntry3(3LL, (__int64)this, *v100, -1073741801LL);
          WdLogGlobalForLineNumber = 1637;
          return 3221225495LL;
        }
      }
LABEL_188:
      v105 = *(_QWORD *)(*v5 + 40LL);
      v106 = *(unsigned int *)v133;
      DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)(v105 + 248));
      v107 = ((unsigned int)v106 >> 6) & 0xFFFFFF;
      if ( (unsigned int)v107 < *(_DWORD *)(v105 + 296) )
      {
        v108 = *(_QWORD *)(v105 + 280);
        v109 = *(_DWORD *)(v108 + 16 * v107 + 8);
        if ( (unsigned int)v106 >> 30 == ((v109 >> 5) & 3) && (v109 & 0x1F) != 0 )
        {
          v110 = 16 * ((v106 >> 6) & 0xFFFFFF);
          if ( (*(_DWORD *)(v110 + v108 + 8) & 0x2000) == 0 )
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
          *(_DWORD *)(*(_QWORD *)(v105 + 280) + v110 + 8) &= ~0x2000u;
        }
      }
      *(_QWORD *)(v105 + 256) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)(v105 + 248), 0);
      KeLeaveCriticalRegion();
      return 0LL;
    }
    WdLogSingleEntry2(3LL, (__int64)this, v98);
    WdLogGlobalForLineNumber = 1580;
    return 3221225621LL;
  }
  return result;
}
