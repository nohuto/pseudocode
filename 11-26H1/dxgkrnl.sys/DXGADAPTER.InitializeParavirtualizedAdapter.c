/*
 * XREFs of ?InitializeParavirtualizedAdapter@DXGADAPTER@@QEAAJPEAUDRIVER_WORKAROUNDS@@@Z
 * Callers:
 *     ?Initialize@DXGADAPTER@@QEAAJPEAU_DEVICE_OBJECT@@PEAU_DXGK_ADAPTER_CAPS@@@Z
 * Callees:
 *     ?CopyDriverStore@DXGADAPTER@@QEAAJXZ
 *     ?CopyRegistryKeys@DXGADAPTER@@QEAAJXZ
 *     ?CreateVmBusChannel@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGADAPTER@@@Z
 *     ?EnsureVmBusInterface@DXGGLOBAL@@QEAAJXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetMmioSpaceInfo@DXG_GUEST_GLOBAL_VMBUS@@QEAAJPEA_K0@Z
 *     ?HandleVirtualMachineReset@DXGGLOBAL@@QEAAXXZ
 *     ?VmBusSendGetInternalAdapterInfo19h1@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAUDXGKVMB_COMMAND_GETINTERNALADAPTERINFO_RETURN1@@@Z
 *     ?VmBusSendGetInternalAdapterInfo@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAUDXGKVMB_COMMAND_GETINTERNALADAPTERINFO_RETURN@@@Z
 *     ?VmBusSendLogEvent@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAXJW4DXGKVMB_EVENT_SCENARIO@@I_K1@Z
 *     ?VmBusSendOpenAdapter@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAIPEBU_LUID@@@Z
 *     ?VmBusSendQueryAdapterInfo@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAU_D3DKMT_QUERYADAPTERINFO@@I@Z
 *     ?VmBusSendSetIoSpaceRegion@DXG_GUEST_GLOBAL_VMBUS@@QEAAJ_K0I@Z
 *     __security_check_cookie
 *     DpiGetAdapterInfo
 *     DpiSetDriverVersion
 *     DpReadDeviceSpace
 *     DpWriteDeviceSpace
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqqqqxx_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall DXGADAPTER::InitializeParavirtualizedAdapter(DXGADAPTER *this, struct DRIVER_WORKAROUNDS *a2)
{
  __int64 v4; // r14
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // eax
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  struct DXGGLOBAL *Global; // rax
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  int VmBusChannel; // eax
  __int64 v20; // rdi
  __int64 v21; // rbx
  int v22; // eax
  struct DXGGLOBAL *v23; // rax
  DXG_GUEST_VIRTUALGPU_VMBUS *v24; // rcx
  int InternalAdapterInfo; // eax
  int InternalAdapterInfo19h1; // eax
  struct DXGGLOBAL *v27; // rax
  int v28; // edx
  unsigned int v29; // eax
  struct DXGGLOBAL *v30; // rax
  int v31; // edx
  unsigned int v32; // ecx
  __int64 v33; // rcx
  int AdapterInfo; // eax
  char v35; // cl
  char v36; // al
  int v37; // eax
  DXGGLOBAL *v38; // rax
  DXGGLOBAL *v39; // rax
  int v40; // eax
  int v41; // eax
  int v42; // eax
  DXG_GUEST_GLOBAL_VMBUS *v43; // rbx
  int MmioSpaceInfo; // eax
  struct DXGGLOBAL *v45; // rax
  int v46; // eax
  int v47; // eax
  __int64 v48; // rcx
  __int64 v49; // r8
  int v50; // eax
  __int64 v51; // rcx
  __int64 v52; // r8
  __int64 v53; // r8
  __int64 v55; // [rsp+20h] [rbp-E0h]
  __int64 v56; // [rsp+20h] [rbp-E0h]
  __int64 v57; // [rsp+28h] [rbp-D8h]
  __int64 v58; // [rsp+28h] [rbp-D8h]
  __int64 v59; // [rsp+30h] [rbp-D0h]
  __int64 v60; // [rsp+38h] [rbp-C8h]
  ULONG v61; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v62; // [rsp+54h] [rbp-ACh] BYREF
  int v63; // [rsp+58h] [rbp-A8h] BYREF
  _D3DKMT_QUERYADAPTERINFO v64; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v65; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int64 v66; // [rsp+80h] [rbp-80h] BYREF
  int v67; // [rsp+88h] [rbp-78h] BYREF
  __int128 v68; // [rsp+8Ch] [rbp-74h]
  __int64 v69; // [rsp+9Ch] [rbp-64h]
  _QWORD v70[89]; // [rsp+A8h] [rbp-58h] BYREF

  *((_BYTE *)this + 209) = 1;
  v62 = 0;
  v61 = 0;
  v4 = 4LL;
  v5 = DpReadDeviceSpace(*((_QWORD *)this + 27), 0, &v62, 0xD0u, 4u, &v61);
  if ( v5 < 0 || v61 != 4 )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v7, v6, v8) + 24) = v5;
    WdLogGlobalForLineNumber = 6621;
    goto LABEL_10;
  }
  if ( v62 >= 0x28 )
  {
    v9 = 45;
    if ( v62 < 0x2D )
    {
      v9 = v62;
    }
    v63 = v9;
    *((_DWORD *)DXGGLOBAL::GetGlobal() + 438) = v9;
    v10 = DpWriteDeviceSpace(*((_QWORD *)this + 27), 0, &v63, 0xD0u, 4u, &v61);
    if ( v10 < 0 || v61 != 4 )
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v12, v11, v13) + 24) = v10;
      WdLogGlobalForLineNumber = 6636;
LABEL_10:
      v62 = 0;
    }
  }
  *((_DWORD *)DXGGLOBAL::GetGlobal() + 439) = v62;
  Global = DXGGLOBAL::GetGlobal();
  v15 = DpReadDeviceSpace(*((_QWORD *)this + 27), 0, (char *)Global + 1760, 0xDCu, 4u, &v61);
  if ( v15 < 0 || v61 != 4 )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v17, v16, v18) + 24) = v15;
    WdLogGlobalForLineNumber = 6651;
  }
  VmBusChannel = DXG_GUEST_VIRTUALGPU_VMBUS::CreateVmBusChannel((struct VMBCHANNEL__ **)this + 597, this);
  v20 = VmBusChannel;
  if ( VmBusChannel < 0 )
  {
    LODWORD(v21) = 1;
    v4 = 1LL;
    goto LABEL_62;
  }
  v22 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendOpenAdapter(
          (DXGADAPTER *)((char *)this + 4776),
          (const struct _LUID *)(*(_QWORD *)(*((_QWORD *)this + 27) + 64LL) + 2696LL));
  *((_DWORD *)this + 1216) = v22;
  if ( !v22 )
  {
    v21 = 2LL;
    v20 = -1073741823LL;
LABEL_18:
    v4 = v21;
    goto LABEL_62;
  }
  memset(v70, 0, sizeof(v70));
  v23 = DXGGLOBAL::GetGlobal();
  v24 = (DXGADAPTER *)((char *)this + 4776);
  if ( *((_DWORD *)v23 + 438) <= 0x10u )
  {
    InternalAdapterInfo19h1 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendGetInternalAdapterInfo19h1(
                                v24,
                                (struct DXGKVMB_COMMAND_GETINTERNALADAPTERINFO_RETURN1 *)v70);
    v20 = InternalAdapterInfo19h1;
    if ( InternalAdapterInfo19h1 < 0 )
    {
LABEL_23:
      LODWORD(v21) = v4;
      goto LABEL_62;
    }
  }
  else
  {
    InternalAdapterInfo = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendGetInternalAdapterInfo(
                            v24,
                            (struct DXGKVMB_COMMAND_GETINTERNALADAPTERINFO_RETURN *)v70);
    v20 = InternalAdapterInfo;
    if ( InternalAdapterInfo < 0 )
    {
      v21 = 3LL;
      goto LABEL_18;
    }
  }
  *(_DWORD *)a2 ^= ((HIDWORD(v70[1]) >> 3 << 17) ^ *(_DWORD *)a2) & 0x20000;
  v27 = DXGGLOBAL::GetGlobal();
  v28 = *(_DWORD *)a2;
  if ( *((_DWORD *)v27 + 438) < 0x26u )
  {
    if ( (v70[1] & 0x1000000000LL) != 0 )
    {
      v29 = v28 & 0xFFFE7FFF | 0x10000;
    }
    else
    {
      v29 = v28 & 0xFFFE7FFF;
    }
  }
  else
  {
    v29 = v28 & 0xFFFE7FFF | ((WORD2(v70[1]) & 0x180) << 8);
  }
  *(_DWORD *)a2 = v29;
  v30 = DXGGLOBAL::GetGlobal();
  v31 = *(_DWORD *)a2;
  if ( *((_DWORD *)v30 + 438) < 0x29u )
  {
    v32 = v31 & 0xFFE3FFFF;
  }
  else
  {
    v32 = v31 & 0xFFE3FFFF | ((WORD2(v70[1]) & 0xC00) << 8) & 0xFFEFFFFF | ((WORD2(v70[1]) & 0x200) << 11);
  }
  *(_DWORD *)a2 = v32;
  if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 438) >= 0x22u )
  {
    *(_QWORD *)((char *)this + 4884) = v70[88];
  }
  if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 438) >= 0x28u && (v70[1] & 0x4000000000LL) != 0 )
  {
    *((_BYTE *)DXGGLOBAL::GetGlobal() + 1764) = 1;
  }
  if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 438) >= 0x10u )
  {
    DpiSetDriverVersion(*((_QWORD *)this + 27), v70[1], &v70[3], &v70[23]);
  }
  v33 = *((_QWORD *)this + 27);
  *((_BYTE *)this + 1897) = 1;
  AdapterInfo = DpiGetAdapterInfo(v33, (char *)this + 1856, (char *)this + 288, (_OWORD *)this + 150);
  v20 = AdapterInfo;
  if ( AdapterInfo < 0 )
  {
    goto LABEL_40;
  }
  v35 = BYTE4(v70[1]);
  v36 = BYTE4(v70[1]);
  *((_DWORD *)this + 111) = v70[0] & 0x10 | v70[0] & 8 | *((_DWORD *)this + 111) & 0xFFFFFFE7;
  *((_BYTE *)this + 210) = v36 & 1;
  *((_BYTE *)this + 211) = (v35 & 4) != 0;
  v37 = 2;
  if ( HIDWORD(v70[0]) < 2 )
  {
    v37 = HIDWORD(v70[0]);
  }
  *((_DWORD *)this + 794) = v37;
  *(_QWORD *)((char *)this + 4876) = v70[2];
  if ( (v35 & 2) != 0 )
  {
    v38 = DXGGLOBAL::GetGlobal();
    DXGGLOBAL::HandleVirtualMachineReset(v38);
  }
  v39 = DXGGLOBAL::GetGlobal();
  v40 = DXGGLOBAL::EnsureVmBusInterface(v39);
  v20 = v40;
  if ( v40 < 0 )
  {
LABEL_40:
    v4 = 5LL;
    goto LABEL_23;
  }
  if ( *((_BYTE *)DXGGLOBAL::GetGlobal() + 1764) )
  {
    *((_QWORD *)this + 598) = **((_QWORD **)DXGGLOBAL::GetGlobal() + 212);
  }
  v63 = 0;
  v64.pPrivateDriverData = &v63;
  v64.hAdapter = 0;
  *(_QWORD *)&v64.PrivateDriverDataSize = 4LL;
  v64.Type = KMTQAITYPE_PHYSICALADAPTERCOUNT;
  v41 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendQueryAdapterInfo((DXGADAPTER *)((char *)this + 4776), 0LL, &v64);
  v20 = v41;
  if ( v41 < 0 )
  {
    WdLogSingleEntry1(2LL, v41);
    WdLogGlobalForLineNumber = 6816;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"KMTQAITYPE_PHYSICALADAPTERCOUNT failed: 0x%I64x",
      v20,
      0LL,
      0LL,
      0LL,
      0LL);
    v4 = 11LL;
    goto LABEL_23;
  }
  *((_DWORD *)this + 74) = v63;
  if ( !*((_DWORD *)this + 105) && !*((_DWORD *)this + 106) )
  {
    v69 = 0LL;
    v64.hAdapter = 0;
    v64.pPrivateDriverData = &v67;
    *(_QWORD *)&v64.PrivateDriverDataSize = 28LL;
    v67 = 0;
    v68 = 0LL;
    v64.Type = KMTQAITYPE_PHYSICALADAPTERDEVICEIDS;
    v42 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendQueryAdapterInfo((DXGADAPTER *)((char *)this + 4776), 0LL, &v64);
    v20 = v42;
    if ( v42 < 0 )
    {
      WdLogSingleEntry1(2LL, v42);
      WdLogGlobalForLineNumber = 6838;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"KMTQAITYPE_PHYSICALADAPTERDEVICEIDS failed: 0x%I64x",
        v20,
        0LL,
        0LL,
        0LL,
        0LL);
      v4 = 12LL;
      goto LABEL_23;
    }
    *(_OWORD *)((char *)this + 420) = v68;
    *((_DWORD *)this + 109) = v69;
  }
  v66 = 0LL;
  v65 = 0LL;
  v43 = (DXG_GUEST_GLOBAL_VMBUS *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 212);
  MmioSpaceInfo = DXG_GUEST_GLOBAL_VMBUS::GetMmioSpaceInfo(v43, &v66, &v65);
  v20 = MmioSpaceInfo;
  if ( MmioSpaceInfo < 0 )
  {
    v4 = 6LL;
    goto LABEL_23;
  }
  v45 = DXGGLOBAL::GetGlobal();
  v46 = DXG_GUEST_GLOBAL_VMBUS::VmBusSendSetIoSpaceRegion(v43, v66, v65, *((_DWORD *)v45 + 431));
  v20 = v46;
  if ( v46 < 0 )
  {
    v4 = 7LL;
    goto LABEL_23;
  }
  if ( (*((_DWORD *)this + 111) & 8) != 0 || (v47 = DXGADAPTER::CopyDriverStore(this), v20 = v47, v47 >= 0) )
  {
    v50 = DXGADAPTER::CopyRegistryKeys(this);
    LODWORD(v20) = v50;
    if ( v50 >= 0 )
    {
      return (unsigned int)v20;
    }
    WdLogSingleEntry2(3LL, v50, 9LL);
    LODWORD(v20) = 0;
    WdLogGlobalForLineNumber = 6905;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100000000LL) != 0 )
    {
      LODWORD(v57) = 0;
      LODWORD(v55) = 0;
      McTemplateK0pqqqqxx_EtwWriteTransfer(v51, &VirtualGpuGuestEvent, v52, this, v55, v57, 0, 9, 0LL, 0LL);
    }
    LODWORD(v21) = 9;
    goto LABEL_70;
  }
  LODWORD(v21) = 8;
  v4 = 8LL;
LABEL_62:
  WdLogSingleEntry2(2LL, v20, v4);
  WdLogGlobalForLineNumber = 6911;
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Status:0x%I64x Reason: 0x%I64x ", v20, v4, 0LL, 0LL, 0LL);
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
  {
    LODWORD(v60) = v21;
    LODWORD(v59) = 0;
    LODWORD(v58) = v20;
    LODWORD(v56) = 0;
    McTemplateK0pqqqqxx_EtwWriteTransfer(v48, &VirtualGpuGuestEventFailure, v49, this, v56, v58, v59, v60, 0LL, 0LL);
  }
  if ( (_DWORD)v21 != 1 )
  {
LABEL_70:
    if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 438) >= 0x1Au )
    {
      DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendLogEvent((DXGADAPTER *)((char *)this + 4776), v20, v53, v21);
    }
  }
  return (unsigned int)v20;
}
