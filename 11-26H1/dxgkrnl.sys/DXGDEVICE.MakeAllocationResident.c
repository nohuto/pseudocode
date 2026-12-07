/*
 * XREFs of ?MakeAllocationResident@DXGDEVICE@@QEAAJIPEAVCOREDEVICEACCESS@@@Z
 * Callers:
 *     ?CreateStagingSurface2@DXGDEVICE@@QEAAJPEAU_D3DKMDT_STAGINGSURFACEDATA@@PEAVCOREDEVICEACCESS@@PEAI2@Z
 * Callees:
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsCoreResourceSharedOwner@ADAPTER_RENDER@@QEBAEXZ
 *     ?UmdManagesResidency@DXGDEVICE@@QEBAEXZ
 *     ?VmBusSendMakeResident@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIIIUD3DDDI_MAKERESIDENT_FLAGS@@IPEBVDXGALLOCATIONREFERENCE@@PEA_K2@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGDEVICE::MakeAllocationResident(DXGDEVICE *this, unsigned int a2, _EX_RUNDOWN_REF *a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct DXGPROCESS *Current; // rdi
  unsigned int v8; // ecx
  __int64 v9; // r8
  __int64 v10; // rdx
  unsigned int v11; // ecx
  int v12; // ecx
  _EX_RUNDOWN_REF *v13; // rdx
  __int64 v14; // r14
  int v15; // eax
  __int64 v16; // rdi
  int Resident; // eax
  __int64 v19; // [rsp+50h] [rbp-10h] BYREF
  __int64 v20; // [rsp+58h] [rbp-8h] BYREF
  __int64 v21; // [rsp+A0h] [rbp+40h] BYREF
  _EX_RUNDOWN_REF *v22; // [rsp+B0h] [rbp+50h] BYREF
  __int64 v23; // [rsp+B8h] [rbp+58h] BYREF

  v22 = a3;
  if ( !ADAPTER_RENDER::IsCoreResourceSharedOwner(*((ADAPTER_RENDER **)this + 2)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 9054;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderCore()->IsCoreResourceSharedOwner()",
      9054LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  Current = DXGPROCESS::GetCurrent(v6, v5);
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)Current + 31);
  v8 = (a2 >> 6) & 0xFFFFFF;
  if ( v8 < *((_DWORD *)Current + 74) )
  {
    v9 = *((_QWORD *)Current + 35);
    v10 = 2LL * v8;
    v11 = *(_DWORD *)(v9 + 16LL * v8 + 8);
    if ( a2 >> 30 == ((v11 >> 5) & 3) && (v11 & 0x2000) == 0 )
    {
      v12 = v11 & 0x1F;
      if ( v12 )
      {
        if ( v12 == 5 )
        {
          v13 = *(_EX_RUNDOWN_REF **)(v9 + 8 * v10);
          goto LABEL_9;
        }
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
  }
  v13 = 0LL;
LABEL_9:
  DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v22, v13);
  _InterlockedDecrement((volatile signed __int32 *)Current + 66);
  ExReleasePushLockSharedEx((PULONG_PTR)Current + 31, 0);
  KeLeaveCriticalRegion();
  if ( !v22 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 9060;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"AllocRef.m_pAllocation != NULL",
      9060LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( DXGDEVICE::UmdManagesResidency(this) && (*((_BYTE *)this + 1917) & 1) != 0 )
  {
    Resident = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendMakeResident(
                 (DXG_GUEST_VIRTUALGPU_VMBUS *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 4776LL),
                 *((_DWORD *)Current + 122),
                 *((_DWORD *)this + 118),
                 0,
                 (struct D3DDDI_MAKERESIDENT_FLAGS)3,
                 1u,
                 (const struct DXGALLOCATIONREFERENCE *)&v22,
                 0LL,
                 0LL);
    v16 = Resident;
    if ( Resident < 0 )
    {
      WdLogSingleEntry1(2LL, Resident);
      WdLogGlobalForLineNumber = 9079;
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
  }
  else if ( *((_BYTE *)this + 1919)
         || (LODWORD(v16) = 0, *((_DWORD *)this + 116) == 2)
         && *(int *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 3116LL) >= 2000 )
  {
    v14 = *((_QWORD *)this + 2);
    v21 = 0LL;
    v19 = 0LL;
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64 *, __int64 *))(*(_QWORD *)(*(_QWORD *)(v14 + 760) + 8LL) + 936LL))(
      *((_QWORD *)this + 99),
      0LL,
      &v21,
      &v19);
    v23 = 0LL;
    v20 = 0LL;
    v15 = (*(__int64 (__fastcall **)(_QWORD, __int64, _EX_RUNDOWN_REF *, __int64, int, __int64 *, __int64 *))(*(_QWORD *)(*(_QWORD *)(v14 + 760) + 8LL) + 728LL))(
            *(_QWORD *)(v14 + 768),
            v21,
            v22 + 3,
            1LL,
            3,
            &v23,
            &v20);
    LODWORD(v16) = v15;
    if ( v15 < 0 )
    {
      WdLogSingleEntry1(3LL, v15);
      WdLogGlobalForLineNumber = 9111;
    }
    else if ( v15 == 259 )
    {
      (*(void (__fastcall **)(_QWORD, __int64 *, __int64 *, __int64))(*(_QWORD *)(*(_QWORD *)(v14 + 760) + 8LL) + 944LL))(
        *(_QWORD *)(v14 + 768),
        &v19,
        &v23,
        1LL);
      LODWORD(v16) = 0;
    }
  }
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v22);
  return (unsigned int)v16;
}
