/*
 * XREFs of ??$OpenResource@U_D3DKMT_OPENRESOURCE@@@DXGDEVICE@@QEAAJPEAU_D3DKMT_OPENRESOURCE@@IPEAU_DXGSHAREDALLOCOBJECT@@IPEAVCOREDEVICEACCESS@@HPEAU_EPROCESS@@PEAIPEA_K@Z
 * Callers:
 *     ??$OpenResourceFromGlobalHandleOrNtObject@U_D3DKMT_OPENRESOURCE@@@@YAJPEAU_D3DKMT_OPENRESOURCE@@IPEAU_DXGSHAREDALLOCOBJECT@@H@Z
 *     ?DxgkCddOpenResource@@YAJPEAU_D3DKMT_OPENRESOURCE@@IPEAU_EPROCESS@@PEAIPEAPEAXPEA_K@Z
 *     ?OpenCddPrimaryHandle@DXGDEVICE@@QEAAIIEI@Z
 *     ?OpenResourceFromSharedHandle@DXGCONTEXT@@QEAAJPEAXPEAVCOREDEVICEACCESS@@PEAIIPEAPEAV1@22@Z
 * Callees:
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??0DXGGLOBALSHAREMUTEX@@QEAA@XZ
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGRESOURCEREFERENCE@@QEAA@PEAVDXGRESOURCE@@@Z
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1DXGRESOURCEREFERENCE@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?CreateAllocation@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@EEPEAU_DXGSHAREDALLOCOBJECT@@PEBU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@IPEAU_EPROCESS@@PEAIPEA_K6PEAU_D3DKMT_CREATESTANDARDALLOCATION@@PEAXIPEAPEAVDXGALLOCATION@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetObjectA@DXGGLOBAL@@QEAAPEAXIW4_HMGRENTRY_TYPE@@_N@Z
 *     ?IsCoreResourceSharedOwner@ADAPTER_RENDER@@QEBAEXZ
 *     ?VmBusSendOpenResource@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@EIIIPEAI2@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0ppppppppppppq_EtwWriteTransfer
 *     memmove
 *     memset
 */

__int64 __fastcall DXGDEVICE::OpenResource<_D3DKMT_OPENRESOURCE>(
        ADAPTER_RENDER **this,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        UINT a5,
        struct COREDEVICEACCESS *a6,
        unsigned int a7,
        struct _EPROCESS *a8,
        unsigned int *a9,
        unsigned __int64 *a10)
{
  __int64 v10; // r15
  __int64 v13; // rdx
  __int64 v14; // rcx
  struct DXGPROCESS *v15; // rbx
  int v16; // r12d
  struct DXGGLOBAL *Global; // rax
  __int64 ObjectA; // rbx
  __int64 v19; // rax
  __int64 v20; // rax
  SIZE_T v21; // rax
  D3DDDI_ALLOCATIONINFO *v22; // rax
  __int64 v23; // rcx
  char *v24; // r8
  D3DKMT_CREATESTANDARDALLOCATION *v25; // r9
  size_t v26; // rdx
  int v27; // ecx
  unsigned int v28; // r15d
  _EX_RUNDOWN_REF *v29; // r9
  __int64 v30; // r12
  _QWORD *v31; // rdi
  int v32; // eax
  int v33; // edi
  D3DKMT_HANDLE hResource; // eax
  unsigned __int64 v35; // rcx
  unsigned int v36; // r10d
  _DWORD *v37; // r9
  __int64 v38; // rax
  SIZE_T v39; // rax
  unsigned int *v40; // r12
  ADAPTER_RENDER *v41; // rax
  unsigned int v42; // edx
  unsigned int v43; // r8d
  DXG_GUEST_VIRTUALGPU_VMBUS *v44; // rcx
  __int64 v45; // rax
  struct DXGPROCESS *v46; // r15
  unsigned int v47; // eax
  __int64 v48; // r9
  unsigned int v49; // ecx
  int v50; // ecx
  _EX_RUNDOWN_REF *v51; // rdx
  unsigned int v53; // ecx
  const void *v54; // rdx
  __int64 v55; // rdx
  int v56; // eax
  unsigned int v57; // eax
  __int64 v58; // rax
  unsigned int v59; // eax
  const wchar_t *v60; // r9
  int v61; // eax
  __int64 v62; // rdi
  unsigned int v63; // eax
  __int64 v64; // r8
  unsigned int v65; // edx
  int v66; // edx
  unsigned int v67; // eax
  __int64 v68; // r9
  unsigned int v69; // ecx
  int v70; // ecx
  _EX_RUNDOWN_REF *v71; // rdx
  _EX_RUNDOWN_REF *v72; // r15
  unsigned int v73; // eax
  ULONG_PTR Count; // r13
  __int64 v75; // rax
  unsigned int v76; // r12d
  __int64 v77; // rbx
  HANDLE CurrentProcessId; // rax
  __int64 v79; // rcx
  __int64 v80; // r8
  __int64 v81; // [rsp+28h] [rbp-D8h]
  __int64 v82; // [rsp+30h] [rbp-D0h]
  _BYTE v83[16]; // [rsp+80h] [rbp-80h] BYREF
  unsigned int *v84; // [rsp+90h] [rbp-70h]
  __int64 v85; // [rsp+98h] [rbp-68h]
  __int64 v86; // [rsp+A0h] [rbp-60h]
  __int64 v87; // [rsp+A8h] [rbp-58h]
  struct DXGPROCESS *Current; // [rsp+B0h] [rbp-50h]
  _EX_RUNDOWN_REF *v89[3]; // [rsp+B8h] [rbp-48h] BYREF
  _D3DKMT_CREATEALLOCATION v90; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v91[80]; // [rsp+120h] [rbp+20h] BYREF
  _EX_RUNDOWN_REF *v92; // [rsp+180h] [rbp+80h] BYREF
  void *v93; // [rsp+198h] [rbp+98h]

  v10 = a3;
  v93 = 0LL;
  memset(&v90, 0, sizeof(v90));
  if ( !ADAPTER_RENDER::IsCoreResourceSharedOwner(this[2]) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 7961;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderCore()->IsCoreResourceSharedOwner()",
      7961LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  Current = DXGPROCESS::GetCurrent(v14, v13);
  v15 = Current;
  v16 = *((_DWORD *)Current + 102);
  DXGGLOBALSHAREMUTEX::DXGGLOBALSHAREMUTEX((DXGGLOBALSHAREMUTEX *)v83);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v83);
  if ( !(_DWORD)v10 )
  {
    v33 = -1073741811;
    WdLogSingleEntry2(2LL, (__int64)this, -1073741811LL);
    v60 = L"Device 0x%I64x: Caller passed NULL for both the NT object and the global shared handle. Returning 0x%I64x";
    WdLogGlobalForLineNumber = 8014;
    goto LABEL_63;
  }
  LOBYTE(v16) = BYTE1(v16) & 1;
  if ( (v16 & 0x100) != 0 )
  {
    v61 = *((_DWORD *)v15 + 102);
    if ( (v61 & 0x100) != 0 )
    {
      v62 = *((_QWORD *)v15 + 74);
    }
    else
    {
      v62 = (unsigned __int64)v15 & -(__int64)((v61 & 0x80u) != 0);
    }
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v62 + 248));
    v63 = ((unsigned int)v10 >> 6) & 0xFFFFFF;
    if ( v63 < *(_DWORD *)(v62 + 296)
      && (v64 = *(_QWORD *)(v62 + 280),
          v65 = *(_DWORD *)(v64 + 16LL * v63 + 8),
          (unsigned int)v10 >> 30 == ((v65 >> 5) & 3))
      && (v65 & 0x2000) == 0
      && (v66 = v65 & 0x1F) != 0 )
    {
      if ( v66 == 2 )
      {
        ObjectA = *(_QWORD *)(v64 + 16LL * v63);
      }
      else
      {
        WdLogSingleEntry0(2LL);
        ObjectA = 0LL;
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
    else
    {
      ObjectA = 0LL;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v62 + 264));
    ExReleasePushLockSharedEx((PULONG_PTR)(v62 + 248), 0);
    KeLeaveCriticalRegion();
  }
  else
  {
    Global = DXGGLOBAL::GetGlobal();
    ObjectA = DXGGLOBAL::GetObjectA((__int64)Global, v10, 2);
  }
  if ( !ObjectA )
  {
    v33 = -1073741811;
    WdLogSingleEntry3(3LL, (__int64)this, v10, -1073741811LL);
    WdLogGlobalForLineNumber = 8005;
    goto LABEL_56;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(ObjectA + 136) - 44LL) & 2) != 0 )
  {
    v75 = *((_QWORD *)this[5] + 11);
    if ( v75 )
    {
      if ( !(*(unsigned int (**)(void))(v75 + 224))() )
      {
        v33 = -1073741790;
        WdLogSingleEntry1(4LL, -1073741790LL);
        WdLogGlobalForLineNumber = 8024;
        goto LABEL_56;
      }
    }
  }
  v19 = *(unsigned int *)(a2 + 8);
  if ( *(_DWORD *)(ObjectA + 132) != (_DWORD)v19 )
  {
    v33 = -1073741811;
    WdLogSingleEntry4(2LL, (__int64)this, *(unsigned int *)(ObjectA + 132), v19, -1073741811LL);
    v82 = *(unsigned int *)(a2 + 8);
    v81 = *(unsigned int *)(ObjectA + 132);
    WdLogGlobalForLineNumber = 8036;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Device 0x%I64x: Caller specified incorrect number of allocations, should have been 0x%I64x but was 0x%I64x, returning 0x%I64x",
      (__int64)this,
      v81,
      v82,
      -1073741811LL,
      0LL);
    goto LABEL_56;
  }
  if ( (*(_DWORD *)(ObjectA + 12) & 4) != 0 )
  {
    v33 = -1073741811;
    WdLogSingleEntry2(2LL, (__int64)this, -1073741811LL);
    v60 = L"Device 0x%I64x: PrivateRuntimeData has been marked as invalid, returning 0x%I64x";
    WdLogGlobalForLineNumber = 8047;
LABEL_63:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v60, (__int64)this, -1073741811LL, 0LL, 0LL, 0LL);
    goto LABEL_56;
  }
  if ( !(_BYTE)v16 )
  {
    v20 = *(unsigned int *)(ObjectA + 112);
    if ( *(_DWORD *)(a2 + 32) != (_DWORD)v20 )
    {
      v33 = -1073741811;
      WdLogSingleEntry4(3LL, (__int64)this, *(unsigned int *)(a2 + 32), v20, -1073741811LL);
      WdLogGlobalForLineNumber = 8061;
      goto LABEL_56;
    }
    if ( (_DWORD)v20 )
    {
      memmove(*(void **)(a2 + 24), *(const void **)(ObjectA + 104), (unsigned int)v20);
    }
  }
  v21 = 96LL * *(unsigned int *)(a2 + 8);
  if ( !is_mul_ok(*(unsigned int *)(a2 + 8), 0x60uLL) )
  {
    v21 = -1LL;
  }
  v22 = (D3DDDI_ALLOCATIONINFO *)operator new[](v21, 0x4B677844u, POOL_FLAG_PAGED);
  v23 = *(unsigned int *)(a2 + 8);
  v24 = (char *)v22;
  v93 = v22;
  if ( !v22 )
  {
    WdLogSingleEntry3(3LL, (__int64)this, v23, -1073741801LL);
    WdLogGlobalForLineNumber = 8080;
    goto LABEL_55;
  }
  v25 = *(D3DKMT_CREATESTANDARDALLOCATION **)(a2 + 40);
  v26 = *(unsigned int *)(a2 + 48);
  v90.hDevice = *(_DWORD *)a2;
  v90.NumAllocations = v23;
  v27 = *(_DWORD *)&v90.Flags | 1;
  v90.hGlobalShare = v10;
  v90.pStandardAllocation = v25;
  v90.PrivateDriverDataSize = v26;
  v90.Flags = (D3DKMT_CREATEALLOCATIONFLAGS)(*(_DWORD *)&v90.Flags & 0xFFFFFF3E | 1);
  v90.pAllocationInfo = v22;
  v90.Flags = (D3DKMT_CREATEALLOCATIONFLAGS)(v27 & 0xFFEFFF3F | (32 * (*(_DWORD *)(ObjectA + 12) & 0x8000)));
  if ( !(_BYTE)v16 )
  {
    v59 = *(_DWORD *)(ObjectA + 128);
    if ( (_DWORD)v26 != v59 )
    {
      v33 = -1073741811;
      WdLogSingleEntry4(3LL, (__int64)this, v26, v59, -1073741811LL);
      WdLogGlobalForLineNumber = 8107;
      goto LABEL_56;
    }
  }
  v28 = 0;
  if ( (_DWORD)v26 )
  {
    memmove(v25, *(const void **)(ObjectA + 120), v26);
    v24 = (char *)v93;
  }
  v29 = *(_EX_RUNDOWN_REF **)(a2 + 56);
  v30 = 0LL;
  v31 = *(_QWORD **)(ObjectA + 136);
  while ( 1 )
  {
    v92 = v29;
    if ( (unsigned int)v30 >= *(_DWORD *)(a2 + 8) )
    {
      break;
    }
    v53 = *((_DWORD *)v31 - 2);
    if ( v53 + v28 < v28 )
    {
      v33 = -1073741675;
      WdLogSingleEntry2(3LL, (__int64)this, -1073741675LL);
      WdLogGlobalForLineNumber = 8133;
      goto LABEL_56;
    }
    if ( v53 + v28 > *(_DWORD *)(a2 + 64) )
    {
      WdLogSingleEntry2(3LL, (__int64)this, -1073741801LL);
      WdLogGlobalForLineNumber = 8142;
LABEL_55:
      v33 = -1073741801;
LABEL_56:
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v83);
      goto LABEL_46;
    }
    v54 = (const void *)*(v31 - 2);
    if ( v54 )
    {
      memmove(v29, v54, v53);
      v29 = v92;
      v24 = (char *)v93;
    }
    v55 = 96 * v30;
    *(_DWORD *)&v24[v55] = 0;
    *(_QWORD *)&v24[v55 + 8] = 0LL;
    v56 = (*((_DWORD *)v31 - 11) >> 6) & 0xF;
    *(_DWORD *)&v24[v55 + 32] = 0;
    *(_DWORD *)&v24[v55 + 28] = v56;
    v57 = *((_DWORD *)v31 - 11);
    *(_QWORD *)&v24[v55 + 16] = v29;
    *(_DWORD *)&v24[v55 + 32] = v57 & 1 | (((v57 | (v57 >> 12)) & 2) != 0);
    *(_DWORD *)&v24[v55 + 24] = *((_DWORD *)v31 - 2);
    v58 = *((unsigned int *)v31 - 2);
    v31 = (_QWORD *)*v31;
    v28 += v58;
    v29 = (_EX_RUNDOWN_REF *)((char *)v29 + v58);
    v30 = (unsigned int)(v30 + 1);
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v83);
  v32 = DXGDEVICE::CreateAllocation(this, &v90, 0, 1, 0LL, 0LL, a6, a5, a8, a9, a10, 0LL, 0LL, 0LL, 0, 0LL);
  v33 = v32;
  if ( v32 < 0 )
  {
    WdLogSingleEntry1(3LL, v32);
    WdLogGlobalForLineNumber = 8173;
    goto LABEL_46;
  }
  hResource = v90.hResource;
  if ( !v90.hResource )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 8178;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"KMCreateAlloc.hResource != 0", 8178LL, 0LL, 0LL, 0LL, 0LL);
    hResource = v90.hResource;
  }
  v35 = *(unsigned int *)(a2 + 8);
  v36 = 0;
  v37 = *(_DWORD **)(a2 + 16);
  *(_DWORD *)(a2 + 64) = v28;
  for ( *(_DWORD *)(a2 + 68) = hResource; v36 < (unsigned int)v35; v35 = *(unsigned int *)(a2 + 8) )
  {
    v38 = v36++;
    *v37 = *(&v90.pAllocationInfo->hAllocation + 24 * v38);
    v37 += 20;
    *((_QWORD *)v37 - 9) = *(_QWORD *)(a2 + 56)
                         + (unsigned int)(*((_DWORD *)&v90.pAllocationInfo->pPrivateDriverData + 24 * v38)
                                        - *(_DWORD *)(a2 + 56));
    *(v37 - 16) = *(&v90.pAllocationInfo->PrivateDriverDataSize + 24 * v38);
  }
  if ( (*((_BYTE *)this + 1917) & 1) != 0 )
  {
    v39 = 4 * v35;
    if ( !is_mul_ok(v35, 4uLL) )
    {
      v39 = -1LL;
    }
    v84 = (unsigned int *)operator new[](v39, 0x4B677844u, POOL_FLAG_PAGED);
    v40 = v84;
    if ( !v84 )
    {
      v33 = -1073741801;
      goto LABEL_46;
    }
    if ( (*(_DWORD *)(ObjectA + 12) & 8) != 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 8207;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"!pSharedResource->m_NtSecuritySharing || pSharedAllocObject",
        8207LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v41 = this[2];
    v42 = *(_DWORD *)(a2 + 64);
    v43 = *(_DWORD *)(a2 + 8);
    a7 = 0;
    v44 = (DXG_GUEST_VIRTUALGPU_VMBUS *)(*((_QWORD *)v41 + 2) + 4776LL);
    v45 = 40LL;
    if ( (*(_DWORD *)(ObjectA + 12) & 8) == 0 )
    {
      v45 = ObjectA + 28;
    }
    v46 = Current;
    v33 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendOpenResource(
            v44,
            Current,
            (struct DXGDEVICE *)this,
            (*(_DWORD *)(ObjectA + 12) & 8) != 0,
            *(_DWORD *)v45,
            v43,
            v42,
            &a7,
            v40);
    if ( v33 < 0 )
    {
LABEL_45:
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v40);
      goto LABEL_46;
    }
    DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v91, (struct _KTHREAD **)v46);
    v47 = (*(_DWORD *)(a2 + 68) >> 6) & 0xFFFFFF;
    if ( v47 < *((_DWORD *)v46 + 74) )
    {
      v48 = *((_QWORD *)v46 + 35);
      v49 = *(_DWORD *)(v48 + 16LL * v47 + 8);
      if ( *(_DWORD *)(a2 + 68) >> 30 == ((v49 >> 5) & 3) && (v49 & 0x2000) == 0 )
      {
        v50 = v49 & 0x1F;
        if ( v50 )
        {
          if ( v50 == 4 )
          {
            v51 = *(_EX_RUNDOWN_REF **)(v48 + 16LL * v47);
LABEL_42:
            DXGRESOURCEREFERENCE::DXGRESOURCEREFERENCE((DXGRESOURCEREFERENCE *)v89, v51);
            if ( v89[0] )
            {
              v76 = 0;
              HIDWORD(v89[0][2].Ptr) = a7;
              while ( v76 < *(_DWORD *)(a2 + 8) )
              {
                v67 = (*(_DWORD *)(*(_QWORD *)(a2 + 16) + 80LL * v76) >> 6) & 0xFFFFFF;
                if ( v67 < *((_DWORD *)v46 + 74)
                  && (v68 = *((_QWORD *)v46 + 35),
                      v69 = *(_DWORD *)(v68 + 16LL * v67 + 8),
                      *(_DWORD *)(*(_QWORD *)(a2 + 16) + 80LL * v76) >> 30 == ((v69 >> 5) & 3))
                  && (v69 & 0x2000) == 0
                  && (v70 = v69 & 0x1F) != 0 )
                {
                  if ( v70 == 5 )
                  {
                    v71 = *(_EX_RUNDOWN_REF **)(v68 + 16LL * v67);
                  }
                  else
                  {
                    WdLogSingleEntry0(2LL);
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
                    v71 = 0LL;
                  }
                }
                else
                {
                  v71 = 0LL;
                }
                DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v92, v71);
                v72 = v92;
                if ( !v92 )
                {
                  WdLogSingleEntry0(3LL);
                  WdLogGlobalForLineNumber = 8235;
                  v33 = -1073741811;
                  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v92);
                  break;
                }
                v73 = v84[v76];
                LOBYTE(v92[16].Count) |= 4u;
                HIDWORD(v72[2].Ptr) = v73;
                a7 = v73;
                if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000) != 0 )
                {
                  Count = v72[5].Count;
                  if ( Count )
                  {
                    v85 = *(_QWORD *)(Count + 48);
                    v86 = *(unsigned int *)(Count + 16);
                  }
                  else
                  {
                    v85 = 0LL;
                    v86 = 0LL;
                  }
                  v89[1] = (_EX_RUNDOWN_REF *)LODWORD(v72[2].Count);
                  if ( Count )
                  {
                    v87 = *(_QWORD *)(Count + 56);
                  }
                  else
                  {
                    v87 = 0LL;
                  }
                  v77 = *((_QWORD *)this[2] + 2);
                  CurrentProcessId = PsGetCurrentProcessId();
                  McTemplateK0ppppppppppppq_EtwWriteTransfer(
                    v79,
                    &EventCreateDeviceAllocation,
                    v80,
                    CurrentProcessId,
                    this,
                    v77,
                    v72);
                }
                DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v92);
                v46 = Current;
                ++v76;
              }
              v40 = v84;
            }
            else
            {
              WdLogSingleEntry0(3LL);
              WdLogGlobalForLineNumber = 8224;
              v33 = -1073741811;
            }
            DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(v89);
            DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v91);
            goto LABEL_45;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v51 = 0LL;
    goto LABEL_42;
  }
LABEL_46:
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v93);
  return (unsigned int)v33;
}
