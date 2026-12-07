/*
 * XREFs of ?SetRootDirectory@CDriverStoreCopy@@QEAAXPEAVDXGADAPTER@@PEAUDXGKVMB_COMMAND_GETDRIVERSTOREFILE_RETURN@@@Z
 * Callers:
 *     ?VmBusGetDriverStoreFile@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ?InitializeSystem32Links@CDriverStoreCopy@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?RtlStringCbCatW@@YAJPEAG_KPEBG@Z
 *     ?RtlStringCbCopyW@@YAJPEAG_KPEBG@Z
 */

void __fastcall CDriverStoreCopy::SetRootDirectory(
        CDriverStoreCopy *this,
        struct DXGADAPTER *a2,
        struct DXGKVMB_COMMAND_GETDRIVERSTOREFILE_RETURN *a3)
{
  int v6; // eax
  __int64 v7; // rdx

  v6 = RtlStringCbCopyW((unsigned __int16 *)this + 12, 0x208uLL, (unsigned __int16 *)a3 + 30);
  *((_DWORD *)a3 + 4) = v6;
  if ( v6 >= 0 )
  {
    *((_DWORD *)a3 + 4) = RtlStringCbCatW((unsigned __int16 *)this + 12, v7, L"\\");
    CDriverStoreCopy::InitializeSystem32Links(this, a2);
  }
}
