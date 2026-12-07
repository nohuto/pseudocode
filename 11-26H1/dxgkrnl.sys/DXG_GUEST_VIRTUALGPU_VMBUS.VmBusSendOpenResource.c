/*
 * XREFs of ?VmBusSendOpenResource@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@EIIIPEAI2@Z
 * Callers:
 *     ??$OpenResource@U_D3DKMT_OPENRESOURCE@@@DXGDEVICE@@QEAAJPEAU_D3DKMT_OPENRESOURCE@@IPEAU_DXGSHAREDALLOCOBJECT@@IPEAVCOREDEVICEACCESS@@HPEAU_EPROCESS@@PEAIPEA_K@Z
 *     ??$OpenResource@U_D3DKMT_OPENRESOURCEFROMNTHANDLE@@@DXGDEVICE@@QEAAJPEAU_D3DKMT_OPENRESOURCEFROMNTHANDLE@@IPEAU_DXGSHAREDALLOCOBJECT@@IPEAVCOREDEVICEACCESS@@HPEAU_EPROCESS@@PEAIPEA_K@Z
 * Callees:
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?GetHostProcess@DXGPROCESS@@QEAAIXZ
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?VmBusSendSyncMessage@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAUDXGVMBUSMESSAGE@@PEAXPEAI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendOpenResource(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        struct DXGPROCESS *a2,
        struct DXGDEVICE *a3,
        char a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7,
        unsigned int *a8,
        unsigned int *a9)
{
  _DWORD *v13; // rbx
  int v15; // edi
  char *v16; // rax
  unsigned int *v17; // rsi
  unsigned int v18; // edx
  __int64 v19; // rcx
  unsigned int v20[4]; // [rsp+50h] [rbp-B0h] BYREF
  PVOID P[2]; // [rsp+60h] [rbp-A0h] BYREF
  int v22; // [rsp+70h] [rbp-90h]
  char v23; // [rsp+74h] [rbp-8Ch] BYREF

  v22 = 0;
  *(_OWORD *)P = 0LL;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)P, this, 0x30u, 0LL, 0LL, 0LL);
  v13 = P[0];
  if ( P[0] )
  {
    v13[2] = DXGPROCESS::GetHostProcess(a2);
    *((_BYTE *)v13 + 12) = 0;
    v13[3] &= 0x1FFu;
    *(_QWORD *)v13 = 0LL;
    *((_QWORD *)v13 + 2) = 32LL;
    v13[6] = *((_DWORD *)a3 + 118);
    v13[8] = a5;
    v13[10] = a7;
    *((_BYTE *)v13 + 28) = a4;
    v13[9] = a6;
    if ( a6 < 0x8000 )
    {
      v16 = (char *)operator new[]((4 * a6 + 15) & 0xFFFFFFF8, 0x4B677844u, POOL_FLAG_NON_PAGED);
      v17 = (unsigned int *)v16;
      if ( v16 )
      {
        v20[0] = (4 * a6 + 15) & 0xFFFFFFF8;
        v15 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(
                (struct _KTHREAD **)this,
                (struct DXGVMBUSMESSAGE *)P,
                v16,
                v20);
        if ( v15 < 0 || (v15 = -1073741823, v20[0] < ((4 * a6 + 15) & 0xFFFFFFF8)) || (v15 = v17[1], v15 < 0) )
        {
          WdLogSingleEntry1(2LL, v15);
          WdLogGlobalForLineNumber = 10774;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"VmBusSendOpenResource failed: 0x%I64x",
            v15,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        else
        {
          v18 = 0;
          for ( *a8 = *v17; v18 < a6; a9[v19] = v17[v19 + 2] )
          {
            v19 = v18++;
          }
        }
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v17);
      }
      else
      {
        v15 = -1073741801;
      }
    }
    else
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 10740;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"NumAllocatoins is invalid",
        10740LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v15 = -1073741811;
    }
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)P);
    return (unsigned int)v15;
  }
  else
  {
    if ( P[1] )
    {
      if ( P[1] != &v23 )
      {
        ExFreePoolWithTag(P[1], 'MvxD');
      }
    }
    return 3221225495LL;
  }
}
