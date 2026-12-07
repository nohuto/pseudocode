/*
 * XREFs of ?VmBusSendIsSyncObjectSignaled@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGSYNCOBJECT@@IPEAE@Z
 * Callers:
 *     ?IsFenceObjectSignaled@@YAJIPEAVDXGPROCESS@@PEAVDXGCONTEXT@@PEAH@Z
 * Callees:
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ?GetHostHandle@DXGSYNCOBJECT@@QEAAIIE@Z
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?VmBusSendSyncMessageStatusReturn@DXG_VMBUS_CHANNEL_BASE@@QEAAJPEAEPEAUDXGKVMB_COMMAND_BASE@@IPEAU_MDL@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendIsSyncObjectSignaled(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        struct DXGPROCESS *a2,
        struct DXGSYNCOBJECT *a3,
        int a4,
        unsigned __int8 *a5)
{
  _BYTE *v9; // rbx
  int HostHandle; // eax
  int v12; // edx
  int v13; // eax
  unsigned int v14; // ebx
  PVOID P[2]; // [rsp+30h] [rbp-158h] BYREF
  unsigned int v16; // [rsp+40h] [rbp-148h]
  char v17; // [rsp+44h] [rbp-144h] BYREF

  v16 = 0;
  *(_OWORD *)P = 0LL;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)P, this, 0x20u, 0LL, 0LL, 0LL);
  v9 = P[0];
  if ( P[0] )
  {
    HostHandle = DXGSYNCOBJECT::GetHostHandle(a3, a4);
    v12 = *((_DWORD *)a2 + 122);
    v9[12] = 0;
    *((_DWORD *)v9 + 3) &= 0x1FFu;
    *(_QWORD *)v9 = 0LL;
    *((_DWORD *)v9 + 2) = v12;
    *((_QWORD *)v9 + 2) = 46LL;
    *((_DWORD *)v9 + 6) = HostHandle;
    v13 = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessageStatusReturn(
            (struct _KTHREAD **)this,
            (unsigned __int8 *)P[1],
            (struct DXGKVMB_COMMAND_BASE *)P[0],
            v16);
    v14 = v13;
    if ( v13 < 0 )
    {
      if ( v13 == -1071775484 )
      {
        *a5 = 0;
        v14 = 0;
      }
      DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)P);
      return v14;
    }
    else
    {
      *a5 = 1;
      DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)P);
      return 0LL;
    }
  }
  else
  {
    if ( P[1] )
    {
      if ( P[1] != &v17 )
      {
        ExFreePoolWithTag(P[1], 'MvxD');
      }
    }
    return 3221225495LL;
  }
}
