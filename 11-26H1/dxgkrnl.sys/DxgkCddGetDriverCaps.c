/*
 * XREFs of ?DxgkCddGetDriverCaps@@YAJQEAXPEAU_DXGK_DRIVERCAPS@@PEAPEAXPEA_K1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??IDXGADAPTER_REFERENCE@@QEAAPEAPEAVDXGADAPTER@@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall DxgkCddGetDriverCaps(
        struct DXGADAPTER *a1,
        struct _DXGK_DRIVERCAPS *a2,
        struct DXGADAPTER **a3,
        unsigned __int64 *a4,
        struct _DXGK_DRIVERCAPS *a5)
{
  struct _DXGK_DRIVERCAPS *v5; // rdi
  struct DXGADAPTER **v10; // rax
  int PairingAdapters; // eax
  __int64 v12; // r14
  struct DXGADAPTER **v13; // rax
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r14
  int v19; // esi
  __int64 v20; // rcx
  __int64 v21; // r8
  struct DXGADAPTER *v23; // r9
  __int64 v24; // rdx
  struct _DXGK_DRIVERCAPS *v25; // rax
  __int64 v26; // r8
  _OWORD *v27; // rcx
  __int128 v28; // xmm1
  _OWORD *v29; // rax
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  unsigned __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // r8
  __int128 v35; // xmm1
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // rax
  struct DXGADAPTER *v39; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v40; // [rsp+58h] [rbp-A8h] BYREF
  struct DXGADAPTER *v41; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v42; // [rsp+68h] [rbp-98h] BYREF
  int v43; // [rsp+70h] [rbp-90h] BYREF
  __int64 v44; // [rsp+78h] [rbp-88h]
  char v45; // [rsp+80h] [rbp-80h]
  _BYTE v46[144]; // [rsp+90h] [rbp-70h] BYREF

  v5 = a5;
  v43 = -1;
  v44 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v45 = 1;
    v43 = 3005;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, (__int64)a3, 3005);
    }
  }
  else
  {
    v45 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v43, 3005);
  memset(a2, 0, 0x250uLL);
  v39 = 0LL;
  v10 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v39);
  PairingAdapters = DxgkpGetPairingAdapters(a1, 0, v10, &v40, 0LL, 0LL, 0);
  v12 = PairingAdapters;
  if ( PairingAdapters < 0 )
  {
    WdLogSingleEntry2(2LL, (__int64)a1, PairingAdapters);
    WdLogGlobalForLineNumber = 3239;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to get bound render adapter from Adapter 0x%I64x in DxgkCddGetDriverCaps (ntStatus = 0x%I64x).",
      (__int64)a1,
      v12,
      0LL,
      0LL,
      0LL);
    if ( v39 )
    {
      DXGADAPTER::ReleaseReference(v39);
    }
    v39 = 0LL;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v43);
    if ( v45 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v36, &EventProfilerExit, v37, v43);
    }
    return (unsigned int)v12;
  }
  else
  {
    if ( !v39 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 3244;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"RenderAdapterRef != NULL", 3244LL, 0LL, 0LL, 0LL, 0LL);
    }
    v41 = 0LL;
    v13 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v41);
    v14 = DxgkpGetPairingAdapters(a1, 0, 0LL, 0LL, v13, &v42, 0);
    v18 = v14;
    if ( v14 < 0 )
    {
      v38 = WdLogNewEntry5_WdTrace(v16, v15, v17);
      *(_QWORD *)(v38 + 24) = a1;
      *(_QWORD *)(v38 + 32) = v18;
      WdLogGlobalForLineNumber = 3262;
    }
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v46, v39, v41);
    v19 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v46, 0LL);
    if ( v19 >= 0 )
    {
      v23 = v39;
      v24 = 4LL;
      v25 = a5;
      v26 = 4LL;
      v27 = (_OWORD *)((char *)v39 + 2512);
      do
      {
        *(_OWORD *)&v25->HighestAcceptableAddress.LowPart = *v27;
        *(_OWORD *)&v25->ApertureSegmentCommitLimit = v27[1];
        *(_OWORD *)&v25->PointerCaps.0 = v27[2];
        *(_OWORD *)&v25->GammaRampCaps.0 = v27[3];
        *(_OWORD *)&v25->SchedulingCaps.0 = v27[4];
        *(_OWORD *)v25->GpuEngineTopology.Reserved = v27[5];
        *(_OWORD *)&v25->GpuEngineTopology.Reserved[4] = v27[6];
        v28 = v27[7];
        v27 += 8;
        *(_OWORD *)&v25->GpuEngineTopology.Reserved[8] = v28;
        v25 = (struct _DXGK_DRIVERCAPS *)((char *)v25 + 128);
        --v26;
      }
      while ( v26 );
      *(_OWORD *)&v25->HighestAcceptableAddress.LowPart = *v27;
      *(_OWORD *)&v25->ApertureSegmentCommitLimit = v27[1];
      *(_OWORD *)&v25->PointerCaps.0 = v27[2];
      *(_OWORD *)&v25->GammaRampCaps.0 = v27[3];
      *(_OWORD *)&v25->SchedulingCaps.0 = v27[4];
      if ( v41 )
      {
        v29 = (_OWORD *)((char *)v41 + 2512);
        do
        {
          *(_OWORD *)&a2->HighestAcceptableAddress.LowPart = *v29;
          *(_OWORD *)&a2->ApertureSegmentCommitLimit = v29[1];
          *(_OWORD *)&a2->PointerCaps.0 = v29[2];
          *(_OWORD *)&a2->GammaRampCaps.0 = v29[3];
          *(_OWORD *)&a2->SchedulingCaps.0 = v29[4];
          *(_OWORD *)a2->GpuEngineTopology.Reserved = v29[5];
          *(_OWORD *)&a2->GpuEngineTopology.Reserved[4] = v29[6];
          v30 = v29[7];
          v29 += 8;
          *(_OWORD *)&a2->GpuEngineTopology.Reserved[8] = v30;
          a2 = (struct _DXGK_DRIVERCAPS *)((char *)a2 + 128);
          --v24;
        }
        while ( v24 );
        *(_OWORD *)&a2->HighestAcceptableAddress.LowPart = *v29;
        *(_OWORD *)&a2->ApertureSegmentCommitLimit = v29[1];
        *(_OWORD *)&a2->PointerCaps.0 = v29[2];
        *(_OWORD *)&a2->GammaRampCaps.0 = v29[3];
        v31 = v29[4];
      }
      else
      {
        do
        {
          *(_OWORD *)&a2->HighestAcceptableAddress.LowPart = *(_OWORD *)&v5->HighestAcceptableAddress.LowPart;
          *(_OWORD *)&a2->ApertureSegmentCommitLimit = *(_OWORD *)&v5->ApertureSegmentCommitLimit;
          *(_OWORD *)&a2->PointerCaps.0 = *(_OWORD *)&v5->PointerCaps.0;
          *(_OWORD *)&a2->GammaRampCaps.0 = *(_OWORD *)&v5->GammaRampCaps.0;
          *(_OWORD *)&a2->SchedulingCaps.0 = *(_OWORD *)&v5->SchedulingCaps.0;
          *(_OWORD *)a2->GpuEngineTopology.Reserved = *(_OWORD *)v5->GpuEngineTopology.Reserved;
          *(_OWORD *)&a2->GpuEngineTopology.Reserved[4] = *(_OWORD *)&v5->GpuEngineTopology.Reserved[4];
          v35 = *(_OWORD *)&v5->GpuEngineTopology.Reserved[8];
          v5 = (struct _DXGK_DRIVERCAPS *)((char *)v5 + 128);
          *(_OWORD *)&a2->GpuEngineTopology.Reserved[8] = v35;
          a2 = (struct _DXGK_DRIVERCAPS *)((char *)a2 + 128);
          --v24;
        }
        while ( v24 );
        *(_OWORD *)&a2->HighestAcceptableAddress.LowPart = *(_OWORD *)&v5->HighestAcceptableAddress.LowPart;
        *(_OWORD *)&a2->ApertureSegmentCommitLimit = *(_OWORD *)&v5->ApertureSegmentCommitLimit;
        *(_OWORD *)&a2->PointerCaps.0 = *(_OWORD *)&v5->PointerCaps.0;
        *(_OWORD *)&a2->GammaRampCaps.0 = *(_OWORD *)&v5->GammaRampCaps.0;
        v31 = *(_OWORD *)&v5->SchedulingCaps.0;
      }
      v32 = v40;
      *(_OWORD *)&a2->SchedulingCaps.0 = v31;
      *a3 = v23;
      *a4 = v32;
      v39 = 0LL;
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v46);
      if ( v41 )
      {
        DXGADAPTER::ReleaseReference(v41);
      }
      v41 = 0LL;
      if ( v39 )
      {
        DXGADAPTER::ReleaseReference(v39);
      }
      v39 = 0LL;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v43);
      if ( v45 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v33, &EventProfilerExit, v34, v43);
      }
      return 0LL;
    }
    else
    {
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v46);
      if ( v41 )
      {
        DXGADAPTER::ReleaseReference(v41);
      }
      v41 = 0LL;
      if ( v39 )
      {
        DXGADAPTER::ReleaseReference(v39);
      }
      v39 = 0LL;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v43);
      if ( v45 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v43);
        }
      }
      return (unsigned int)v19;
    }
  }
}
