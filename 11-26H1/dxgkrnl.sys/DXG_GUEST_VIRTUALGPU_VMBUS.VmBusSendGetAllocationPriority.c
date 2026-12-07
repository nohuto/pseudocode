/*
 * XREFs of ?VmBusSendGetAllocationPriority@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEBVDXGDEVICE@@PEAU_D3DKMT_GETALLOCATIONPRIORITY@@@Z
 * Callers:
 *     ?GetAllocationPriority@DXGDEVICE@@QEAAJPEBU_D3DKMT_GETALLOCATIONPRIORITY@@E@Z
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
 *     ?VmBusSendSyncMessage@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAUDXGVMBUSMESSAGE@@PEAXPEAI@Z
 *     __security_check_cookie
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendGetAllocationPriority(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        struct DXGPROCESS *a2,
        const struct DXGDEVICE *a3,
        struct _D3DKMT_GETALLOCATIONPRIORITY *a4)
{
  int v7; // r14d
  int v9; // ebx
  UINT AllocationCount; // eax
  unsigned int v11; // esi
  unsigned int v12; // r15d
  unsigned int v13; // r8d
  struct _KTHREAD **v14; // r14
  __int64 v15; // rbx
  int v16; // eax
  D3DKMT_HANDLE hResource; // r8d
  __int64 i; // rsi
  char *v19; // rsi
  unsigned int v20[2]; // [rsp+30h] [rbp-198h] BYREF
  unsigned int v21; // [rsp+38h] [rbp-190h] BYREF
  unsigned int v22; // [rsp+3Ch] [rbp-18Ch] BYREF
  struct DXG_VMBUS_CHANNEL_BASE *v23; // [rsp+40h] [rbp-188h]
  _BYTE v24[24]; // [rsp+48h] [rbp-180h] BYREF
  __int128 v25; // [rsp+60h] [rbp-168h] BYREF
  int v26; // [rsp+70h] [rbp-158h]

  v23 = this;
  v7 = 40;
  v22 = 0;
  v25 = 0LL;
  v26 = 0;
  if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 438) <= 0x10u )
  {
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v25);
    return 0LL;
  }
  v9 = -1073741811;
  AllocationCount = a4->AllocationCount;
  if ( AllocationCount <= 0x20000 )
  {
    if ( a4->hResource )
    {
      v11 = 0;
      v12 = 4;
    }
    else
    {
      if ( !AllocationCount )
      {
        goto LABEL_26;
      }
      v11 = 4 * AllocationCount;
      v7 = 4 * AllocationCount + 40;
      v12 = 4 * AllocationCount;
    }
    v21 = v12 + 4;
    v13 = v7;
    v14 = (struct _KTHREAD **)v23;
    DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v25, v23, v13, v20, &v21, &v22);
    v15 = v25;
    if ( !(_QWORD)v25 )
    {
      v9 = -1073741801;
LABEL_27:
      WdLogSingleEntry1(3LL, v9);
      WdLogGlobalForLineNumber = 11255;
      goto LABEL_28;
    }
    v16 = *((_DWORD *)a2 + 122);
    *(_QWORD *)v25 = 0LL;
    *(_DWORD *)(v15 + 8) = v16;
    *(_BYTE *)(v15 + 12) = 0;
    *(_DWORD *)(v15 + 12) &= 0x1FFu;
    *(_QWORD *)(v15 + 16) = 60LL;
    *(_DWORD *)(v15 + 24) = *((_DWORD *)a3 + 118);
    *(_DWORD *)(v15 + 32) = a4->AllocationCount;
    DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v24, (struct _KTHREAD **)a2);
    hResource = a4->hResource;
    if ( hResource )
    {
      DXGPROCESS::GetResourceUnsafe((__int64)a2, (DXGRESOURCEREFERENCE *)v20, hResource);
      if ( !*(_QWORD *)v20 )
      {
        v9 = -1073741811;
        DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE((_EX_RUNDOWN_REF **)v20);
LABEL_13:
        DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v24);
        goto LABEL_26;
      }
      *(_DWORD *)(v15 + 28) = *(_DWORD *)(*(_QWORD *)v20 + 20LL);
      DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE((_EX_RUNDOWN_REF **)v20);
    }
    else
    {
      RtlCopyFromUser((volatile void *)(v15 + 40), (volatile void *)a4->phAllocationList, v11);
      for ( i = 0LL; (unsigned int)i < a4->AllocationCount; i = (unsigned int)(i + 1) )
      {
        DXGPROCESS::GetAllocationUnsafe((__int64)a2, (DXGALLOCATIONREFERENCE *)v20, *(_DWORD *)(v15 + 4 * i + 40));
        if ( !*(_QWORD *)v20 )
        {
          v9 = -1073741811;
          DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)v20);
          goto LABEL_13;
        }
        *(_DWORD *)(v15 + 4 * i + 40) = *(_DWORD *)(*(_QWORD *)v20 + 20LL);
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)v20);
      }
      v14 = (struct _KTHREAD **)v23;
    }
    v19 = (char *)(v15 + v22);
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v24);
    v9 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(v14, (struct DXGVMBUSMESSAGE *)&v25, v19, &v21);
    if ( v9 >= 0 )
    {
      if ( v12 + 4 > v21 )
      {
        v9 = -1073741811;
        goto LABEL_27;
      }
      v9 = *(_DWORD *)v19;
      if ( *(int *)v19 < 0 )
      {
        goto LABEL_27;
      }
      RtlCopyToUser(a4->pPriorities, v19 + 4, v12);
    }
  }
LABEL_26:
  if ( v9 < 0 )
  {
    goto LABEL_27;
  }
LABEL_28:
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v25);
  return (unsigned int)v9;
}
