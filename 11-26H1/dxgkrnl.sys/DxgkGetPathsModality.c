/*
 * XREFs of DxgkGetPathsModality
 * Callers:
 *     ?DxgkGetMonitorHash@@YAJU_LUID@@IPEAIPEAUD3DKMT_HASH@@@Z
 *     ?GetRequestedPathsModality@@YAJI_NAEAUQDC_CONTEXT@@PEAW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z
 *     DxgkGetDisplayConfigBufferSizes
 * Callees:
 *     ??0CCD_TOPOLOGY@@QEAA@GG@Z
 *     ??1CCD_TOPOLOGY@@QEAA@XZ
 *     ?Clear@CCD_TOPOLOGY@@QEAAXXZ
 *     ?FillPathsTargetFlags@CCD_TOPOLOGY@@QEAAJXZ
 *     ?FindPathDescriptorByTarget@CCD_TOPOLOGY@@QEBAJAEBU_LUID@@IPEAI@Z
 *     ?GetPathDescriptor@CCD_TOPOLOGY@@QEBAPEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@I@Z
 *     ?NotifyStatusChange@?$DXGK_AUTO_STATUS_CHANGE_NOTIFY@$08$09@@AEAAXW4D3DKMT_STATE_NOTIFICATION_TYPE@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?RetrieveActive@CCD_TOPOLOGY@@QEAAJ_N00PEAG@Z
 *     ?RetrieveAllPaths@CCD_TOPOLOGY@@QEAAJPEAG@Z
 *     ?RetrievePersisted@CCD_TOPOLOGY@@QEAAJIPEAG@Z
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkGetAdapterDefaultScaling
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkGetPathsModality(__int64 a1, _DWORD *a2, unsigned __int16 *a3)
{
  __int64 v3; // rdi
  __int64 v6; // r8
  __int64 v7; // r8
  _DWORD *v8; // rsi
  int Active; // ebx
  __int64 i; // r8
  __int64 v11; // rcx
  __int64 v12; // r8
  int AllPaths; // eax
  __int64 v15; // rcx
  __int64 v16; // r8
  const wchar_t *v17; // r9
  int v18; // eax
  __int64 v19; // rcx
  unsigned int j; // r14d
  __int64 v21; // r15
  int *v22; // r13
  int v23; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+58h] [rbp-A8h]
  char v25; // [rsp+60h] [rbp-A0h]
  int v26; // [rsp+70h] [rbp-90h] BYREF
  __int128 v27; // [rsp+78h] [rbp-88h]
  __int64 v28; // [rsp+88h] [rbp-78h]
  __int16 v29; // [rsp+90h] [rbp-70h]
  __int128 v30; // [rsp+98h] [rbp-68h]
  __int64 v31; // [rsp+A8h] [rbp-58h]
  _DWORD *v32; // [rsp+B0h] [rbp-50h]
  char v33; // [rsp+B8h] [rbp-48h]
  int v34; // [rsp+BCh] [rbp-44h]
  int v35; // [rsp+C0h] [rbp-40h]
  _BOOL8 v36; // [rsp+C4h] [rbp-3Ch]
  __int64 v37; // [rsp+D0h] [rbp-30h]
  void *v38[20]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 retaddr; // [rsp+188h] [rbp+88h]
  unsigned int v40; // [rsp+190h] [rbp+90h] BYREF
  __int64 v41; // [rsp+198h] [rbp+98h] BYREF

  v3 = (unsigned int)a1;
  v23 = -1;
  v24 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v25 = 1;
    v23 = 2081;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, (__int64)a3, 2081);
    }
  }
  else
  {
    v25 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v23, 2081);
  v41 = retaddr;
  DXGK_AUTO_STATUS_CHANGE_NOTIFY<9,10>::NotifyStatusChange(&v41, 9LL, v6);
  v8 = &unk_14016A9E0;
  if ( a2 )
  {
    v8 = a2;
  }
  if ( (v3 & 0x800000) != 0 )
  {
    v8[6] |= 2u;
  }
  if ( (v3 & 0x14000) != 0 )
  {
    if ( (v3 & 0xFFFEBFFF) == 0 )
    {
      v18 = 0;
      if ( (v3 & 0x4000) != 0 )
      {
        v18 = 2;
      }
      if ( (v3 & 0x10000) != 0 )
      {
        v18 |= 4u;
      }
      for ( i = 0LL; (unsigned int)i < *((unsigned __int16 *)v8 + 10); i = (unsigned int)(i + 1) )
      {
        v19 = *(_QWORD *)&v8[74 * (unsigned int)i + 76];
        if ( v19 )
        {
          *(_DWORD *)(v19 + 240) |= v18;
        }
      }
      Active = 0;
      goto LABEL_17;
    }
    WdLogSingleEntry1(1LL, v3);
    v17 = L"D3DKMT_GETPATHSMODALITY_FORCE_FULL_MODE_CHANGE and D3DKMT_GETPATHSMODALITY_FORCE_UNCONDITIONAL_MODE_CACHE_INVA"
           "LIDATE are not valid with any other flags. (Flags = 0x%I64x)";
    WdLogGlobalForLineNumber = 69;
    goto LABEL_34;
  }
  if ( (v3 & 0x100) != 0 )
  {
    if ( (v3 & 0xFFFFFEFF) == 0 )
    {
      v26 = 0;
      v27 = 0LL;
      v28 = 0LL;
      v30 = 0LL;
      v29 = 0;
      v31 = 0LL;
      v32 = v8;
      v33 = 0;
      v34 = 0;
      v35 = 1;
      v36 = 0LL;
      v37 = 0LL;
      AllPaths = CCD_TOPOLOGY::FillPathsTargetFlags((CCD_TOPOLOGY *)&v26);
      goto LABEL_22;
    }
    WdLogSingleEntry1(1LL, v3);
    v17 = L"D3DKMT_GETPATHSMODALITY_FILL_TARGET_INFO_ONLY is not valid with any other flags. (Flags = 0x%I64x)";
    WdLogGlobalForLineNumber = 101;
LABEL_34:
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, v17, v3, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_25;
  }
  if ( (v3 & 0x10) != 0 )
  {
    v26 = 0;
    v27 = 0LL;
    v28 = 0LL;
    v30 = 0LL;
    v29 = 0;
    v31 = 0LL;
    v32 = v8;
    v33 = 0;
    v34 = 0;
    v35 = 1;
    v36 = 0LL;
    v37 = 0LL;
    AllPaths = CCD_TOPOLOGY::RetrieveAllPaths((CCD_TOPOLOGY *)&v26, a3);
LABEL_22:
    Active = AllPaths;
LABEL_16:
    CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)&v26);
LABEL_17:
    DXGK_AUTO_STATUS_CHANGE_NOTIFY<9,10>::NotifyStatusChange(&v41, 10LL, i);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v23);
    if ( v25 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v11, &EventProfilerExit, v12, v23);
      }
    }
    return (unsigned int)Active;
  }
  if ( (v3 & 0x12000040) != 0 )
  {
    v26 = 0;
    v28 = 0LL;
    v27 = 0LL;
    v29 = 0;
    v30 = 0LL;
    v31 = 0LL;
    v32 = v8;
    v33 = 0;
    v34 = 0;
    v35 = 1;
    v37 = 0LL;
    v36 = (v3 & 0x1000000) != 0;
    Active = CCD_TOPOLOGY::RetrieveActive((CCD_TOPOLOGY *)&v26, (v3 & 0x80000) != 0, 0, (v3 & 0x100000) != 0, a3);
    if ( Active >= 0 )
    {
      if ( (v3 & 0x2000000) != 0 )
      {
        CCD_TOPOLOGY::CCD_TOPOLOGY((CCD_TOPOLOGY *)v38, 0LL, 0LL);
        if ( (int)CCD_TOPOLOGY::RetrievePersisted((CCD_TOPOLOGY *)v38, 0x8Fu, 0LL) < 0 )
        {
          CCD_TOPOLOGY::Clear(v38);
        }
        for ( j = 0; j < *((unsigned __int16 *)v8 + 10); ++j )
        {
          v40 = 0;
          v21 = 74LL * j;
          v22 = &v8[v21];
          if ( (int)CCD_TOPOLOGY::FindPathDescriptorByTarget(
                      (CCD_TOPOLOGY *)v38,
                      (const struct _LUID *)&v8[v21 + 18],
                      v8[v21 + 21],
                      &v40) < 0 )
          {
            DxgkGetAdapterDefaultScaling((struct _LUID *)&v8[v21 + 18], v22 + 49);
          }
          else
          {
            v22[49] = *((_DWORD *)CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)v38, v40) + 35);
          }
          *(_QWORD *)&v8[v21 + 14] |= 0x10000uLL;
        }
        CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)v38);
      }
      if ( (v3 & 0x10000000) != 0 && (!v32 || !*((_WORD *)v32 + 10)) )
      {
        Active = CCD_TOPOLOGY::RetrievePersisted((CCD_TOPOLOGY *)&v26, v3 & 0x140030AF, a3);
      }
    }
    goto LABEL_16;
  }
  if ( (v3 & 0xF) != 0 )
  {
    v26 = 0;
    v27 = 0LL;
    v28 = 0LL;
    v30 = 0LL;
    v29 = 0;
    v31 = 0LL;
    v32 = v8;
    v33 = 0;
    v34 = 0;
    v35 = 1;
    v36 = 0LL;
    v37 = 0LL;
    AllPaths = CCD_TOPOLOGY::RetrievePersisted((CCD_TOPOLOGY *)&v26, v3 & 0x140030AF, a3);
    goto LABEL_22;
  }
LABEL_25:
  DXGK_AUTO_STATUS_CHANGE_NOTIFY<9,10>::NotifyStatusChange(&v41, 10LL, v7);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v23);
  if ( v25 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v23);
  }
  return 3221225485LL;
}
