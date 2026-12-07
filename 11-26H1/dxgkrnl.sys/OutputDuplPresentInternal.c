/*
 * XREFs of ?OutputDuplPresentInternal@@YAJPEAVDXGADAPTER@@PEAVDXGCONTEXT@@PEAU_D3DKMT_OUTPUTDUPLPRESENT@@PEAPEAV2@@Z
 * Callers:
 *     OutputDuplPresent
 * Callees:
 *     ??0COREACCESS@@QEAA@QEAVDXGADAPTER@@_N@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??IDXGADAPTER_REFERENCE@@QEAAPEAPEAVDXGADAPTER@@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?DxgIsRemoteSessionUsingXddmMonitors@@YAHXZ
 *     ?FindOutputDuplManager@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12PEAPEAVOUTPUTDUPL_MGR@@@Z
 *     ?FindRemoteOutputDuplMgr@@YAPEAVOUTPUTDUPL_MGR@@XZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEPEBVDXGDEVICE@@I@Z
 *     ?ProcessPresent@OUTPUTDUPL_MGR@@QEAAJPEAVDXGCONTEXT@@U_D3DKMT_OUTPUTDUPLPRESENTFLAGS@@IKPEAU_D3DKMT_PRESENT_RGNS@@PEBUDXGK_PRESENT_PARAMS@@IPEAPEAV2@PEAVCOREDEVICEACCESS@@@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     Feature_DirectDisplayApi_DisableDDAVidpnOwnerCheck__private_IsEnabledPreCheck
 */

__int64 __fastcall OutputDuplPresentInternal(
        struct DXGADAPTER *a1,
        struct DXGCONTEXT *a2,
        struct _D3DKMT_OUTPUTDUPLPRESENT *a3,
        struct DXGCONTEXT **a4)
{
  int IsRemoteSessionUsingXddmMonitors; // r12d
  unsigned int *p_VidPnSourceId; // rdi
  struct DXGADAPTER **v10; // rbx
  struct DXGADAPTER **v11; // rax
  int OutputDuplManager; // ebx
  OUTPUTDUPL_MGR *RemoteOutputDuplMgr; // rbx
  __int64 v14; // rax
  __int64 v15; // r8
  __int64 v16; // rcx
  struct DXGADAPTER *v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  int v22; // esi
  ADAPTER_DISPLAY *v23; // rsi
  struct DXGPROCESS *Current; // rax
  __int64 v26; // [rsp+20h] [rbp-E0h]
  DXGADAPTER *v27; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v28; // [rsp+58h] [rbp-A8h] BYREF
  DXGADAPTER *v29; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v30; // [rsp+68h] [rbp-98h] BYREF
  OUTPUTDUPL_MGR *v31; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v32[8]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v33; // [rsp+80h] [rbp-80h]
  char v34; // [rsp+88h] [rbp-78h]
  _BYTE v35[8]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v36[8]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v37; // [rsp+A0h] [rbp-60h]
  __int64 v38; // [rsp+A8h] [rbp-58h]
  char v39; // [rsp+B0h] [rbp-50h]
  __int64 v40; // [rsp+B8h] [rbp-48h]
  _BYTE v41[64]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v42; // [rsp+118h] [rbp+18h]
  char v43; // [rsp+120h] [rbp+20h]

  v29 = 0LL;
  v27 = 0LL;
  v31 = 0LL;
  IsRemoteSessionUsingXddmMonitors = DxgIsRemoteSessionUsingXddmMonitors((__int64)a1, (__int64)a2);
  p_VidPnSourceId = &a3->VidPnSourceId;
  if ( IsRemoteSessionUsingXddmMonitors )
  {
    RemoteOutputDuplMgr = FindRemoteOutputDuplMgr();
  }
  else
  {
    v10 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v27);
    v11 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v29);
    OutputDuplManager = FindOutputDuplManager(a1, *p_VidPnSourceId, v11, &v30, v10, &v28, &v31);
    if ( OutputDuplManager < 0 )
    {
      if ( v27 )
      {
        DXGADAPTER::ReleaseReference(v27);
      }
      v27 = 0LL;
      goto LABEL_22;
    }
    RemoteOutputDuplMgr = v31;
  }
  if ( !RemoteOutputDuplMgr )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2811;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"Failed to get output dupl manager",
      2811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    OutputDuplManager = -1073741275;
    goto LABEL_49;
  }
  if ( *p_VidPnSourceId >= *((_DWORD *)RemoteOutputDuplMgr + 19) )
  {
    WdLogSingleEntry1(2LL, *p_VidPnSourceId);
    v26 = *p_VidPnSourceId;
    WdLogGlobalForLineNumber = 2818;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"VidPn source 0x%I64x is not valid for output duplication manager",
      v26,
      0LL,
      0LL,
      0LL,
      0LL);
    if ( v27 )
    {
      DXGADAPTER::ReleaseReference(v27);
    }
    v27 = 0LL;
LABEL_28:
    if ( v29 )
    {
      DXGADAPTER::ReleaseReference(v29);
    }
    return 3221225485LL;
  }
  v14 = *((_QWORD *)a2 + 2);
  v34 = 0;
  v33 = *(_QWORD *)(*(_QWORD *)(v14 + 16) + 16LL);
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v32);
  v15 = *((_QWORD *)a2 + 2);
  v16 = *(_QWORD *)(*(_QWORD *)(v15 + 16) + 16LL);
  v38 = v16;
  v39 = 0;
  v40 = 0LL;
  if ( v16 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)(v16 + 24));
    v37 = -1LL;
  }
  v17 = *(struct DXGADAPTER **)(v15 + 1896);
  if ( !v17 )
  {
    v17 = *(struct DXGADAPTER **)(*(_QWORD *)(v15 + 16) + 16LL);
  }
  COREACCESS::COREACCESS((COREACCESS *)v41, v17);
  v42 = v18;
  v19 = *(_QWORD *)(v18 + 1896);
  if ( v19 == *(_QWORD *)(*(_QWORD *)(v18 + 16) + 16LL) || (v43 = 1, !v19) )
  {
    v43 = 0;
  }
  v22 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v35, 0LL);
  if ( v22 >= 0 )
  {
    if ( IsRemoteSessionUsingXddmMonitors || (a3->Flags.Value & 8) != 0 )
    {
      goto LABEL_19;
    }
    v23 = (ADAPTER_DISPLAY *)*((_QWORD *)v27 + 404);
    if ( v23 )
    {
      Current = DXGPROCESS::GetCurrent(v21, v20);
      if ( Current && (*(unsigned int (**)(void))(*((_QWORD *)Current + 11) + 232LL))() )
      {
        Feature_DirectDisplayApi_DisableDDAVidpnOwnerCheck__private_IsEnabledPreCheck();
LABEL_19:
        OutputDuplManager = OUTPUTDUPL_MGR::ProcessPresent(
                              RemoteOutputDuplMgr,
                              a2,
                              a3->Flags,
                              a3->hSource,
                              a3->BroadcastContextCount,
                              &a3->PresentRegions,
                              0LL,
                              *p_VidPnSourceId,
                              a4,
                              (struct COREDEVICEACCESS *)v35);
        COREACCESS::~COREACCESS((COREACCESS *)v41);
        COREACCESS::~COREACCESS((COREACCESS *)v36);
        DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v32);
        if ( v27 )
        {
          DXGADAPTER::ReleaseReference(v27);
        }
        v27 = 0LL;
LABEL_22:
        if ( v29 )
        {
          DXGADAPTER::ReleaseReference(v29);
        }
        return (unsigned int)OutputDuplManager;
      }
      Feature_DirectDisplayApi_DisableDDAVidpnOwnerCheck__private_IsEnabledPreCheck();
      if ( ADAPTER_DISPLAY::IsVidPnSourceOwner(v23, *((const struct DXGDEVICE **)a2 + 2), *p_VidPnSourceId) )
      {
        goto LABEL_19;
      }
      WdLogSingleEntry2(3LL, (__int64)a2, *p_VidPnSourceId);
      WdLogGlobalForLineNumber = 2849;
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v35);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v32);
      OutputDuplManager = -1071775744;
LABEL_49:
      DXGADAPTER_REFERENCE::Assign(&v27, 0LL);
      DXGADAPTER_REFERENCE::Assign(&v29, 0LL);
      return (unsigned int)OutputDuplManager;
    }
    WdLogSingleEntry1(2LL, 1LL);
    WdLogGlobalForLineNumber = 2836;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Output duplication is not supported on render only device 0x%I64x",
      v27 != 0LL,
      0LL,
      0LL,
      0LL,
      0LL);
    COREACCESS::~COREACCESS((COREACCESS *)v41);
    COREACCESS::~COREACCESS((COREACCESS *)v36);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v32);
    if ( v27 )
    {
      DXGADAPTER::ReleaseReference(v27);
    }
    v27 = 0LL;
    goto LABEL_28;
  }
  COREACCESS::~COREACCESS((COREACCESS *)v41);
  COREACCESS::~COREACCESS((COREACCESS *)v36);
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v32);
  if ( v27 )
  {
    DXGADAPTER::ReleaseReference(v27);
  }
  v27 = 0LL;
  if ( v29 )
  {
    DXGADAPTER::ReleaseReference(v29);
  }
  return (unsigned int)v22;
}
