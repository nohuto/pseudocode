/*
 * XREFs of ?DenyAccess@DXGDEVICE@@QEAAXW4DXGK_ENGINE_TYPE@@@Z
 * Callers:
 *     ?AcquireExclusiveEngineAccess@ADAPTER_RENDER@@QEAAJPEAVDXGPROCESS@@W4DXGK_ENGINE_TYPE@@_N@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?MarkDeviceAsError@DXGDEVICE@@QEAAXW4_VIDSCH_ERROR_CODE@@@Z
 *     Feature_Servicing_DenyAccessContextListLock__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall DXGDEVICE::DenyAccess(struct _KTHREAD **this, enum DXGK_ENGINE_TYPE a2)
{
  __int64 *v4; // rbx
  char v5; // di
  __int64 *i; // rax
  __int64 *j; // rax
  _BYTE v8[72]; // [rsp+20h] [rbp-48h] BYREF

  v4 = (__int64 *)(this + 62);
  if ( (unsigned int)Feature_Servicing_DenyAccessContextListLock__private_IsEnabledDeviceUsageNoInline() )
  {
    v5 = 0;
    DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED((DXGAUTOPUSHLOCKSHARED *)v8, this + 50);
    for ( i = (__int64 *)*v4; i != v4 && i; i = (__int64 *)*i )
    {
      if ( *((_DWORD *)i + 107) == a2 )
      {
        v5 = 1;
        break;
      }
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v8);
    if ( v5 )
    {
LABEL_9:
      DXGDEVICE::MarkDeviceAsError(this, 0x1Cu);
    }
  }
  else
  {
    for ( j = (__int64 *)*v4; j != v4 && j; j = (__int64 *)*j )
    {
      if ( *((_DWORD *)j + 107) == a2 )
      {
        goto LABEL_9;
      }
    }
  }
}
