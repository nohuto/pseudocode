/*
 * XREFs of ?VmBusDdiGetStandardAllocationDriverData@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_ACQUIREKEYEDMUTEXSYNC@@@@YAPEAUDXGKVMB_COMMAND_ACQUIREKEYEDMUTEXSYNC@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DdiGetStandardAllocationDriverData@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_GETSTANDARDALLOCATIONDRIVERDATA@@@Z
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     DxgkLogInternalTriageEvent
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusDdiGetStandardAllocationDriverData(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  _DWORD *v3; // rax
  _DWORD *v4; // rbx
  unsigned int v5; // ecx
  unsigned int v6; // r12d
  int *v7; // rdi
  __int64 v8; // rcx
  char v9; // r15
  ADAPTER_RENDER **v10; // rsi
  int v11; // eax
  int v12; // ecx
  D3DKMDT_SHAREDPRIMARYSURFACEDATA *v13; // rax
  int v14; // ecx
  int v15; // eax
  __int64 v16; // r8
  UINT v17; // ecx
  ADAPTER_RENDER **v18; // rsi
  int StandardAllocationDriverData; // eax
  __int64 v20; // rax
  const wchar_t *v21; // r9
  int v22; // eax
  D3DKMDT_SHAREDPRIMARYSURFACEDATA *pCreateSharedPrimarySurfaceData; // rax
  _BYTE v24[24]; // [rsp+50h] [rbp-49h] BYREF
  _BYTE v25[24]; // [rsp+68h] [rbp-31h] BYREF
  struct _DXGKARG_GETSTANDARDALLOCATIONDRIVERDATA v26; // [rsp+80h] [rbp-19h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v25,
    (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL));
  if ( !*(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 2991;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The adapter is already closed by the guest",
      2991LL,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_3:
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v25);
    return 0;
  }
  v3 = (_DWORD *)CastToVmBusCommand<DXGKVMB_COMMAND_ACQUIREKEYEDMUTEXSYNC>((__int64)a1);
  v4 = v3;
  if ( !v3 )
  {
    goto LABEL_75;
  }
  if ( v3[9] >= *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 10) + 16LL) + 296LL) )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 2997;
    goto LABEL_3;
  }
  v5 = v3[7];
  if ( v5 >= 0xFFFFFFDC
    || (v6 = v5 + v3[8] + 36, v6 < v5 + 36)
    || (v7 = (int *)operator new[](v6, 0x4B677844u, POOL_FLAG_NON_PAGED)) == 0LL )
  {
LABEL_75:
    v9 = 0;
    goto LABEL_76;
  }
  v8 = *((_QWORD *)a1 + 10);
  memset(&v26, 0, sizeof(v26));
  v9 = 1;
  v10 = *(ADAPTER_RENDER ***)(v8 + 16);
  v26.StandardAllocationType = v4[6];
  v26.PhysicalAdapterIndex = v4[9];
  switch ( v4[6] )
  {
    case 1:
      if ( !v4[11] || !v4[10] || (v15 = v4[12]) == 0 || v15 > 199 || !v4[13] || !v4[14] || v4[15] )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 3089;
        goto LABEL_73;
      }
      v26.pCreateSharedPrimarySurfaceData = (D3DKMDT_SHAREDPRIMARYSURFACEDATA *)(v4 + 10);
      goto LABEL_45;
    case 2:
      if ( !v4[11]
        || (v13 = (D3DKMDT_SHAREDPRIMARYSURFACEDATA *)(v4 + 10), !v4[10])
        || v4[13]
        || (v14 = v4[12]) == 0
        || v14 > 199 )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 3048;
        goto LABEL_73;
      }
LABEL_29:
      v26.pCreateSharedPrimarySurfaceData = v13;
      goto LABEL_45;
    case 3:
      if ( !v4[11] || (v13 = (D3DKMDT_SHAREDPRIMARYSURFACEDATA *)(v4 + 10), !v4[10]) || v4[12] )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 3030;
        goto LABEL_73;
      }
      goto LABEL_29;
  }
  if ( v4[6] != 4 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 3100;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid standard allocation type",
      3100LL,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_73:
    *v7 = -1073741811;
    goto LABEL_74;
  }
  if ( !v4[11]
    || !v4[10]
    || (v11 = v4[13]) == 0
    || v11 > 8
    || v4[15]
    || (v12 = v4[12]) == 0 && v11 != 7
    || v12 > 199
    || v4[14] )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 3069;
    goto LABEL_73;
  }
  v26.pCreateSharedPrimarySurfaceData = (D3DKMDT_SHAREDPRIMARYSURFACEDATA *)(v4 + 10);
LABEL_45:
  DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
    (DXGADAPTERSTOPRESETLOCKSHARED *)v24,
    (struct DXGADAPTER *)v10,
    1);
  if ( *((_DWORD *)v10 + 50) == 1 )
  {
    if ( v4[7] || v4[8] )
    {
      v18 = v10 + 405;
      StandardAllocationDriverData = ADAPTER_RENDER::DdiGetStandardAllocationDriverData(*v18, &v26, v16);
      *v7 = StandardAllocationDriverData;
      if ( StandardAllocationDriverData < 0 )
      {
        WdLogSingleEntry1(2LL, StandardAllocationDriverData);
        WdLogGlobalForLineNumber = 3121;
        goto LABEL_53;
      }
      v17 = v4[7];
      if ( v26.AllocationPrivateDriverDataSize > v17 || v26.ResourcePrivateDriverDataSize > v4[8] )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 3128;
        *v7 = -1073741811;
        goto LABEL_47;
      }
      v26.AllocationPrivateDriverDataSize = v4[7];
      if ( v17 )
      {
        v26.pAllocationPrivateDriverData = v7 + 9;
      }
    }
    else
    {
      v17 = 0;
      v26.AllocationPrivateDriverDataSize = 0;
      v18 = v10 + 405;
    }
    v26.ResourcePrivateDriverDataSize = v4[8];
    if ( v26.ResourcePrivateDriverDataSize )
    {
      v26.pResourcePrivateDriverData = (char *)v7 + v17 + 36;
    }
    v22 = ADAPTER_RENDER::DdiGetStandardAllocationDriverData(*v18, &v26, v16);
    *v7 = v22;
    if ( v22 >= 0 )
    {
      v7[1] = v26.AllocationPrivateDriverDataSize;
      v7[2] = v26.ResourcePrivateDriverDataSize;
      switch ( v26.StandardAllocationType )
      {
        case D3DKMDT_STANDARDALLOCATION_SHAREDPRIMARYSURFACE:
          goto LABEL_70;
        case D3DKMDT_STANDARDALLOCATION_SHADOWSURFACE:
          *(_OWORD *)(v7 + 3) = *(_OWORD *)v26.pCreateSharedPrimarySurfaceData;
          goto LABEL_47;
        case D3DKMDT_STANDARDALLOCATION_STAGINGSURFACE:
          pCreateSharedPrimarySurfaceData = v26.pCreateSharedPrimarySurfaceData;
          *(_QWORD *)(v7 + 3) = *(_QWORD *)v26.pCreateSharedPrimarySurfaceData;
          v7[5] = pCreateSharedPrimarySurfaceData->Format;
          goto LABEL_47;
        case D3DKMDT_STANDARDALLOCATION_GDISURFACE:
LABEL_70:
          *(D3DKMDT_SHAREDPRIMARYSURFACEDATA *)(v7 + 3) = *v26.pCreateSharedPrimarySurfaceData;
          goto LABEL_47;
      }
      WdLogSingleEntry0(2LL);
      v20 = 3169LL;
      v21 = L"Invalid standard allocation type";
      WdLogGlobalForLineNumber = 3169;
      goto LABEL_54;
    }
    WdLogSingleEntry1(2LL, v22);
    WdLogGlobalForLineNumber = 3148;
LABEL_53:
    v20 = *v7;
    v21 = L"DdiGetStandardAllocationDriverData failed: 0x%I64x";
LABEL_54:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v21, v20, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_47;
  }
  *v7 = -1073741130;
LABEL_47:
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v24);
LABEL_74:
  VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), v7, v6);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v7);
LABEL_76:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v25);
  return v9;
}
