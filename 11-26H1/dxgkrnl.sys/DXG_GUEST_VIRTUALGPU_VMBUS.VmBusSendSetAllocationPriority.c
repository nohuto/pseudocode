/*
 * XREFs of ?VmBusSendSetAllocationPriority@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEBVDXGDEVICE@@PEBU_D3DKMT_SETALLOCATIONPRIORITY@@@Z
 * Callers:
 *     ?SetAllocationPriority@DXGDEVICE@@QEAAJPEAU_D3DKMT_SETALLOCATIONPRIORITY@@E@Z
 * Callees:
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGRESOURCEREFERENCE@@QEAA@XZ
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ?GetAllocationUnsafe@DXGPROCESS@@QEAA?AVDXGALLOCATIONREFERENCE@@I@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetResourceUnsafe@DXGPROCESS@@QEAA?AVDXGRESOURCEREFERENCE@@I@Z
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?VmBusSendSyncMessageStatusReturn@DXG_VMBUS_CHANNEL_BASE@@QEAAJPEAEPEAUDXGKVMB_COMMAND_BASE@@IPEAU_MDL@@@Z
 *     __security_check_cookie
 *     RtlCopyFromUser
 */

__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSetAllocationPriority(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        struct DXGPROCESS *a2,
        _EX_RUNDOWN_REF *a3,
        const struct _D3DKMT_SETALLOCATIONPRIORITY *a4)
{
  int v8; // ebx
  UINT AllocationCount; // eax
  size_t v10; // r15
  unsigned int v11; // r13d
  unsigned int v12; // r8d
  struct DXGKVMB_COMMAND_BASE *v13; // rsi
  int v14; // eax
  D3DKMT_HANDLE hResource; // r8d
  __int64 i; // r15
  _EX_RUNDOWN_REF *v17; // [rsp+30h] [rbp-198h] BYREF
  struct DXGPROCESS *v18; // [rsp+38h] [rbp-190h]
  volatile void *Destination; // [rsp+40h] [rbp-188h]
  DXG_VMBUS_CHANNEL_BASE *v20; // [rsp+48h] [rbp-180h]
  _BYTE v21[32]; // [rsp+50h] [rbp-178h] BYREF
  struct DXGKVMB_COMMAND_BASE *v22[2]; // [rsp+70h] [rbp-158h] BYREF
  unsigned int v23; // [rsp+80h] [rbp-148h]

  v17 = a3;
  v18 = a2;
  v20 = this;
  *(_OWORD *)v22 = 0LL;
  v23 = 0;
  if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 438) <= 0x10u )
  {
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v22);
    return 0LL;
  }
  v8 = -1073741811;
  AllocationCount = a4->AllocationCount;
  if ( AllocationCount <= 0x20000 )
  {
    if ( a4->hResource )
    {
      v10 = 0LL;
      v11 = 4;
      v12 = 44;
    }
    else
    {
      if ( !AllocationCount )
      {
        goto LABEL_21;
      }
      v10 = 4 * AllocationCount;
      v11 = 4 * AllocationCount;
      v12 = 8 * AllocationCount + 40;
    }
    DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v22, this, v12, 0LL, 0LL, 0LL);
    v13 = v22[0];
    if ( !v22[0] )
    {
      v8 = -1073741801;
LABEL_22:
      WdLogSingleEntry1(3LL, v8);
      WdLogGlobalForLineNumber = 11136;
      goto LABEL_23;
    }
    v14 = *((_DWORD *)a2 + 122);
    *(_QWORD *)v22[0] = 0LL;
    *((_DWORD *)v13 + 2) = v14;
    *((_BYTE *)v13 + 12) = 0;
    *((_DWORD *)v13 + 3) &= 0x1FFu;
    *((_QWORD *)v13 + 2) = 59LL;
    *((_DWORD *)v13 + 6) = v17[59].Count;
    *((_DWORD *)v13 + 8) = a4->AllocationCount;
    Destination = (char *)v13 + v10 + 40;
    DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v21, (struct _KTHREAD **)a2);
    hResource = a4->hResource;
    if ( hResource )
    {
      DXGPROCESS::GetResourceUnsafe((__int64)a2, (DXGRESOURCEREFERENCE *)&v17, hResource);
      if ( !v17 )
      {
        DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v17);
LABEL_13:
        DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v21);
        goto LABEL_21;
      }
      *((_DWORD *)v13 + 7) = HIDWORD(v17[2].Ptr);
      DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v17);
    }
    else
    {
      RtlCopyFromUser((char *)v13 + 40, (volatile void *)a4->phAllocationList, v10);
      for ( i = 0LL; (unsigned int)i < a4->AllocationCount; i = (unsigned int)(i + 1) )
      {
        DXGPROCESS::GetAllocationUnsafe((__int64)v18, (DXGALLOCATIONREFERENCE *)&v17, *((_DWORD *)v13 + i + 10));
        if ( !v17 )
        {
          DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v17);
          goto LABEL_13;
        }
        *((_DWORD *)v13 + i + 10) = HIDWORD(v17[2].Ptr);
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v17);
      }
    }
    RtlCopyFromUser(Destination, (volatile void *)a4->pPriorities, v11);
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v21);
    v8 = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessageStatusReturn(
           (struct _KTHREAD **)v20,
           (unsigned __int8 *)v22[1],
           v22[0],
           v23);
  }
LABEL_21:
  if ( v8 < 0 )
  {
    goto LABEL_22;
  }
LABEL_23:
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v22);
  return (unsigned int)v8;
}
