/*
 * XREFs of ?CopyRegistryKeys@DXGADAPTER@@QEAAJXZ
 * Callers:
 *     ?InitializeParavirtualizedAdapter@DXGADAPTER@@QEAAJPEAUDRIVER_WORKAROUNDS@@@Z
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?RtlStringCbCopyW@@YAJPEAG_KPEBG@Z
 *     ?VmBusSendGetRegistryKeys@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAG@Z
 *     __security_check_cookie
 */

__int64 __fastcall DXGADAPTER::CopyRegistryKeys(DXGADAPTER *this)
{
  __int64 result; // rax
  unsigned int v3; // ebx
  unsigned __int16 v4[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( *((_BYTE *)this + 210) )
  {
    WdLogSingleEntry0(4LL);
    result = 0LL;
    WdLogGlobalForLineNumber = 12851;
    return result;
  }
  v3 = 0;
  if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 438) >= 0x16u )
  {
    RtlStringCbCopyW(v4, 0x208uLL, L"Classes");
    result = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendGetRegistryKeys((DXGADAPTER *)((char *)this + 4776), v4);
    if ( (int)result < 0 )
    {
      return result;
    }
    RtlStringCbCopyW(v4, 0x208uLL, L"MediaFoundation\\Transforms");
    return (unsigned int)DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendGetRegistryKeys((DXGADAPTER *)((char *)this + 4776), v4);
  }
  return v3;
}
