/*
 * XREFs of ?VmBusSendDdiQueryAdapterInfo@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEBU_DXGKARG_QUERYADAPTERINFO@@@Z
 * Callers:
 *     ?DdiQueryAdapterInfo@DXGADAPTER@@QEAAJPEAU_DXGKARG_QUERYADAPTERINFO@@@Z
 * Callees:
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?VmBusSendSyncMessage@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAUDXGVMBUSMESSAGE@@PEAXPEAI@Z
 *     __security_check_cookie
 *     memmove
 */

__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendDdiQueryAdapterInfo(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        const struct _DXGKARG_QUERYADAPTERINFO *a2)
{
  UINT OutputDataSize; // edi
  unsigned int v5; // edx
  UINT InputDataSize; // ebx
  _DWORD *v7; // rsi
  char *v9; // rbx
  int v10; // ebp
  unsigned int v11[4]; // [rsp+30h] [rbp-158h] BYREF
  PVOID P[2]; // [rsp+40h] [rbp-148h] BYREF
  int v13; // [rsp+50h] [rbp-138h]
  char v14; // [rsp+54h] [rbp-134h] BYREF

  OutputDataSize = a2->OutputDataSize;
  v5 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 438);
  if ( a2->Type == DXGKQAITYPE_DRIVERCAPS )
  {
    if ( (v5 < 0x28 ? 584 : 592) < OutputDataSize )
    {
      OutputDataSize = v5 < 0x28 ? 584 : 592;
    }
  }
  else if ( a2->Type == DXGKQAITYPE_PHYSICALADAPTERCAPS && (v5 < 0x1B ? 24 : 32) < OutputDataSize )
  {
    OutputDataSize = v5 < 0x1B ? 24 : 32;
  }
  InputDataSize = a2->InputDataSize;
  v11[0] = (OutputDataSize + 7) & 0xFFFFFFF8;
  *(_OWORD *)P = 0LL;
  v13 = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)P, this, v11[0] + InputDataSize + 40, 0LL, 0LL, 0LL);
  v7 = P[0];
  if ( P[0] )
  {
    *((_BYTE *)P[0] + 12) = 0;
    v7[3] &= 0x1FFu;
    *(_QWORD *)v7 = 0LL;
    v7[2] = 0;
    *((_QWORD *)v7 + 2) = 3LL;
    v7[6] = a2->Type;
    v7[7] = a2->InputDataSize;
    v7[8] = OutputDataSize;
    memmove(v7 + 9, a2->pInputData, a2->InputDataSize);
    v9 = (char *)v7 + InputDataSize + 40;
    v10 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(
            (struct _KTHREAD **)this,
            (struct DXGVMBUSMESSAGE *)P,
            v9,
            v11);
    if ( v10 >= 0 )
    {
      if ( v11[0] >= OutputDataSize )
      {
        switch ( v7[6] )
        {
          case 1:
            *((_DWORD *)v9 + 12) &= 0x3Fu;
            *((_DWORD *)v9 + 13) &= ~0x80000000;
            *((_DWORD *)v9 + 15) &= 0x7Fu;
            *((_DWORD *)v9 + 16) &= 0x1FFFu;
            *((_DWORD *)v9 + 17) &= 0x3FFFFu;
            *((_DWORD *)v9 + 144) &= 0x3FFu;
            if ( *((int *)v9 + 84) > 12800 )
            {
              *((_DWORD *)v9 + 84) = 12800;
            }
            break;
          case 0xD:
            *(_DWORD *)v9 &= 0x7FFFu;
            *((_DWORD *)v9 + 5) &= 1u;
            break;
          case 0xF:
            *((_DWORD *)v9 + 4) &= 0x1FFu;
            break;
        }
        if ( OutputDataSize >= a2->OutputDataSize )
        {
          OutputDataSize = a2->OutputDataSize;
        }
        memmove(a2->pOutputData, v9, OutputDataSize);
      }
      else
      {
        v10 = -1073741823;
      }
    }
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)P);
    return (unsigned int)v10;
  }
  else
  {
    if ( P[1] )
    {
      if ( P[1] != &v14 )
      {
        ExFreePoolWithTag(P[1], 'MvxD');
      }
    }
    return 3221225495LL;
  }
}
