/*
 * XREFs of ?VmBusSendOfferAllocations@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEBVDXGDEVICE@@PEBU_D3DKMT_OFFERALLOCATIONS@@PEBI@Z
 * Callers:
 *     ?OfferAllocations@DXGDEVICE@@QEAAJPEAU_D3DKMT_OFFERALLOCATIONS@@E@Z
 * Callees:
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGRESOURCEREFERENCE@@QEAA@PEAVDXGRESOURCE@@@Z
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGRESOURCEREFERENCE@@QEAA@XZ
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?VmBusSendSyncMessageStatusReturn@DXG_VMBUS_CHANNEL_BASE@@QEAAJPEAEPEAUDXGKVMB_COMMAND_BASE@@IPEAU_MDL@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendOfferAllocations(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        struct DXGPROCESS *a2,
        const struct DXGDEVICE *a3,
        const struct _D3DKMT_OFFERALLOCATIONS *a4,
        const unsigned int *a5)
{
  UINT NumAllocations; // r8d
  struct DXGKVMB_COMMAND_BASE *v10; // rbx
  __int64 v11; // rsi
  UINT i; // r15d
  unsigned int v13; // eax
  __int64 v14; // r9
  unsigned int v15; // ecx
  int v16; // ecx
  _EX_RUNDOWN_REF *v17; // rdx
  UINT j; // r15d
  unsigned int v19; // eax
  __int64 v20; // r9
  unsigned int v21; // ecx
  int v22; // ecx
  _EX_RUNDOWN_REF *v23; // rdx
  int v24; // eax
  _EX_RUNDOWN_REF *v25; // [rsp+50h] [rbp-B0h] BYREF
  const unsigned int *v26; // [rsp+58h] [rbp-A8h]
  const struct DXGDEVICE *v27; // [rsp+60h] [rbp-A0h]
  DXG_VMBUS_CHANNEL_BASE *v28; // [rsp+68h] [rbp-98h]
  _BYTE v29[32]; // [rsp+70h] [rbp-90h] BYREF
  struct DXGKVMB_COMMAND_BASE *v30[2]; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v31; // [rsp+A0h] [rbp-60h]

  v27 = a3;
  NumAllocations = a4->NumAllocations;
  v28 = this;
  v26 = a5;
  if ( NumAllocations > 0x8000 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 10850;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"NumAllocations is invalid", 10850LL, 0LL, 0LL, 0LL, 0LL);
    return -1073741811LL;
  }
  *(_OWORD *)v30 = 0LL;
  v31 = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v30, this, 4 * NumAllocations + 44, 0LL, 0LL, 0LL);
  v10 = v30[0];
  if ( !v30[0] )
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 10859;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate storage for input buffer",
      10859LL,
      0LL,
      0LL,
      0LL,
      0LL);
    LODWORD(v11) = -1073741811;
    goto LABEL_35;
  }
  *((_BYTE *)v30[0] + 12) = 0;
  *((_DWORD *)v10 + 3) &= 0x1FFu;
  LODWORD(v11) = -1073741811;
  *((_DWORD *)v10 + 2) = 0;
  *(_QWORD *)v10 = 0LL;
  *((_QWORD *)v10 + 2) = 57LL;
  *((_DWORD *)v10 + 6) = *((_DWORD *)a3 + 118);
  *((_DWORD *)v10 + 2) = *((_DWORD *)a2 + 122);
  *((_DWORD *)v10 + 7) = a4->NumAllocations;
  *((_DWORD *)v10 + 8) = a4->Priority;
  *((_DWORD *)v10 + 9) = a4->Flags.0;
  if ( a4->pResources )
  {
    *((_BYTE *)v10 + 40) = 1;
    DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v29, (struct _KTHREAD **)a2);
    for ( i = 0; ; ++i )
    {
      if ( i >= a4->NumAllocations )
      {
        goto LABEL_33;
      }
      v13 = (v26[i] >> 6) & 0xFFFFFF;
      if ( v13 >= *((_DWORD *)a2 + 74) )
      {
        goto LABEL_14;
      }
      v14 = *((_QWORD *)a2 + 35);
      v15 = *(_DWORD *)(v14 + 16LL * v13 + 8);
      if ( v26[i] >> 30 != ((v15 >> 5) & 3) )
      {
        goto LABEL_14;
      }
      if ( (v15 & 0x2000) != 0 )
      {
        goto LABEL_14;
      }
      v16 = v15 & 0x1F;
      if ( !v16 )
      {
        goto LABEL_14;
      }
      if ( v16 != 4 )
      {
        break;
      }
      v17 = *(_EX_RUNDOWN_REF **)(v14 + 16LL * v13);
LABEL_15:
      DXGRESOURCEREFERENCE::DXGRESOURCEREFERENCE((DXGRESOURCEREFERENCE *)&v25, v17);
      if ( !v25 )
      {
        WdLogSingleEntry3(3LL, (__int64)v27, v26[i], -1073741811LL);
        WdLogGlobalForLineNumber = 10881;
        DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v25);
        goto LABEL_32;
      }
      *((_DWORD *)v10 + i + 11) = HIDWORD(v25[2].Ptr);
      DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v25);
    }
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 318;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_14:
    v17 = 0LL;
    goto LABEL_15;
  }
  *((_BYTE *)v10 + 40) = 0;
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v29, (struct _KTHREAD **)a2);
  for ( j = 0; ; ++j )
  {
    if ( j >= a4->NumAllocations )
    {
LABEL_33:
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v29);
      v24 = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessageStatusReturn(
              (struct _KTHREAD **)v28,
              (unsigned __int8 *)v30[1],
              v30[0],
              v31);
      v11 = v24;
      if ( v24 < 0 )
      {
        WdLogSingleEntry1(2LL, v24);
        WdLogGlobalForLineNumber = 10909;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"VmBusSendOfferAllocations failed: 0x%I64x",
          v11,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      goto LABEL_35;
    }
    v19 = (v26[j] >> 6) & 0xFFFFFF;
    if ( v19 >= *((_DWORD *)a2 + 74) )
    {
      goto LABEL_27;
    }
    v20 = *((_QWORD *)a2 + 35);
    v21 = *(_DWORD *)(v20 + 16LL * v19 + 8);
    if ( v26[j] >> 30 != ((v21 >> 5) & 3) )
    {
      goto LABEL_27;
    }
    if ( (v21 & 0x2000) != 0 )
    {
      goto LABEL_27;
    }
    v22 = v21 & 0x1F;
    if ( !v22 )
    {
      goto LABEL_27;
    }
    if ( v22 != 5 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 318;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_27:
      v23 = 0LL;
      goto LABEL_28;
    }
    v23 = *(_EX_RUNDOWN_REF **)(v20 + 16LL * v19);
LABEL_28:
    DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v25, v23);
    if ( !v25 )
    {
      break;
    }
    *((_DWORD *)v10 + j + 11) = HIDWORD(v25[2].Ptr);
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v25);
  }
  WdLogSingleEntry3(3LL, (__int64)v27, v26[j], -1073741811LL);
  WdLogGlobalForLineNumber = 10899;
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v25);
LABEL_32:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v29);
LABEL_35:
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v30);
  return (unsigned int)v11;
}
