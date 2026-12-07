/*
 * XREFs of ?VmBusSendCreateDevice@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAIIU_D3DKMT_CREATEDEVICEFLAGS@@EPEAVCRefCountedBuffer@@@Z
 * Callers:
 *     ?Initialize@DXGDEVICE@@QEAAJEE@Z
 * Callees:
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?RefCountedBufferRelease@CRefCountedBuffer@@QEAAXXZ
 *     ?VmBusSendSyncMessage@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAUDXGVMBUSMESSAGE@@PEAXPEAI@Z
 *     __security_check_cookie
 */

__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendCreateDevice(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        int a2,
        struct _D3DKMT_CREATEDEVICEFLAGS a3,
        char a4,
        struct CRefCountedBuffer *Entry)
{
  __int64 v10; // rax
  unsigned int v11; // ebx
  unsigned int v12[4]; // [rsp+30h] [rbp-158h] BYREF
  __int128 v13; // [rsp+40h] [rbp-148h] BYREF
  int v14; // [rsp+50h] [rbp-138h]
  char v15[8]; // [rsp+160h] [rbp-28h] BYREF

  if ( g_VgpuDisableCreateDevice )
  {
    return 0LL;
  }
  v14 = 0;
  v13 = 0LL;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v13, this, 0x28u, 0LL, 0LL, 0LL);
  v10 = v13;
  if ( (_QWORD)v13 )
  {
    *(_BYTE *)(v13 + 12) = 0;
    *(_DWORD *)(v10 + 12) &= 0x1FFu;
    *(_QWORD *)v10 = 0LL;
    *(_DWORD *)(v10 + 8) = a2;
    *(_QWORD *)(v10 + 16) = 0LL;
    *(struct _D3DKMT_CREATEDEVICEFLAGS *)(v10 + 24) = a3;
    *(_BYTE *)(v10 + 28) = a4;
    *(_QWORD *)(v10 + 32) = Entry;
    v12[0] = 8;
    _InterlockedIncrement((volatile signed __int32 *)Entry + 3);
    v11 = 0;
    if ( (int)DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(
                (struct _KTHREAD **)this,
                (struct DXGVMBUSMESSAGE *)&v13,
                v15,
                v12) < 0
      || (v11 = *(_DWORD *)v15) == 0 )
    {
      CRefCountedBuffer::RefCountedBufferRelease(Entry);
    }
  }
  else
  {
    v11 = 0;
  }
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v13);
  return v11;
}
