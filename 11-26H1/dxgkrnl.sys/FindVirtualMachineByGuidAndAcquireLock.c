/*
 * XREFs of ?FindVirtualMachineByGuidAndAcquireLock@@YAPEAVDXGVIRTUALMACHINE@@PEAU_GUID@@@Z
 * Callers:
 *     ?DxgkpDuplicateHandleToVm@@YAJPEAU_D3DKMT_DUPLICATEHANDLE@@@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 */

struct DXGVIRTUALMACHINE *__fastcall FindVirtualMachineByGuidAndAcquireLock(struct _GUID *a1)
{
  struct DXGGLOBAL *Global; // rax
  _QWORD *v3; // rbx
  struct DXGGLOBAL *v4; // rax
  _QWORD *v5; // r8
  _QWORD *i; // rcx
  _QWORD *v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // rax
  _BYTE v11[24]; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v12[32]; // [rsp+48h] [rbp-20h] BYREF

  Global = DXGGLOBAL::GetGlobal();
  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v12, (struct _KTHREAD **)Global + 58);
  v3 = 0LL;
  v4 = DXGGLOBAL::GetGlobal();
  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v11, (struct _KTHREAD **)v4 + 62);
  v5 = (_QWORD *)((char *)DXGGLOBAL::GetGlobal() + 1704);
  for ( i = (_QWORD *)*v5; i != v5; i = (_QWORD *)*i )
  {
    v7 = i - 1;
    v8 = i[35] - *(_QWORD *)&a1->Data1;
    if ( !v8 )
    {
      v8 = i[36] - *(_QWORD *)a1->Data4;
    }
    if ( !v8 )
    {
      goto LABEL_10;
    }
    v9 = *(_QWORD *)&a1->Data1;
    if ( !*(_QWORD *)&a1->Data1 )
    {
      v9 = *(_QWORD *)a1->Data4;
    }
    if ( !v9 )
    {
LABEL_10:
      WdLogSingleEntry1(4LL, (__int64)(i - 1));
      WdLogGlobalForLineNumber = 6750;
      v3 = v7;
      break;
    }
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v11);
  if ( v3 )
  {
    DXGPUSHLOCK::AcquireShared(v3 + 8);
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v12);
  return (struct DXGVIRTUALMACHINE *)v3;
}
