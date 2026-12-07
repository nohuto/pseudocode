/*
 * XREFs of ?NotifyDefaultQosChange@DXGPROCESS@@QEAAXW4_KHETERO_CPU_QOS@@@Z
 * Callers:
 *     ?NotifyProcessDefaultQosChangeCallback@@YAXPEAU_EPROCESS@@E@Z
 * Callees:
 *     McTemplateK0pt_EtwWriteTransfer
 */

void __fastcall DXGPROCESS::NotifyDefaultQosChange(__int64 a1, __int32 a2, __int64 a3)
{
  __int64 v4; // rcx

  v4 = *(_QWORD *)(a1 + 64);
  if ( v4 )
  {
    if ( a2 != _InterlockedExchange((volatile __int32 *)(v4 + 140), a2) )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0pt_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          &NotifyProcessDefaultQosChange,
          a3,
          *(_QWORD *)(a1 + 56),
          a2);
      }
      _InterlockedAdd((volatile signed __int32 *)(a1 + 424), 1u);
      if ( _InterlockedExchange((volatile __int32 *)(a1 + 420), 1) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(a1 + 424));
      }
      else
      {
        ExQueueWorkItem((PWORK_QUEUE_ITEM)(*(_QWORD *)(a1 + 64) + 48LL), CriticalWorkQueue);
      }
    }
  }
  else
  {
    WdLogSingleEntry1(4LL, a1);
    WdLogGlobalForLineNumber = 4397;
  }
}
