/*
 * XREFs of ?CreateCddAllocations@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@IAEBU_D3DKMT_DISPLAYMODE@@PEAVCOREDEVICEACCESS@@@Z
 * Callers:
 *     ?CommitVidPnOnAdapter@VIDPN_MGR@@AEAAJKW4_DMM_CLIENT_TYPE@@QEBVDMMVIDPN@@KPEAU_DXGK_SET_TIMING_PATH_INFO@@PEAIPEAUD3DKMT_VIDPN_SOURCE_MASKS@@AEAK3PEAU_DXGK_SET_TIMING_RESULTS@@PEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@E@Z
 *     ?DelayCreateCddAllocations@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@IPEAI1PEAVCOREDEVICEACCESS@@@Z
 *     ?DmmEnablePathsFromVidPnSource@@YAJPEAVDXGDEVICE@@IEPEAVCOREDEVICEACCESS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?CheckSessionOwnership@DISPLAY_SOURCE@@QEAAEXZ
 *     ?CreateStandardAllocation@DXGDEVICE@@QEAAJPEAU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@@Z
 *     ?DdiDescribeAllocation@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_DESCRIBEALLOCATION@@@Z
 *     ?DestroyAllocationInternal@DXGDEVICE@@QEAAXIPEAPEAVDXGALLOCATION@@PEAVDXGRESOURCE@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?DestroyCddAllocations@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@I@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetNumDifferentPhysicalAdapters@DXGADAPTER@@QEBAIXZ
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?RemoveVidPnOwnership@ADAPTER_DISPLAY@@QEAAXI@Z
 *     ?SetCddDisplayMode@ADAPTER_DISPLAY@@QEAAXIAEBU_D3DKMT_DISPLAYMODE@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall ADAPTER_DISPLAY::CreateCddAllocations(
        ADAPTER_DISPLAY *this,
        struct DXGDEVICE *a2,
        unsigned int a3,
        const struct _D3DKMT_DISPLAYMODE *a4,
        struct COREDEVICEACCESS *a5)
{
  __int64 v6; // r15
  const struct _D3DKMT_DISPLAYMODE *v8; // r14
  PERESOURCE *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct DXGPROCESS *Current; // rax
  __int64 v13; // rcx
  __int64 v14; // r12
  __int64 v15; // rdi
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v20; // r8
  __int64 v21; // rax
  __int64 v22; // rdx
  ADAPTER_RENDER *v23; // rcx
  int v24; // eax
  int v25; // eax
  __int64 v26; // r15
  __int64 v27; // rax
  int v28; // r15d
  __int64 v29; // rcx
  PVOID v30; // r9
  char v31; // r8
  UINT Width; // ecx
  UINT Height; // edx
  int v34; // eax
  int StandardAllocation; // eax
  __int64 v36; // rdx
  __int64 v37; // r8
  unsigned int NumDifferentPhysicalAdapters; // eax
  unsigned int v39; // r14d
  unsigned __int64 *v40; // rcx
  unsigned int v41; // r12d
  unsigned int v42; // r15d
  struct DXGPROCESS *v43; // r9
  unsigned int v44; // eax
  __int64 v45; // r8
  unsigned int v46; // ecx
  int v47; // ecx
  __int64 v48; // r15
  unsigned __int64 *v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // rax
  __int64 v52; // rax
  ADAPTER_RENDER *v53; // rcx
  int v54; // eax
  __int64 v55; // rcx
  UINT v56; // edx
  UINT v57; // ecx
  int v58; // eax
  unsigned int v59; // eax
  unsigned int i; // r8d
  __int64 v61; // rcx
  int v62; // ecx
  struct DXGPROCESS *v63; // r12
  unsigned int v64; // r15d
  struct DXGPROCESS *v65; // r8
  unsigned int v66; // eax
  __int64 v67; // rdx
  unsigned int v68; // ecx
  int v69; // ecx
  __int64 v70; // rsi
  __int64 v71; // rax
  int v72; // ecx
  char v73; // [rsp+50h] [rbp-B0h]
  char v74; // [rsp+51h] [rbp-AFh]
  char v75; // [rsp+52h] [rbp-AEh]
  int v76; // [rsp+54h] [rbp-ACh]
  PVOID Object[2]; // [rsp+60h] [rbp-A0h] BYREF
  struct DXGPROCESS *v79; // [rsp+70h] [rbp-90h]
  PULONG_PTR PushLock; // [rsp+80h] [rbp-80h]
  struct COREDEVICEACCESS *v81; // [rsp+88h] [rbp-78h]
  _DXGKARG_DESCRIBEALLOCATION v82; // [rsp+90h] [rbp-70h] BYREF
  const struct _D3DKMT_DISPLAYMODE *v83; // [rsp+C0h] [rbp-40h]
  _QWORD v84[54]; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v85; // [rsp+280h] [rbp+180h] BYREF
  _DWORD v86[3]; // [rsp+290h] [rbp+190h] BYREF
  D3DDDI_RATIONAL RefreshRate; // [rsp+29Ch] [rbp+19Ch]
  int v88; // [rsp+2A4h] [rbp+1A4h]

  v6 = a3;
  v81 = a5;
  memset(v84, 0, 424);
  v83 = a4;
  v8 = a4;
  *(_OWORD *)Object = 0LL;
  v9 = (PERESOURCE *)*((_QWORD *)this + 2);
  memset(&v82, 0, sizeof(v82));
  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner(v9)
    || !DXGADAPTER::IsCoreResourceExclusiveOwner(*(PERESOURCE **)(*((_QWORD *)a2 + 2) + 16LL)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 849;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"IsCoreResourceExclusiveOwner() && pCddDevice->GetRenderAdapter()->IsCoreResourceExclusiveOwner()",
      849LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  Current = DXGPROCESS::GetCurrent(v11, v10);
  v13 = *((_QWORD *)this + 16);
  v14 = v6;
  v15 = 4024 * v6;
  v79 = Current;
  *(_QWORD *)&v85 = v6;
  if ( !DISPLAY_SOURCE::CheckSessionOwnership((DISPLAY_SOURCE *)(4024 * v6 + v13)) )
  {
    WdLogSingleEntry2(2LL, *((_QWORD *)this + 2), -1073741811LL);
    v18 = *((_QWORD *)this + 2);
    WdLogGlobalForLineNumber = 861;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Current adapter 0x%I64x is no owned by current session, returning 0x%I64x.",
      v18,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  if ( *((_QWORD *)DXGPROCESS::GetCurrent(v17, v16) + 7) != *(_QWORD *)(**(_QWORD **)(v15 + *((_QWORD *)this + 16) + 24)
                                                                      + 18656LL) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 869;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"DXGPROCESS::GetCurrent()->GetEProcess() == m_pDisplaySource[VidPnSourceId].m_SessionAdapterOwner->GetOwnedSession("
       ").GetEProcessCSRSS()",
      869LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v21 = *((_QWORD *)this + 16);
  if ( !*(_QWORD *)(v15 + v21 + 88) )
  {
    goto LABEL_26;
  }
  if ( !*(_QWORD *)(v15 + v21 + 600) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 876;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"m_pDisplaySource[VidPnSourceId].m_pCddShadowAllocation != NULL",
      876LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v22 = *(_QWORD *)(*(_QWORD *)(v15 + *((_QWORD *)this + 16) + 88) + 48LL);
  if ( (*(_DWORD *)(v22 + 4) & 0x10) != 0 )
  {
LABEL_20:
    v25 = ADAPTER_DISPLAY::DestroyCddAllocations(this, a2, v6);
    v26 = v25;
    if ( v25 < 0 )
    {
      WdLogSingleEntry3(2LL, (__int64)a2, v14, v25);
      WdLogGlobalForLineNumber = 924;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to destroy the existing CDD allocations on DXGDEVICE 0x%I64x VidPn source 0x%I64x (Status = 0x%I64x).",
        (__int64)a2,
        v14,
        v26,
        0LL,
        0LL);
      return (unsigned int)v26;
    }
    v27 = *((_QWORD *)this + 16);
    if ( *(_QWORD *)(v15 + v27 + 88) || *(_QWORD *)(v15 + v27 + 600) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 929;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"(m_pDisplaySource[VidPnSourceId].m_pCddPrimaryAllocation[0] == NULL) && (m_pDisplaySource[VidPnSourceId].m_pCddS"
         "hadowAllocation == NULL)",
        929LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
LABEL_26:
    v28 = 0;
    v76 = 0;
    v29 = *(_QWORD *)(*((_QWORD *)a2 + 2) + 16LL);
    if ( *((_QWORD *)a2 + 237) == v29 || (*((_BYTE *)a2 + 1917) & 1) != 0 )
    {
      v73 = 1;
      v31 = 0;
    }
    else
    {
      v30 = 0LL;
      v73 = 0;
      if ( (*(_DWORD *)(v29 + 444) & 0x10) == 0 )
      {
        v75 = 1;
        v74 = 0;
        goto LABEL_61;
      }
      v73 = 0;
      v31 = 1;
    }
    Width = v8->Width;
    Height = v8->Height;
    RefreshRate = v8->RefreshRate;
    v84[3] = v86;
    v74 = v31;
    v88 = v14;
    v86[0] = Width;
    v86[1] = Height;
    v86[2] = 21;
    v84[1] = 0LL;
    v84[0] = 2049LL;
    LODWORD(v84[2]) = 1;
    if ( v31 )
    {
      if ( *((_BYTE *)this + 289) || ((v8->DisplayOrientation - 2) & 0xFFFFFFFD) != 0 )
      {
        v34 = Height * Width;
        Height = Width;
        HIDWORD(Object[0]) = 4 * v34;
      }
      else
      {
        HIDWORD(Object[0]) = 4 * Height * Width;
      }
      v84[4] = DxgkCreateDoDPrimarySection;
      v84[5] = Object;
      v76 = 4 * Height;
    }
    StandardAllocation = DXGDEVICE::CreateStandardAllocation(a2, (struct _D3DKM_CREATESTANDARDALLOCATION *)v84, v81);
    LODWORD(v26) = StandardAllocation;
    if ( StandardAllocation < 0 )
    {
      WdLogSingleEntry5(3LL, v8->Width, v8->Height, (__int64)a2, v14, StandardAllocation);
      WdLogGlobalForLineNumber = 1004;
LABEL_40:
      if ( Object[1] )
      {
        ObfDereferenceObject(Object[1]);
      }
      return (unsigned int)v26;
    }
    v75 = 0;
    if ( !LODWORD(v84[1]) )
    {
      WdLogSingleEntry0(1LL, v36, v37, 0LL);
      WdLogGlobalForLineNumber = 1020;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"NULL != CreateStandardAlloc.hResource",
        1020LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( !HIDWORD(v84[1]) )
    {
      WdLogSingleEntry0(1LL, v36, v37, 0LL);
      WdLogGlobalForLineNumber = 1022;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"0 != CreateStandardAlloc.hGlobalShare",
        1022LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    NumDifferentPhysicalAdapters = DXGADAPTER::GetNumDifferentPhysicalAdapters(*((DXGADAPTER **)this + 2));
    if ( NumDifferentPhysicalAdapters )
    {
      v39 = (unsigned int)v30;
      v40 = (unsigned __int64 *)((char *)v79 + 248);
      v41 = NumDifferentPhysicalAdapters;
      PushLock = (PULONG_PTR)((char *)v79 + 248);
      do
      {
        v42 = *((_DWORD *)&v84[6] + v39 + 1);
        DXGPUSHLOCK::AcquireShared(v40);
        v43 = v79;
        v44 = (v42 >> 6) & 0xFFFFFF;
        if ( v44 < *((_DWORD *)v79 + 74)
          && (v45 = *((_QWORD *)v79 + 35), v46 = *(_DWORD *)(v45 + 16LL * v44 + 8), v42 >> 30 == ((v46 >> 5) & 3))
          && (v46 & 0x2000) == 0
          && (v47 = v46 & 0x1F) != 0 )
        {
          if ( v47 == 5 )
          {
            v48 = *(_QWORD *)(v45 + 16LL * v44);
          }
          else
          {
            WdLogSingleEntry0(2LL);
            v48 = 0LL;
            WdLogGlobalForLineNumber = 318;
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
            v43 = v79;
          }
        }
        else
        {
          v48 = 0LL;
        }
        v49 = PushLock;
        _InterlockedDecrement((volatile signed __int32 *)v43 + 66);
        ExReleasePushLockSharedEx(v49, 0);
        KeLeaveCriticalRegion();
        v50 = v15 + 8LL * v39;
        *(_QWORD *)(v50 + *((_QWORD *)this + 16) + 88) = v48;
        if ( (*((_BYTE *)a2 + 1917) & 1) != 0 )
        {
          v51 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 16) + v50 + 88) + 48LL);
          *(_DWORD *)(v51 + 4) |= 2u;
        }
        v40 = PushLock;
        ++v39;
      }
      while ( v39 < v41 );
      v8 = v83;
      v30 = 0LL;
      v14 = v85;
    }
    v28 = v76;
LABEL_61:
    v52 = *((_QWORD *)this + 16);
    if ( v73 != (_BYTE)v30 )
    {
      v53 = (ADAPTER_RENDER *)*((_QWORD *)a2 + 2);
      v82.hAllocation = *(HANDLE *)(*(_QWORD *)(*(_QWORD *)(v15 + v52 + 88) + 48LL) + 16LL);
      v54 = ADAPTER_RENDER::DdiDescribeAllocation(v53, &v82, v20);
      v55 = *((_QWORD *)this + 16);
      v30 = 0LL;
      if ( v54 >= 0 )
      {
        *(D3DDDI_MULTISAMPLINGMETHOD *)(v15 + v55 + 1036) = v82.MultisampleMethod;
        *(_DWORD *)(v15 + *((_QWORD *)this + 16) + 1044) = v82.PrivateDriverFormatAttribute;
LABEL_65:
        if ( v74 != (_BYTE)v30 )
        {
          v72 = (int)Object[0];
          if ( !LODWORD(Object[0]) || Object[1] == v30 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 1226;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"(SectionCreationInfo.Size != 0) && (SectionCreationInfo.Section != NULL)",
              1226LL,
              0LL,
              0LL,
              0LL,
              0LL);
            v72 = (int)Object[0];
          }
          *(_DWORD *)(v15 + *((_QWORD *)this + 16) + 612) = v72;
          *(PVOID *)(v15 + *((_QWORD *)this + 16) + 616) = Object[1];
          *(_QWORD *)(v15 + *((_QWORD *)this + 16) + 600) = *(_QWORD *)(v15 + *((_QWORD *)this + 16) + 88);
          if ( v28 )
          {
            goto LABEL_105;
          }
          WdLogSingleEntry0(1LL);
          v71 = 1239LL;
          goto LABEL_104;
        }
        v85 = 0LL;
        if ( *((_BYTE *)this + 289) != (_BYTE)v30 || ((v8->DisplayOrientation - 2) & 0xFFFFFFFD) != 0 )
        {
          v56 = v8->Width;
          v57 = v8->Height;
        }
        else
        {
          v56 = v8->Height;
          v57 = v8->Width;
        }
        DWORD2(v85) = v8->Format;
        v84[3] = &v85;
        *(_QWORD *)&v85 = __PAIR64__(v57, v56);
        v84[0] = 2LL;
        LODWORD(v84[2]) = 2;
        if ( v75 != (_BYTE)v30 )
        {
          v76 = 4 * v56;
          v84[4] = DxgkCreateDoDPrimarySection;
          v84[5] = Object;
          LODWORD(v84[0]) = 2051;
          HIDWORD(Object[0]) = 4 * v56 * v57;
        }
        v58 = DXGDEVICE::CreateStandardAllocation(a2, (struct _D3DKM_CREATESTANDARDALLOCATION *)v84, v81);
        LODWORD(v26) = v58;
        if ( v58 < 0 )
        {
          WdLogSingleEntry5(3LL, (unsigned int)v85, DWORD1(v85), (__int64)a2, v14, v58);
          WdLogGlobalForLineNumber = 1149;
          if ( v73 )
          {
            DXGDEVICE::DestroyAllocationInternal(
              a2,
              0LL,
              0LL,
              *(struct DXGRESOURCE **)(*(_QWORD *)(v15 + *((_QWORD *)this + 16) + 88) + 40LL),
              0LL,
              (struct _D3DDDICB_DESTROYALLOCATION2FLAGS)DXGDEVICE::DestroyFlagsDefault.0);
            v59 = DXGADAPTER::GetNumDifferentPhysicalAdapters(*((DXGADAPTER **)this + 2));
            for ( i = 0; i < v59; *(_QWORD *)(v15 + 8 * v61 + *((_QWORD *)this + 16) + 88) = 0LL )
            {
              v61 = i++;
            }
          }
          goto LABEL_40;
        }
        if ( !HIDWORD(v84[6]) || !LODWORD(v84[1]) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 1180;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"(NULL != CreateStandardAlloc.hAllocation[0]) && (NULL != CreateStandardAlloc.hResource)",
            1180LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        v62 = HIDWORD(v85);
        if ( !HIDWORD(v85) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 1185;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"0 != ShadowSurfaceData.Pitch",
            1185LL,
            0LL,
            0LL,
            0LL,
            0LL);
          v62 = HIDWORD(v85);
        }
        v63 = v79;
        *(_DWORD *)(v15 + *((_QWORD *)this + 16) + 608) = v62;
        v64 = HIDWORD(v84[6]);
        DXGPUSHLOCK::AcquireShared((PULONG_PTR)v63 + 31);
        v65 = v63;
        v66 = (v64 >> 6) & 0xFFFFFF;
        if ( v66 < *((_DWORD *)v63 + 74) )
        {
          v67 = *((_QWORD *)v63 + 35);
          v68 = *(_DWORD *)(v67 + 16LL * v66 + 8);
          if ( v64 >> 30 == ((v68 >> 5) & 3) && (v68 & 0x2000) == 0 )
          {
            v69 = v68 & 0x1F;
            if ( v69 )
            {
              if ( v69 == 5 )
              {
                v70 = *(_QWORD *)(v67 + 16LL * v66);
LABEL_91:
                _InterlockedDecrement((volatile signed __int32 *)v65 + 66);
                ExReleasePushLockSharedEx((PULONG_PTR)v63 + 31, 0);
                KeLeaveCriticalRegion();
                *(_QWORD *)(v15 + *((_QWORD *)this + 16) + 600) = v70;
                if ( !*(_QWORD *)(v15 + *((_QWORD *)this + 16) + 600) )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 1189;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262146LL,
                    0xFFFFFFFFLL,
                    L"m_pDisplaySource[VidPnSourceId].m_pCddShadowAllocation != NULL",
                    1189LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                }
                *(_DWORD *)(v15 + *((_QWORD *)this + 16) + 612) = 0;
                *(_QWORD *)(v15 + *((_QWORD *)this + 16) + 616) = 0LL;
                if ( !v75 )
                {
                  goto LABEL_106;
                }
                if ( LODWORD(Object[0]) && Object[1] )
                {
                  *(_DWORD *)(v15 + *((_QWORD *)this + 16) + 612) = Object[0];
                  *(PVOID *)(v15 + *((_QWORD *)this + 16) + 616) = Object[1];
                }
                v28 = v76;
                *(_QWORD *)(v15 + *((_QWORD *)this + 16) + 88) = *(_QWORD *)(v15 + *((_QWORD *)this + 16) + 600);
                if ( v76 )
                {
LABEL_105:
                  *(_DWORD *)(v15 + *((_QWORD *)this + 16) + 608) = v28;
LABEL_106:
                  if ( *(_DWORD *)(v15 + *((_QWORD *)this + 16) + 736) == 1 )
                  {
                    ADAPTER_DISPLAY::RemoveVidPnOwnership(this, a3);
                  }
                  ADAPTER_DISPLAY::SetCddDisplayMode((PERESOURCE **)this, a3, v8);
                  return 0LL;
                }
                WdLogSingleEntry0(1LL);
                v71 = 1215LL;
LABEL_104:
                WdLogGlobalForLineNumber = v71;
                DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"0 != DoDShadowPitch", v71, 0LL, 0LL, 0LL, 0LL);
                goto LABEL_105;
              }
              WdLogSingleEntry0(2LL, v67, v63);
              WdLogGlobalForLineNumber = 318;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Handle type mismatch",
                318LL,
                0LL,
                0LL,
                0LL,
                0LL);
              v65 = v63;
            }
          }
        }
        v70 = 0LL;
        goto LABEL_91;
      }
      WdLogSingleEntry4(3LL, (__int64)a2, *(_QWORD *)(v15 + v55 + 88), v14, v54);
      v52 = *((_QWORD *)this + 16);
      v30 = 0LL;
      WdLogGlobalForLineNumber = 1056;
    }
    *(_DWORD *)(v15 + v52 + 1036) = 1;
    *(_DWORD *)(v15 + *((_QWORD *)this + 16) + 1040) = 1;
    *(_DWORD *)(v15 + *((_QWORD *)this + 16) + 1044) = (_DWORD)v30;
    goto LABEL_65;
  }
  v23 = (ADAPTER_RENDER *)*((_QWORD *)a2 + 2);
  v82.hAllocation = *(HANDLE *)(v22 + 16);
  v24 = ADAPTER_RENDER::DdiDescribeAllocation(v23, &v82, v20);
  if ( v24 < 0 )
  {
    WdLogSingleEntry4(3LL, (__int64)a2, *(_QWORD *)(v15 + *((_QWORD *)this + 16) + 88), v6, v24);
    WdLogGlobalForLineNumber = 895;
    goto LABEL_20;
  }
  if ( v82.Width != v8->Width
    || v82.Height != v8->Height
    || v82.Format != D3DDDIFMT_A8R8G8B8
    || v82.RefreshRate.Numerator != v8->RefreshRate.Numerator
    || v82.RefreshRate.Denominator != v8->RefreshRate.Denominator
    || *(_DWORD *)(v15 + *((_QWORD *)this + 16) + 1020) != v8->DisplayOrientation )
  {
    goto LABEL_20;
  }
  return 0LL;
}
