/*
 * XREFs of ??$OpenResource@U_D3DKMT_OPENRESOURCEFROMNTHANDLE@@@DXGDEVICE@@QEAAJPEAU_D3DKMT_OPENRESOURCEFROMNTHANDLE@@IPEAU_DXGSHAREDALLOCOBJECT@@IPEAVCOREDEVICEACCESS@@HPEAU_EPROCESS@@PEAIPEA_K@Z
 * Callers:
 *     ??$OpenResourceFromGlobalHandleOrNtObject@U_D3DKMT_OPENRESOURCEFROMNTHANDLE@@@@YAJPEAU_D3DKMT_OPENRESOURCEFROMNTHANDLE@@IPEAU_DXGSHAREDALLOCOBJECT@@H@Z
 *     ?DxgkCddOpenResourceFromNtHandle@@YAJPEAU_D3DKMT_OPENRESOURCEFROMNTHANDLE@@IPEAU_EPROCESS@@PEAIPEAPEAXPEA_K@Z
 *     ?OpenSharedSurfForDevice@DXGDXGIKEYEDMUTEX@@AEAAJPEAVDXGDEVICE@@@Z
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
 *     ?CreateAllocation@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@EEPEAU_DXGSHAREDALLOCOBJECT@@PEBU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@IPEAU_EPROCESS@@PEAIPEA_K6PEAU_D3DKMT_CREATESTANDARDALLOCATION@@PEAXIPEAPEAVDXGALLOCATION@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsCoreResourceSharedOwner@ADAPTER_RENDER@@QEBAEXZ
 *     ?VmBusSendOpenResource@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@EIIIPEAI2@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0ppppppppppppq_EtwWriteTransfer
 *     memmove
 *     memset
 */

__int64 __fastcall DXGDEVICE::OpenResource<_D3DKMT_OPENRESOURCEFROMNTHANDLE>(
        ADAPTER_RENDER **this,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        UINT a5,
        struct COREDEVICEACCESS *a6,
        char a7,
        struct _EPROCESS *a8,
        unsigned int *a9,
        unsigned __int64 *a10)
{
  unsigned int v10; // r13d
  D3DDDI_ALLOCATIONINFO *v14; // r12
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // edi
  __int64 v18; // rbx
  __int64 v19; // rax
  __int64 v20; // rax
  SIZE_T v21; // rax
  D3DDDI_ALLOCATIONINFO *v22; // rax
  __int64 v23; // rcx
  D3DDDI_ALLOCATIONINFO *v24; // r10
  D3DKMT_CREATESTANDARDALLOCATION *v25; // r9
  size_t v26; // rdx
  __int64 v27; // rax
  _EX_RUNDOWN_REF *v28; // r9
  unsigned int *v29; // r12
  _QWORD *v30; // rdi
  unsigned int i; // r8d
  int v32; // eax
  int v33; // edi
  D3DKMT_HANDLE hResource; // eax
  unsigned __int64 v35; // rcx
  __int64 v36; // r10
  _DWORD *v37; // r9
  __int64 v38; // r8
  unsigned int v40; // ecx
  const void *v41; // rdx
  __int64 v42; // rdx
  int v43; // eax
  unsigned int v44; // eax
  __int64 v45; // rax
  unsigned int v46; // eax
  __int64 v47; // r9
  unsigned int v48; // ecx
  int v49; // ecx
  _EX_RUNDOWN_REF *v50; // rdx
  unsigned int v51; // eax
  __int64 v52; // r9
  unsigned int v53; // ecx
  int v54; // ecx
  _EX_RUNDOWN_REF *v55; // rdx
  _EX_RUNDOWN_REF *v56; // r15
  unsigned int v57; // eax
  ULONG_PTR Count; // r13
  __int64 v59; // rax
  SIZE_T v60; // rax
  unsigned int *v61; // r13
  ADAPTER_RENDER *v62; // rax
  unsigned int v63; // edx
  unsigned int v64; // r8d
  DXG_GUEST_VIRTUALGPU_VMBUS *v65; // rcx
  unsigned int v66; // eax
  struct DXGPROCESS *v67; // r15
  unsigned int v68; // r12d
  __int64 v69; // rbx
  HANDLE CurrentProcessId; // rax
  __int64 v71; // rcx
  __int64 v72; // r8
  __int64 v73; // [rsp+28h] [rbp-D8h]
  __int64 v74; // [rsp+30h] [rbp-D0h]
  _BYTE v75[16]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v76; // [rsp+90h] [rbp-70h]
  __int64 v77; // [rsp+98h] [rbp-68h]
  __int64 v78; // [rsp+A0h] [rbp-60h]
  struct DXGPROCESS *Current; // [rsp+A8h] [rbp-58h]
  _EX_RUNDOWN_REF *v80[2]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int *v81; // [rsp+C0h] [rbp-40h]
  struct _D3DKMT_CREATEALLOCATION v82; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v83[80]; // [rsp+120h] [rbp+20h] BYREF
  D3DDDI_ALLOCATIONINFO *v84; // [rsp+180h] [rbp+80h]
  unsigned int v85; // [rsp+190h] [rbp+90h] BYREF
  _EX_RUNDOWN_REF *v86; // [rsp+198h] [rbp+98h] BYREF

  v85 = a3;
  v10 = 0;
  v14 = 0LL;
  memset(&v82, 0, sizeof(v82));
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
  Current = DXGPROCESS::GetCurrent(v16, v15);
  v17 = *((_DWORD *)Current + 102);
  DXGGLOBALSHAREMUTEX::DXGGLOBALSHAREMUTEX((DXGGLOBALSHAREMUTEX *)v75);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v75);
  if ( !a4 )
  {
    v33 = -1073741811;
    WdLogSingleEntry2(2LL, (__int64)this, -1073741811LL);
    WdLogGlobalForLineNumber = 8014;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Device 0x%I64x: Caller passed NULL for both the NT object and the global shared handle. Returning 0x%I64x",
      (__int64)this,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_40;
  }
  v18 = *(_QWORD *)(a4 + 16);
  if ( !v18 )
  {
    v33 = -1073741811;
    WdLogSingleEntry3(3LL, (__int64)this, a4, -1073741811LL);
    WdLogGlobalForLineNumber = 7983;
LABEL_40:
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v75);
    goto LABEL_28;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v18 + 136) - 44LL) & 2) != 0 )
  {
    v59 = *((_QWORD *)this[5] + 11);
    if ( v59 )
    {
      if ( !(*(unsigned int (**)(void))(v59 + 224))() )
      {
        v33 = -1073741790;
        WdLogSingleEntry1(4LL, -1073741790LL);
        WdLogGlobalForLineNumber = 8024;
        goto LABEL_40;
      }
    }
  }
  v19 = *(unsigned int *)(a2 + 16);
  if ( *(_DWORD *)(v18 + 132) != (_DWORD)v19 )
  {
    v33 = -1073741811;
    WdLogSingleEntry4(2LL, (__int64)this, *(unsigned int *)(v18 + 132), v19, -1073741811LL);
    v74 = *(unsigned int *)(a2 + 16);
    v73 = *(unsigned int *)(v18 + 132);
    WdLogGlobalForLineNumber = 8036;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Device 0x%I64x: Caller specified incorrect number of allocations, should have been 0x%I64x but was 0x%I64x, returning 0x%I64x",
      (__int64)this,
      v73,
      v74,
      -1073741811LL,
      0LL);
    goto LABEL_40;
  }
  if ( (*(_DWORD *)(v18 + 12) & 4) != 0 )
  {
    v33 = -1073741811;
    WdLogSingleEntry2(2LL, (__int64)this, -1073741811LL);
    WdLogGlobalForLineNumber = 8047;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Device 0x%I64x: PrivateRuntimeData has been marked as invalid, returning 0x%I64x",
      (__int64)this,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_40;
  }
  if ( (v17 & 0x100) == 0 )
  {
    v20 = *(unsigned int *)(v18 + 112);
    if ( *(_DWORD *)(a2 + 32) != (_DWORD)v20 )
    {
      v33 = -1073741811;
      WdLogSingleEntry4(3LL, (__int64)this, *(unsigned int *)(a2 + 32), v20, -1073741811LL);
      WdLogGlobalForLineNumber = 8061;
      goto LABEL_40;
    }
    if ( (_DWORD)v20 )
    {
      memmove(*(void **)(a2 + 40), *(const void **)(v18 + 104), (unsigned int)v20);
    }
  }
  v21 = 96LL * *(unsigned int *)(a2 + 16);
  if ( !is_mul_ok(*(unsigned int *)(a2 + 16), 0x60uLL) )
  {
    v21 = -1LL;
  }
  v22 = (D3DDDI_ALLOCATIONINFO *)operator new[](v21, 0x4B677844u, POOL_FLAG_PAGED);
  v23 = *(unsigned int *)(a2 + 16);
  v24 = v22;
  v84 = v22;
  if ( v22 )
  {
    v25 = *(D3DKMT_CREATESTANDARDALLOCATION **)(a2 + 56);
    v26 = *(unsigned int *)(a2 + 48);
    v82.hDevice = *(_DWORD *)a2;
    v82.NumAllocations = v23;
    v82.hGlobalShare = 0;
    v82.pStandardAllocation = v25;
    v82.PrivateDriverDataSize = v26;
    v82.Flags = (D3DKMT_CREATEALLOCATIONFLAGS)(*(_DWORD *)&v82.Flags & 0xFFFFFF3E | 1 | ((a7 & 1) << 7) | 0x40);
    v82.pAllocationInfo = v22;
    *(_DWORD *)&v82.Flags ^= (*(_DWORD *)&v82.Flags ^ (32 * *(_DWORD *)(v18 + 12))) & 0x100000;
    if ( (v17 & 0x100) != 0 || (v27 = *(unsigned int *)(v18 + 128), (_DWORD)v26 == (_DWORD)v27) )
    {
      if ( (_DWORD)v26 )
      {
        memmove(v25, *(const void **)(v18 + 120), v26);
        v24 = v84;
      }
      v28 = *(_EX_RUNDOWN_REF **)(a2 + 72);
      v29 = (unsigned int *)(a2 + 64);
      v30 = *(_QWORD **)(v18 + 136);
      for ( i = 0; ; ++i )
      {
        v85 = i;
        v86 = v28;
        if ( i >= *(_DWORD *)(a2 + 16) )
        {
          break;
        }
        v40 = *((_DWORD *)v30 - 2);
        if ( v40 + v10 < v10 )
        {
          v33 = -1073741675;
          WdLogSingleEntry2(3LL, (__int64)this, -1073741675LL);
          WdLogGlobalForLineNumber = 8133;
          goto LABEL_35;
        }
        if ( v40 + v10 > *v29 )
        {
          WdLogSingleEntry2(3LL, (__int64)this, -1073741801LL);
          WdLogGlobalForLineNumber = 8142;
          goto LABEL_37;
        }
        v41 = (const void *)*(v30 - 2);
        if ( v41 )
        {
          memmove(v28, v41, v40);
          i = v85;
          v28 = v86;
          v24 = v84;
        }
        v42 = 96LL * i;
        *(D3DKMT_HANDLE *)((char *)&v24->hAllocation + v42) = 0;
        *(const void **)((char *)&v24->pSystemMem + v42) = 0LL;
        v43 = (*((_DWORD *)v30 - 11) >> 6) & 0xF;
        *(UINT *)((char *)&v24->Flags.Value + v42) = 0;
        *(D3DDDI_VIDEO_PRESENT_SOURCE_ID *)((char *)&v24->VidPnSourceId + v42) = v43;
        v44 = *((_DWORD *)v30 - 11);
        *(void **)((char *)&v24->pPrivateDriverData + v42) = v28;
        *(UINT *)((char *)&v24->Flags.Value + v42) = v44 & 1 | (((v44 | (v44 >> 12)) & 2) != 0);
        *(UINT *)((char *)&v24->PrivateDriverDataSize + v42) = *((_DWORD *)v30 - 2);
        v45 = *((unsigned int *)v30 - 2);
        v30 = (_QWORD *)*v30;
        v10 += v45;
        v28 = (_EX_RUNDOWN_REF *)((char *)v28 + v45);
      }
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v75);
      v32 = DXGDEVICE::CreateAllocation(
              this,
              &v82,
              0,
              1,
              (struct _DXGSHAREDALLOCOBJECT *)a4,
              0LL,
              a6,
              a5,
              a8,
              a9,
              a10,
              0LL,
              0LL,
              0LL,
              0,
              0LL);
      v33 = v32;
      if ( v32 < 0 )
      {
        WdLogSingleEntry1(3LL, v32);
        WdLogGlobalForLineNumber = 8173;
        goto LABEL_27;
      }
      hResource = v82.hResource;
      if ( !v82.hResource )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 8178;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"KMCreateAlloc.hResource != 0",
          8178LL,
          0LL,
          0LL,
          0LL,
          0LL);
        hResource = v82.hResource;
      }
      v35 = *(unsigned int *)(a2 + 16);
      v36 = 0LL;
      v37 = *(_DWORD **)(a2 + 24);
      *v29 = v10;
      for ( *(_DWORD *)(a2 + 80) = hResource; (unsigned int)v36 < (unsigned int)v35; v35 = *(unsigned int *)(a2 + 16) )
      {
        v38 = 96 * v36;
        v36 = (unsigned int)(v36 + 1);
        *v37 = *(D3DKMT_HANDLE *)((char *)&v82.pAllocationInfo->hAllocation + v38);
        v37 += 20;
        *((_QWORD *)v37 - 9) = *(_QWORD *)(a2 + 72)
                             + (unsigned int)(*(_DWORD *)((char *)&v82.pAllocationInfo->pPrivateDriverData + v38)
                                            - *(_DWORD *)(a2 + 72));
        *(v37 - 16) = *(UINT *)((char *)&v82.pAllocationInfo->PrivateDriverDataSize + v38);
      }
      if ( (*((_BYTE *)this + 1917) & 1) == 0 )
      {
        goto LABEL_27;
      }
      v60 = 4 * v35;
      if ( !is_mul_ok(v35, 4uLL) )
      {
        v60 = -1LL;
      }
      v81 = (unsigned int *)operator new[](v60, 0x4B677844u, POOL_FLAG_PAGED);
      v61 = v81;
      if ( !v81 )
      {
        v33 = -1073741801;
        goto LABEL_27;
      }
      v62 = this[2];
      v63 = *v29;
      v64 = *(_DWORD *)(a2 + 16);
      v85 = 0;
      v65 = (DXG_GUEST_VIRTUALGPU_VMBUS *)(*((_QWORD *)v62 + 2) + 4776LL);
      if ( (*(_DWORD *)(v18 + 12) & 8) != 0 )
      {
        v66 = *(_DWORD *)(a4 + 40);
      }
      else
      {
        v66 = *(_DWORD *)(v18 + 28);
      }
      v67 = Current;
      v33 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendOpenResource(
              v65,
              Current,
              (struct DXGDEVICE *)this,
              (*(_DWORD *)(v18 + 12) & 8) != 0,
              v66,
              v64,
              v63,
              &v85,
              v81);
      if ( v33 < 0 )
      {
LABEL_93:
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v61);
        goto LABEL_27;
      }
      DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v83, (struct _KTHREAD **)v67);
      v46 = (*(_DWORD *)(a2 + 80) >> 6) & 0xFFFFFF;
      if ( v46 < *((_DWORD *)v67 + 74) )
      {
        v47 = *((_QWORD *)v67 + 35);
        v48 = *(_DWORD *)(v47 + 16LL * v46 + 8);
        if ( *(_DWORD *)(a2 + 80) >> 30 == ((v48 >> 5) & 3) && (v48 & 0x2000) == 0 )
        {
          v49 = v48 & 0x1F;
          if ( v49 )
          {
            if ( v49 == 4 )
            {
              v50 = *(_EX_RUNDOWN_REF **)(v47 + 16LL * v46);
              goto LABEL_50;
            }
            WdLogSingleEntry0(2LL);
            WdLogGlobalForLineNumber = 318;
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
          }
        }
      }
      v50 = 0LL;
LABEL_50:
      DXGRESOURCEREFERENCE::DXGRESOURCEREFERENCE((DXGRESOURCEREFERENCE *)v80, v50);
      if ( v80[0] )
      {
        v68 = 0;
        HIDWORD(v80[0][2].Ptr) = v85;
        while ( v68 < *(_DWORD *)(a2 + 16) )
        {
          v51 = (*(_DWORD *)(*(_QWORD *)(a2 + 24) + 80LL * v68) >> 6) & 0xFFFFFF;
          if ( v51 < *((_DWORD *)v67 + 74)
            && (v52 = *((_QWORD *)v67 + 35),
                v53 = *(_DWORD *)(v52 + 16LL * v51 + 8),
                *(_DWORD *)(*(_QWORD *)(a2 + 24) + 80LL * v68) >> 30 == ((v53 >> 5) & 3))
            && (v53 & 0x2000) == 0
            && (v54 = v53 & 0x1F) != 0 )
          {
            if ( v54 == 5 )
            {
              v55 = *(_EX_RUNDOWN_REF **)(v52 + 16LL * v51);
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
              v55 = 0LL;
            }
          }
          else
          {
            v55 = 0LL;
          }
          DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v86, v55);
          v56 = v86;
          if ( !v86 )
          {
            WdLogSingleEntry0(3LL);
            WdLogGlobalForLineNumber = 8235;
            v33 = -1073741811;
            DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v86);
            break;
          }
          v57 = v61[v68];
          LOBYTE(v86[16].Count) |= 4u;
          HIDWORD(v56[2].Ptr) = v57;
          v85 = v57;
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000) != 0 )
          {
            Count = v56[5].Count;
            if ( Count )
            {
              v76 = *(_QWORD *)(Count + 48);
              v77 = *(unsigned int *)(Count + 16);
            }
            else
            {
              v76 = 0LL;
              v77 = 0LL;
            }
            v80[1] = (_EX_RUNDOWN_REF *)LODWORD(v56[2].Count);
            if ( Count )
            {
              v78 = *(_QWORD *)(Count + 56);
            }
            else
            {
              v78 = 0LL;
            }
            v69 = *((_QWORD *)this[2] + 2);
            CurrentProcessId = PsGetCurrentProcessId();
            McTemplateK0ppppppppppppq_EtwWriteTransfer(
              v71,
              &EventCreateDeviceAllocation,
              v72,
              CurrentProcessId,
              this,
              v69,
              v56);
            v61 = v81;
          }
          DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v86);
          v67 = Current;
          ++v68;
        }
      }
      else
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 8224;
        v33 = -1073741811;
      }
      DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(v80);
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v83);
      goto LABEL_93;
    }
    v33 = -1073741811;
    WdLogSingleEntry4(3LL, (__int64)this, v26, v27, -1073741811LL);
    WdLogGlobalForLineNumber = 8107;
  }
  else
  {
    WdLogSingleEntry3(3LL, (__int64)this, v23, -1073741801LL);
    WdLogGlobalForLineNumber = 8080;
LABEL_37:
    v33 = -1073741801;
  }
LABEL_35:
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v75);
LABEL_27:
  v14 = v84;
LABEL_28:
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v14);
  return (unsigned int)v33;
}
