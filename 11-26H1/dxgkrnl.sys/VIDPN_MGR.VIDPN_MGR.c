/*
 * XREFs of ??0VIDPN_MGR@@QEAA@QEAVADAPTER_DISPLAY@@@Z
 * Callers:
 *     ?CreateVidPnMgr@VIDPN_MGR_CLASSFACTORY@@SAJQEAVADAPTER_DISPLAY@@PEAPEAVVIDPN_MGR@@@Z
 * Callees:
 *     ??0DMMVIDEOPRESENTSOURCESET@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??0DMMVIDEOPRESENTTARGETSET@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??0DXGDIAGNOSTICS@@QEAA@IIW4DXGK_POOL_FLAGS@@I@Z
 *     ??1?$AutoBuffer@U_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION@@@DMM@@UEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?_InitializeDmmClientInterfaces@VIDPN_MGR@@AEAAJXZ
 *     ?_InitializeDxgPortDmmInterfaces@VIDPN_MGR@@AEAAJXZ
 *     ?_InitializeVidPnMiniportInterfaces@VIDPN_MGR@@AEAAJXZ
 *     ?_ReadConfiguration@VIDPN_MGR@@AEAAJXZ
 *     ?_ReadTargetPriorityList@VIDPN_MGR@@AEAAJQEAXPEBU_UNICODE_STRING@@PEAV?$AutoBuffer@I@DMM@@@Z
 *     ?DxgkCallDriverIoControl@@YAJPEAU_DEVICE_OBJECT@@KPEAXK1KEPEA_K@Z
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     ?GetNextTarget@DMMVIDEOPRESENTTARGETSET@@QEBAPEBVDMMVIDEOPRESENTTARGET@@QEBV2@@Z
 *     ?GetTargetById@DMMVIDEOPRESENTTARGETSET@@QEBAPEAVDMMVIDEOPRESENTTARGET@@I@Z
 *     ?IsInternalVideoOutput@@YAEW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@@Z
 *     ?MonitorRegisterMonitorEventCallback@@YAJPEAVADAPTER_DISPLAY@@P6AJPEAXI1W4MONITOR_EVENT@@_KW4_DMM_VIDPN_MONITOR_TYPE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z1PEAPEAUHDXGMONITOREVENT__@@@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$auto_rc@VDMMVIDEOPRESENTTARGETSET@@@@QEAAXPEAVDMMVIDEOPRESENTTARGETSET@@@Z
 *     __security_check_cookie
 *     DpiOpenPnpRegistryKey
 *     DpiReadPnpRegistryValue
 */

VIDPN_MGR *__fastcall VIDPN_MGR::VIDPN_MGR(VIDPN_MGR *this, struct ADAPTER_DISPLAY *const a2)
{
  __int64 *v3; // r15
  __int64 *v4; // r14
  DMMVIDEOPRESENTSOURCESET *v6; // rax
  DMMVIDEOPRESENTSOURCESET *v7; // rax
  DMMVIDEOPRESENTTARGETSET *v8; // rax
  DMMVIDEOPRESENTTARGETSET *v9; // rax
  int Configuration; // ebx
  struct DXGADAPTER *ContainingAdapter; // rax
  struct DXGADAPTER *v12; // rax
  struct DXGADAPTER *v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rcx
  struct DXGADAPTER *v16; // rax
  NTSTATUS v17; // edi
  struct DXGADAPTER *v18; // rax
  struct DXGADAPTER *v19; // rax
  __int64 v20; // rcx
  struct DXGADAPTER *v21; // rax
  NTSTATUS v22; // edi
  struct DXGADAPTER *v23; // rax
  struct DXGADAPTER *v24; // rax
  const struct DMMVIDEOPRESENTTARGET *NextTarget; // r8
  __int64 v26; // rax
  const struct DMMVIDEOPRESENTTARGET *v27; // r8
  int v28; // eax
  struct DXGADAPTER *v29; // rax
  struct DXGADAPTER *v30; // rax
  int v31; // eax
  __int64 v32; // rcx
  __int64 v33; // rdi
  struct DXGADAPTER *v34; // rax
  int v35; // eax
  __int64 v36; // r14
  unsigned __int64 v37; // rdi
  unsigned __int64 v38; // rdi
  __int64 v39; // r13
  unsigned int i; // r14d
  struct DMMVIDEOPRESENTTARGET *TargetById; // rax
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r8
  struct DMMVIDEOPRESENTTARGET *v45; // r15
  __int64 v46; // rax
  unsigned int *v47; // rdi
  __int64 v48; // rax
  __int64 v49; // rcx
  int v50; // eax
  unsigned __int64 v51; // rdi
  unsigned __int64 v52; // rdi
  __int64 v53; // r13
  unsigned int j; // r14d
  struct DMMVIDEOPRESENTTARGET *v55; // rax
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // r8
  struct DMMVIDEOPRESENTTARGET *v59; // r15
  struct DXGADAPTER *v60; // rax
  HANDLE v61; // rcx
  __int64 v62; // rax
  struct DXGADAPTER *v63; // rax
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // r8
  __int64 v67; // r14
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // r8
  __int64 v71; // rdi
  struct DXGADAPTER *v72; // rax
  struct DXGADAPTER *v73; // rax
  __int64 v74; // rdi
  int (__high *v75)(void *, unsigned int, void *, enum MONITOR_EVENT, unsigned __int64, enum _DMM_VIDPN_MONITOR_TYPE, struct _DXGK_DISPLAY_SCENARIO_CONTEXT *, unsigned __int8); // rdx
  void *v76; // r8
  struct DXGADAPTER *v77; // rax
  struct DXGADAPTER *v78; // rax
  PVOID v79; // rax
  __int64 v80; // rax
  UNICODE_STRING InputBuffer; // [rsp+40h] [rbp-79h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-69h] BYREF
  unsigned int v84; // [rsp+58h] [rbp-61h] BYREF
  void **v85; // [rsp+60h] [rbp-59h] BYREF
  __int128 v86; // [rsp+68h] [rbp-51h]
  void **v87; // [rsp+78h] [rbp-41h]
  __int64 v88; // [rsp+80h] [rbp-39h]
  unsigned __int64 v89; // [rsp+88h] [rbp-31h]
  __int64 v90; // [rsp+90h] [rbp-29h]
  __int128 v91; // [rsp+98h] [rbp-21h] BYREF
  __m256i v92; // [rsp+A8h] [rbp-11h]

  *(_QWORD *)this = &ContainedBy<DMMVIDPNSOURCEMODESET>::`vftable';
  v3 = (__int64 *)((char *)this + 112);
  *((_QWORD *)this + 1) = 0LL;
  v4 = (__int64 *)((char *)this + 120);
  *((_QWORD *)this + 2) = &Lockable::`vftable';
  *((_DWORD *)this + 6) = 0;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 19) = 17;
  *((_DWORD *)this + 20) = 41;
  *((_DWORD *)this + 8) = 2;
  *((_DWORD *)this + 24) = 0;
  *(_QWORD *)this = &VIDPN_MGR::`vftable'{for `ContainedBy<ADAPTER_DISPLAY>'};
  *((_QWORD *)this + 2) = &VIDPN_MGR::`vftable'{for `Lockable'};
  *((_QWORD *)this + 11) = &VIDPN_MGR::`vftable'{for `FallibleConstruction'};
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = &Set<DMMVIDPN>::`vftable';
  *((_DWORD *)this + 38) = 0;
  *((_QWORD *)this + 18) = &DoublyLinkedList<DMMVIDPN,DoubleLinkedListElementDeleter<DMMVIDPN>>::`vftable';
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 21) = (char *)this + 160;
  *((_QWORD *)this + 20) = (char *)this + 160;
  *((_DWORD *)this + 46) = 2;
  *((_QWORD *)this + 24) = &Queue<VIDPN_MGR::COMMITVIDPNREQUEST>::`vftable';
  *((_QWORD *)this + 25) = &DoublyLinkedList<VIDPN_MGR::COMMITVIDPNREQUEST,DoubleLinkedListElementDeleter<VIDPN_MGR::COMMITVIDPNREQUEST>>::`vftable';
  *((_DWORD *)this + 52) = 0;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 28) = (char *)this + 216;
  *((_QWORD *)this + 27) = (char *)this + 216;
  *((_DWORD *)this + 60) = 2;
  *((_QWORD *)this + 31) = 30LL;
  *((_QWORD *)this + 32) = &Set<DMMVIDPN>::`vftable';
  *((_DWORD *)this + 68) = 0;
  *((_QWORD *)this + 33) = &DoublyLinkedList<DMMVIDPN,DoubleLinkedListElementDeleter<DMMVIDPN>>::`vftable';
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 36) = (char *)this + 280;
  *((_QWORD *)this + 35) = (char *)this + 280;
  *((_DWORD *)this + 76) = 2;
  *((_QWORD *)this + 39) = 5LL;
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 41) = &Queue<DMM::AutoBuffer<_DMM_COMMITVIDPNREQUEST_SERIALIZATION>>::`vftable';
  *((_QWORD *)this + 42) = &DoublyLinkedList<DMM::AutoBuffer<_DMM_VIDPN_SERIALIZATION>,DoubleLinkedListElementDeleter<DMM::AutoBuffer<_DMM_VIDPN_SERIALIZATION>>>::`vftable';
  *((_DWORD *)this + 86) = 0;
  *((_QWORD *)this + 46) = 0LL;
  *((_QWORD *)this + 45) = (char *)this + 352;
  *((_QWORD *)this + 44) = (char *)this + 352;
  *((_DWORD *)this + 94) = 2;
  *((_QWORD *)this + 48) = 40LL;
  *((_QWORD *)this + 49) = 0LL;
  *((_QWORD *)this + 50) = 0LL;
  *((_QWORD *)this + 51) = 0LL;
  *((_QWORD *)this + 52) = 0LL;
  *((_QWORD *)this + 53) = 0LL;
  *((_QWORD *)this + 54) = 0LL;
  *((_QWORD *)this + 55) = 0LL;
  *((_QWORD *)this + 56) = 0LL;
  *((_QWORD *)this + 57) = 0LL;
  *((_QWORD *)this + 58) = 0LL;
  *((_QWORD *)this + 59) = 0LL;
  *((_QWORD *)this + 60) = 0LL;
  *((_QWORD *)this + 61) = 0LL;
  *((_QWORD *)this + 62) = 0LL;
  *((_QWORD *)this + 63) = 0LL;
  *((_QWORD *)this + 64) = 0LL;
  *((_BYTE *)this + 520) = 0;
  *((_QWORD *)this + 66) = 0LL;
  *((_DWORD *)this + 134) = 0;
  *((_DWORD *)this + 137) = -1;
  *((_DWORD *)this + 138) = -1;
  *((_QWORD *)this + 70) = 0LL;
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 166;
  }
  *((_DWORD *)this + 26) = 1;
  if ( a2 )
  {
    if ( *((_QWORD *)this + 1) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 86;
    }
    *((_QWORD *)this + 1) = a2;
  }
  else
  {
    WdLogSingleEntry2(2LL, (__int64)this, *((_QWORD *)this + 1));
    WdLogGlobalForLineNumber = 79;
  }
  if ( *((_DWORD *)this + 8) != 2 )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    *((_DWORD *)this + 24) = *((_DWORD *)this + 6);
    WdLogGlobalForLineNumber = 178;
    return this;
  }
  v6 = (DMMVIDEOPRESENTSOURCESET *)operator new(0x70uLL, 0x4E506456u, POOL_FLAG_PAGED);
  if ( v6 )
  {
    v7 = DMMVIDEOPRESENTSOURCESET::DMMVIDEOPRESENTSOURCESET(v6, this);
  }
  else
  {
    v7 = 0LL;
  }
  auto_rc<DMMVIDEOPRESENTTARGETSET>::reset(v3, (__int64)v7);
  if ( !*v3 )
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 192;
LABEL_14:
    *((_DWORD *)this + 24) = -1073741801;
    return this;
  }
  v8 = (DMMVIDEOPRESENTTARGETSET *)operator new(0x80uLL, 0x4E506456u, POOL_FLAG_PAGED);
  if ( v8 )
  {
    v9 = DMMVIDEOPRESENTTARGETSET::DMMVIDEOPRESENTTARGETSET(v8, this);
  }
  else
  {
    v9 = 0LL;
  }
  auto_rc<DMMVIDEOPRESENTTARGETSET>::reset(v4, (__int64)v9);
  if ( !*v4 )
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 205;
    goto LABEL_14;
  }
  Configuration = VIDPN_MGR::_ReadConfiguration(this);
  if ( Configuration < 0 )
  {
    ContainingAdapter = VIDPN_MGR::GetContainingAdapter(this);
    WdLogSingleEntry1(2LL, (__int64)ContainingAdapter);
    WdLogGlobalForLineNumber = 219;
LABEL_22:
    *((_DWORD *)this + 24) = Configuration;
    return this;
  }
  Configuration = VIDPN_MGR::_InitializeDxgPortDmmInterfaces(this);
  if ( Configuration < 0 )
  {
    v12 = VIDPN_MGR::GetContainingAdapter(this);
    WdLogSingleEntry1(2LL, (__int64)v12);
    WdLogGlobalForLineNumber = 234;
    goto LABEL_22;
  }
  Configuration = VIDPN_MGR::_InitializeVidPnMiniportInterfaces((void **)this);
  if ( Configuration < 0 )
  {
    v13 = VIDPN_MGR::GetContainingAdapter(this);
    WdLogSingleEntry1(2LL, (__int64)v13);
    WdLogGlobalForLineNumber = 249;
    goto LABEL_22;
  }
  _InterlockedAdd((volatile signed __int32 *)(*v3 + 72), 1u);
  v14 = *v3;
  v15 = -(__int64)(*v3 != -112);
  InputBuffer.Buffer = (wchar_t *)*((_QWORD *)this + 49);
  *(_QWORD *)&InputBuffer.Length = v14 & v15;
  v16 = VIDPN_MGR::GetContainingAdapter(this);
  v17 = DxgkCallDriverIoControl(*((PDEVICE_OBJECT *)v16 + 27), 0x23204Fu, &InputBuffer, 0x10u, 0LL, 0);
  if ( v17 < 0 )
  {
    v18 = VIDPN_MGR::GetContainingAdapter(this);
    WdLogSingleEntry1(2LL, (__int64)v18);
    WdLogGlobalForLineNumber = 286;
    *((_DWORD *)this + 24) = v17;
    goto LABEL_29;
  }
  if ( !*(_QWORD *)(v14 + 40) )
  {
    v19 = VIDPN_MGR::GetContainingAdapter(this);
    WdLogSingleEntry1(2LL, (__int64)v19);
    WdLogGlobalForLineNumber = 298;
    *((_DWORD *)this + 24) = -1071774936;
LABEL_29:
    if ( !v14 )
    {
      return this;
    }
LABEL_30:
    ReferenceCounted::Release((ReferenceCounted *)(v14 + 64));
    return this;
  }
  if ( v14 )
  {
    ReferenceCounted::Release((ReferenceCounted *)(v14 + 64));
  }
  _InterlockedIncrement((volatile signed __int32 *)(*v4 + 72));
  v14 = *v4;
  v20 = -(__int64)(*v4 != -112);
  InputBuffer.Buffer = (wchar_t *)*((_QWORD *)this + 50);
  *(_QWORD *)&InputBuffer.Length = v14 & v20;
  v21 = VIDPN_MGR::GetContainingAdapter(this);
  v22 = DxgkCallDriverIoControl(*((PDEVICE_OBJECT *)v21 + 27), 0x232053u, &InputBuffer, 0x10u, 0LL, 0);
  if ( v22 < 0 )
  {
    v23 = VIDPN_MGR::GetContainingAdapter(this);
    WdLogSingleEntry1(2LL, (__int64)v23);
    WdLogGlobalForLineNumber = 332;
    *((_DWORD *)this + 24) = v22;
    goto LABEL_37;
  }
  if ( !*(_QWORD *)(v14 + 40) )
  {
    v24 = VIDPN_MGR::GetContainingAdapter(this);
    WdLogSingleEntry1(2LL, (__int64)v24);
    WdLogGlobalForLineNumber = 344;
    *((_DWORD *)this + 24) = -1071774935;
    goto LABEL_30;
  }
  NextTarget = 0LL;
  v26 = *(_QWORD *)(v14 + 24);
  if ( v26 != v14 + 24 )
  {
    NextTarget = (const struct DMMVIDEOPRESENTTARGET *)(v26 - 8);
  }
  if ( NextTarget )
  {
    while ( !IsInternalVideoOutput(*((enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *)NextTarget + 20)) )
    {
      NextTarget = DMMVIDEOPRESENTTARGETSET::GetNextTarget((DMMVIDEOPRESENTTARGETSET *)v14, v27);
      if ( !NextTarget )
      {
        goto LABEL_46;
      }
    }
    v28 = *((_DWORD *)v27 + 6);
  }
  else
  {
LABEL_46:
    v28 = -1;
  }
  *((_DWORD *)this + 138) = v28;
  ReferenceCounted::Release((ReferenceCounted *)(v14 + 64));
  if ( *(_QWORD *)(*v4 + 40) < *(_QWORD *)(*v3 + 40) )
  {
    v29 = VIDPN_MGR::GetContainingAdapter(this);
    WdLogSingleEntry3(2LL, *(_QWORD *)(*v4 + 40), *(_QWORD *)(*v3 + 40), (__int64)v29);
    WdLogGlobalForLineNumber = 387;
    *((_DWORD *)this + 24) = -1071774938;
    return this;
  }
  Handle = 0LL;
  v30 = VIDPN_MGR::GetContainingAdapter(this);
  v31 = DpiOpenPnpRegistryKey(*((_QWORD *)v30 + 27), 1, 0x20019u, &Handle);
  v33 = v31;
  if ( v31 < 0 )
  {
    v34 = VIDPN_MGR::GetContainingAdapter(this);
    WdLogSingleEntry2(2LL, (__int64)v34, v33);
    WdLogGlobalForLineNumber = 412;
    *((_DWORD *)this + 24) = v33;
    return this;
  }
  _InterlockedAdd((volatile signed __int32 *)(*v4 + 72), 1u);
  v14 = *v4;
  v91 = *(_OWORD *)L"TargetPriorityList";
  InputBuffer.Buffer = (wchar_t *)&v91;
  *(_OWORD *)v92.m256i_i8 = *(_OWORD *)L"iorityList";
  v85 = &DMM::AutoBuffer<_DMM_MONITORPRESENCEEVENTSET_SERIALIZATION>::`vftable'{for `SetElement'};
  *(__int64 *)((char *)&v92.m256i_i64[1] + 6) = *(_QWORD *)L"ist";
  v86 = 0LL;
  *(_QWORD *)&InputBuffer.Length = 2490404LL;
  v87 = &DMM::AutoBuffer<_DMM_DISPMODECHANGEREQUESTSET_SERIALIZATION>::`vftable'{for `NonReferenceCounted'};
  v88 = 0LL;
  v89 = 0LL;
  v90 = 256LL;
  v35 = VIDPN_MGR::_ReadTargetPriorityList(v32, Handle, &InputBuffer, &v85);
  v36 = v35;
  if ( v35 < 0 )
  {
    if ( v35 != -1073741275 )
    {
      v60 = VIDPN_MGR::GetContainingAdapter(this);
      WdLogSingleEntry2(2LL, (__int64)v60, v36);
      WdLogGlobalForLineNumber = 484;
      goto LABEL_78;
    }
  }
  else
  {
    v37 = v89;
    if ( !v89 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 435;
    }
    v38 = v37 >> 2;
    if ( v38 )
    {
      v39 = v88;
      for ( i = 0; i < v38; ++i )
      {
        TargetById = DMMVIDEOPRESENTTARGETSET::GetTargetById(
                       (DMMVIDEOPRESENTTARGETSET *)v14,
                       *(_DWORD *)(v39 + 4LL * i));
        v45 = TargetById;
        if ( TargetById )
        {
          if ( *((_DWORD *)TargetById + 31) == -1 )
          {
            *((_DWORD *)TargetById + 31) = i;
            v46 = WdLogNewEntry5_WdTrace(v43, v42, v44);
            *(_QWORD *)(v46 + 24) = i;
            *(_QWORD *)(v46 + 32) = *((unsigned int *)v45 + 6);
            WdLogGlobalForLineNumber = 465;
          }
          else
          {
            WdLogSingleEntry1(2LL, *((unsigned int *)TargetById + 6));
            WdLogGlobalForLineNumber = 455;
          }
        }
        else
        {
          WdLogSingleEntry2(3LL, *(unsigned int *)(v39 + 4LL * i), i);
          WdLogGlobalForLineNumber = 446;
        }
      }
    }
    v47 = 0LL;
    v48 = *(_QWORD *)(v14 + 24);
    if ( v48 != v14 + 24 )
    {
      v47 = (unsigned int *)(v48 - 8);
    }
    for ( ;
          v47;
          v47 = (unsigned int *)DMMVIDEOPRESENTTARGETSET::GetNextTarget(
                                  (DMMVIDEOPRESENTTARGETSET *)v14,
                                  (const struct DMMVIDEOPRESENTTARGET *const)v47) )
    {
      if ( v47[31] == -1 )
      {
        WdLogSingleEntry1(3LL, v47[6]);
        WdLogGlobalForLineNumber = 476;
      }
    }
  }
  DMM::AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>::~AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>(&v85);
  InputBuffer.Buffer = (wchar_t *)&v91;
  v91 = *(_OWORD *)L"TargetForcePriorityList";
  v85 = &DMM::AutoBuffer<_DMM_MONITORPRESENCEEVENTSET_SERIALIZATION>::`vftable'{for `SetElement'};
  *(_QWORD *)&InputBuffer.Length = 3145774LL;
  v87 = &DMM::AutoBuffer<_DMM_DISPMODECHANGEREQUESTSET_SERIALIZATION>::`vftable'{for `NonReferenceCounted'};
  v92 = *(__m256i *)L"rcePriorityList";
  v88 = 0LL;
  v89 = 0LL;
  v86 = 0LL;
  v90 = 256LL;
  v50 = VIDPN_MGR::_ReadTargetPriorityList(v49, Handle, &InputBuffer, &v85);
  v36 = v50;
  if ( v50 < 0 )
  {
    if ( v50 == -1073741275 )
    {
      goto LABEL_83;
    }
    v72 = VIDPN_MGR::GetContainingAdapter(this);
    WdLogSingleEntry2(2LL, (__int64)v72, v36);
    WdLogGlobalForLineNumber = 546;
LABEL_78:
    v61 = Handle;
    *((_DWORD *)this + 24) = v36;
    ZwClose(v61);
    DMM::AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>::~AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>(&v85);
LABEL_37:
    if ( !v14 )
    {
      return this;
    }
    goto LABEL_30;
  }
  v51 = v89;
  if ( !v89 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 507;
  }
  v52 = v51 >> 2;
  if ( v52 )
  {
    v53 = v88;
    for ( j = 0; j < v52; ++j )
    {
      v55 = DMMVIDEOPRESENTTARGETSET::GetTargetById((DMMVIDEOPRESENTTARGETSET *)v14, *(_DWORD *)(v53 + 4LL * j));
      v59 = v55;
      if ( v55 )
      {
        if ( *((_DWORD *)v55 + 32) == -1 )
        {
          *((_DWORD *)v55 + 32) = j;
          v62 = WdLogNewEntry5_WdTrace(v57, v56, v58);
          *(_QWORD *)(v62 + 24) = j;
          *(_QWORD *)(v62 + 32) = *((unsigned int *)v59 + 6);
          WdLogGlobalForLineNumber = 537;
        }
        else
        {
          WdLogSingleEntry1(2LL, *((unsigned int *)v55 + 6));
          WdLogGlobalForLineNumber = 527;
        }
      }
      else
      {
        WdLogSingleEntry2(3LL, *(unsigned int *)(v53 + 4LL * j), j);
        WdLogGlobalForLineNumber = 518;
      }
    }
  }
LABEL_83:
  DMM::AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>::~AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>(&v85);
  ZwClose(Handle);
  v84 = -1;
  v63 = VIDPN_MGR::GetContainingAdapter(this);
  if ( (int)DpiReadPnpRegistryValue(*((_QWORD *)v63 + 27), L"DefaultSimulatedTarget", (char *)&v84, 4u, 1) < 0
    || (v67 = v84, v84 == -1) )
  {
    v74 = WdLogNewEntry5_WdTrace(v65, v64, v66);
    *(_QWORD *)(v74 + 24) = VIDPN_MGR::GetContainingAdapter(this);
    WdLogGlobalForLineNumber = 592;
  }
  else if ( DMMVIDEOPRESENTTARGETSET::GetTargetById((DMMVIDEOPRESENTTARGETSET *)v14, v84) )
  {
    v71 = WdLogNewEntry5_WdTrace(v69, v68, v70);
    *(_QWORD *)(v71 + 24) = v67;
    *(_QWORD *)(v71 + 32) = VIDPN_MGR::GetContainingAdapter(this);
    WdLogGlobalForLineNumber = 576;
    *((_DWORD *)this + 137) = v67;
  }
  else
  {
    v73 = VIDPN_MGR::GetContainingAdapter(this);
    WdLogSingleEntry2(2LL, v67, (__int64)v73);
    WdLogGlobalForLineNumber = 585;
  }
  if ( v14 )
  {
    ReferenceCounted::Release((ReferenceCounted *)(v14 + 64));
  }
  Configuration = VIDPN_MGR::_InitializeDmmClientInterfaces(this);
  if ( Configuration < 0 )
  {
    v77 = VIDPN_MGR::GetContainingAdapter(this);
    WdLogSingleEntry1(2LL, (__int64)v77);
    WdLogGlobalForLineNumber = 606;
    goto LABEL_22;
  }
  if ( !*((_QWORD *)this + 1) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 68;
  }
  Configuration = MonitorRegisterMonitorEventCallback(
                    *((struct ADAPTER_DISPLAY **)this + 1),
                    v75,
                    v76,
                    (struct HDXGMONITOREVENT__ **)this + 66);
  if ( Configuration < 0 )
  {
    v78 = VIDPN_MGR::GetContainingAdapter(this);
    WdLogSingleEntry1(2LL, (__int64)v78);
    WdLogGlobalForLineNumber = 624;
    goto LABEL_22;
  }
  if ( !*((_QWORD *)this + 66) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 632;
  }
  v79 = operator new(0x70uLL, 0x4E506456u, POOL_FLAG_PAGED);
  if ( v79 )
  {
    v80 = DXGDIAGNOSTICS::DXGDIAGNOSTICS((__int64)v79, 0x8000u, 1, POOL_FLAG_PAGED, 0x12Cu);
  }
  else
  {
    v80 = 0LL;
  }
  *((_QWORD *)this + 70) = v80;
  *((_DWORD *)this + 26) = 2;
  return this;
}
