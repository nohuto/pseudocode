/*
 * XREFs of ?PrepareStagingBuffer@BLTQUEUE@@QEAAJPEAVDXGDEVICE@@IPEAVCOREDEVICEACCESS@@@Z
 * Callers:
 *     ?Present@BLTQUEUE@@QEAAJPEAVDXGCONTEXT@@PEBU_D3DKMT_PRESENT@@PEBU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?CreateStandardAllocation@DXGDEVICE@@QEAAJPEAU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@@Z
 *     ?CreateSynchronizationObjectInternal@@YAJPEAVDXGDEVICE@@_NPEAVADAPTER_RENDER@@PEAU_D3DKMT_CREATESYNCHRONIZATIONOBJECT2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@IPEAPEAVDXGSYNCOBJECT@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAPEAVDXGADAPTERSYNCOBJECT@@@Z
 *     ?DdiDescribeAllocation@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_DESCRIBEALLOCATION@@@Z
 *     ?DestroyStagingBuffer@BLTQUEUE@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsCoreResourceSharedOwner@ADAPTER_RENDER@@QEBAEXZ
 *     ?VmBusSendLock2@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAU_D3DKMT_LOCK2@@EII@Z
 *     ?VmBusSendMakeResident@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIIIUD3DDDI_MAKERESIDENT_FLAGS@@IPEBVDXGALLOCATIONREFERENCE@@PEA_K2@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall BLTQUEUE::PrepareStagingBuffer(
        BLTQUEUE *this,
        struct DXGDEVICE *a2,
        unsigned int a3,
        struct COREDEVICEACCESS *a4)
{
  struct COREDEVICEACCESS *v5; // r13
  __int64 v6; // r15
  __int64 v8; // rsi
  unsigned int v9; // eax
  __int64 v10; // r9
  unsigned int v11; // edx
  int v12; // edx
  _EX_RUNDOWN_REF *v13; // rdx
  __int64 v14; // r9
  __int64 v15; // r8
  __int64 v16; // rsi
  int v17; // eax
  const wchar_t *v18; // r9
  ADAPTER_RENDER *v19; // r8
  int v20; // eax
  __int64 v21; // r13
  unsigned int v22; // r12d
  __int64 v23; // rax
  __int64 v24; // r8
  unsigned int v25; // edx
  unsigned __int64 v26; // r15
  __int64 v27; // rdx
  __int64 v28; // rcx
  struct DXGPROCESS *Current; // rax
  unsigned int v30; // esi
  struct DXGPROCESS *v31; // r15
  unsigned __int64 *v32; // r12
  unsigned int v33; // eax
  __int64 v34; // r8
  unsigned int v35; // ecx
  int v36; // ecx
  _EX_RUNDOWN_REF *v37; // rdx
  struct COREDEVICEACCESS *v38; // rax
  int Resident; // eax
  D3DKMT_HANDLE v40; // eax
  int v41; // eax
  UINT Width; // ecx
  UINT Height; // eax
  unsigned int v45[2]; // [rsp+50h] [rbp-B0h] BYREF
  _EX_RUNDOWN_REF *v46; // [rsp+58h] [rbp-A8h] BYREF
  struct _DXGKARG_DESCRIBEALLOCATION v47; // [rsp+60h] [rbp-A0h] BYREF
  struct _D3DKMT_LOCK2 v48; // [rsp+90h] [rbp-70h] BYREF
  _DWORD v49[24]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v50[54]; // [rsp+110h] [rbp+10h] BYREF
  DXGSYNCOBJECT *v51; // [rsp+2C0h] [rbp+1C0h] BYREF
  int v52; // [rsp+2C8h] [rbp+1C8h]

  *(_QWORD *)v45 = a4;
  v5 = a4;
  v6 = a3;
  if ( !ADAPTER_RENDER::IsCoreResourceSharedOwner(*((ADAPTER_RENDER **)a2 + 2)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5271;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDevice->GetRenderCore()->IsCoreResourceSharedOwner()",
      5271LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v8 = *((_QWORD *)a2 + 5);
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v8 + 248));
  v9 = ((unsigned int)v6 >> 6) & 0xFFFFFF;
  if ( v9 >= *(_DWORD *)(v8 + 296) )
  {
    goto LABEL_9;
  }
  v10 = *(_QWORD *)(v8 + 280);
  v11 = *(_DWORD *)(v10 + 16LL * v9 + 8);
  if ( (unsigned int)v6 >> 30 != ((v11 >> 5) & 3) )
  {
    goto LABEL_9;
  }
  if ( (v11 & 0x2000) != 0 )
  {
    goto LABEL_9;
  }
  v12 = v11 & 0x1F;
  if ( !v12 )
  {
    goto LABEL_9;
  }
  if ( v12 != 5 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 318;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_9:
    v13 = 0LL;
    goto LABEL_10;
  }
  v13 = *(_EX_RUNDOWN_REF **)(v10 + 16LL * v9);
LABEL_10:
  DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v46, v13);
  _InterlockedDecrement((volatile signed __int32 *)(v8 + 264));
  ExReleasePushLockSharedEx((PULONG_PTR)(v8 + 248), 0);
  KeLeaveCriticalRegion();
  memset(&v47, 0, sizeof(v47));
  if ( v46 )
  {
    v14 = *((_QWORD *)a2 + 2);
    v15 = *(_QWORD *)(v46[1].Count + 16);
    if ( *(_QWORD *)(v15 + 16) != *(_QWORD *)(v14 + 16) )
    {
      LODWORD(v16) = -1073741811;
      WdLogSingleEntry3(2LL, (__int64)a2, (__int64)v46, -1073741811LL);
      WdLogGlobalForLineNumber = 5288;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x",
        (__int64)a2,
        (__int64)v46,
        -1073741811LL,
        0LL,
        0LL);
      goto LABEL_53;
    }
    v47.hAllocation = *(HANDLE *)(v46[6].Count + 16);
    v17 = ADAPTER_RENDER::DdiDescribeAllocation(*(ADAPTER_RENDER **)(*(_QWORD *)(v14 + 16) + 3240LL), &v47, v15);
    v16 = v17;
    if ( v17 < 0 )
    {
      WdLogSingleEntry1(2LL, v17);
      v18 = L"DdiDescribeAllocation failed: 0x%I64x";
      WdLogGlobalForLineNumber = 5297;
LABEL_16:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v18, v16, 0LL, 0LL, 0LL, 0LL);
      goto LABEL_53;
    }
  }
  else
  {
    WdLogSingleEntry3(3LL, -1073741811LL, (__int64)this, v6);
    WdLogGlobalForLineNumber = 5304;
  }
  LODWORD(v16) = 0;
  if ( !*((_DWORD *)this + 734) )
  {
    *((_QWORD *)this + 369) = 0LL;
    memset(v49, 0, sizeof(v49));
    v19 = (ADAPTER_RENDER *)*((_QWORD *)a2 + 2);
    v49[0] = *((_DWORD *)a2 + 117);
    v49[2] = 5;
    v49[3] = 128;
    v20 = CreateSynchronizationObjectInternal(
            (__int64)a2,
            0,
            v19,
            (__int64)v49,
            12,
            0,
            &v51,
            (struct DXGDEVICESYNCOBJECT **)this + 368,
            0LL);
    v16 = v20;
    if ( v20 < 0 )
    {
      WdLogSingleEntry1(2LL, v20);
      v18 = L"DxgkCreateSynchronizationObjectInternal failed: 0x%I64x";
      WdLogGlobalForLineNumber = 5330;
      goto LABEL_16;
    }
    v21 = *((_QWORD *)a2 + 5);
    v22 = v49[22];
    DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)(v21 + 248));
    v23 = (v22 >> 6) & 0xFFFFFF;
    if ( (unsigned int)v23 < *(_DWORD *)(v21 + 296) )
    {
      v24 = *(_QWORD *)(v21 + 280);
      v25 = *(_DWORD *)(v24 + 16 * v23 + 8);
      if ( v22 >> 30 == ((v25 >> 5) & 3) && (v25 & 0x1F) != 0 )
      {
        v26 = 16 * (((unsigned __int64)v22 >> 6) & 0xFFFFFF);
        if ( (*(_DWORD *)(v26 + v24 + 8) & 0x2000) == 0 )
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
        *(_DWORD *)(*(_QWORD *)(v21 + 280) + v26 + 8) &= ~0x2000u;
      }
    }
    *(_QWORD *)(v21 + 256) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v21 + 248), 0);
    KeLeaveCriticalRegion();
    v5 = *(struct COREDEVICEACCESS **)v45;
    *((_DWORD *)this + 734) = v22;
  }
  if ( !*((_DWORD *)this + 728) )
  {
    goto LABEL_56;
  }
  if ( v47.Width != *((_DWORD *)this + 730) || v47.Height != *((_DWORD *)this + 731) )
  {
    BLTQUEUE::DestroyStagingBuffer(this);
  }
  if ( !*((_DWORD *)this + 728) )
  {
LABEL_56:
    memset(v50, 0, 424);
    v51 = *(DXGSYNCOBJECT **)&v47.Width;
    v52 = 0;
    v50[3] = &v51;
    HIDWORD(v50[0]) = 0;
    LODWORD(v50[2]) = 3;
    LODWORD(v16) = DXGDEVICE::CreateStandardAllocation(a2, (struct _D3DKM_CREATESTANDARDALLOCATION *)v50, v5);
    if ( (int)v16 >= 0 )
    {
      *((_DWORD *)this + 726) = HIDWORD(v50[6]);
      *((_DWORD *)this + 728) = v50[1];
      Current = DXGPROCESS::GetCurrent(v28, v27);
      v30 = HIDWORD(v50[6]);
      v31 = Current;
      v32 = (unsigned __int64 *)((char *)Current + 248);
      DXGPUSHLOCK::AcquireShared((PULONG_PTR)Current + 31);
      v33 = (v30 >> 6) & 0xFFFFFF;
      if ( v33 < *((_DWORD *)v31 + 74) )
      {
        v34 = *((_QWORD *)v31 + 35);
        v35 = *(_DWORD *)(v34 + 16LL * v33 + 8);
        if ( v30 >> 30 == ((v35 >> 5) & 3) && (v35 & 0x2000) == 0 )
        {
          v36 = v35 & 0x1F;
          if ( v36 )
          {
            if ( v36 == 5 )
            {
              v37 = *(_EX_RUNDOWN_REF **)(v34 + 16LL * v33);
              goto LABEL_41;
            }
            WdLogSingleEntry0(2LL);
            WdLogGlobalForLineNumber = 318;
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
          }
        }
      }
      v37 = 0LL;
LABEL_41:
      DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)v45, v37);
      _InterlockedDecrement((volatile signed __int32 *)v31 + 66);
      ExReleasePushLockSharedEx(v32, 0);
      KeLeaveCriticalRegion();
      v38 = *(struct COREDEVICEACCESS **)v45;
      if ( !*(_QWORD *)v45 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 5375;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"AllocRef.m_pAllocation != NULL",
          5375LL,
          0LL,
          0LL,
          0LL,
          0LL);
        v38 = *(struct COREDEVICEACCESS **)v45;
      }
      *((_DWORD *)this + 727) = *((_DWORD *)v38 + 5);
      Resident = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendMakeResident(
                   (DXG_GUEST_VIRTUALGPU_VMBUS *)(*(_QWORD *)(*((_QWORD *)a2 + 2) + 16LL) + 4776LL),
                   *((_DWORD *)v31 + 122),
                   *((_DWORD *)a2 + 118),
                   0,
                   (struct D3DDDI_MAKERESIDENT_FLAGS)3,
                   1u,
                   (const struct DXGALLOCATIONREFERENCE *)v45,
                   0LL,
                   0LL);
      v16 = Resident;
      if ( Resident >= 0 )
      {
        v40 = *((_DWORD *)this + 726);
        memset(&v48, 0, sizeof(v48));
        v48.hAllocation = v40;
        LODWORD(v16) = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendLock2(
                         (DXG_GUEST_VIRTUALGPU_VMBUS *)(*(_QWORD *)(*((_QWORD *)a2 + 2) + 16LL) + 4776LL),
                         v31,
                         a2,
                         &v48,
                         0);
        if ( (int)v16 < 0 )
        {
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 5401;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"VmBusSendLock2 failed", 5401LL, 0LL, 0LL, 0LL, 0LL);
        }
        *((_QWORD *)this + 366) = v48.pData;
        if ( (int)v16 >= 0 )
        {
          v41 = v52;
          if ( !v52 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 5407;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"0 != StagingSurfaceData.Pitch",
              5407LL,
              0LL,
              0LL,
              0LL,
              0LL);
            v41 = v52;
          }
          Width = v47.Width;
          *((_DWORD *)this + 729) = v41;
          Height = v47.Height;
          *((_DWORD *)this + 731) = v47.Height;
          *((_DWORD *)this + 743) = Height;
          *((_DWORD *)this + 730) = Width;
          *((_QWORD *)this + 370) = 0LL;
          *((_DWORD *)this + 742) = Width;
        }
      }
      else
      {
        WdLogSingleEntry1(2LL, Resident);
        WdLogGlobalForLineNumber = 5392;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"VmBusSendMakeResident failed: 0x%I64x",
          v16,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)v45);
    }
  }
LABEL_53:
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v46);
  return (unsigned int)v16;
}
