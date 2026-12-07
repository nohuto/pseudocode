/*
 * XREFs of DxgkGetSwapChainSurfacePhysicalAddress
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGSWAPCHAINLOCKWITHDEVICE@@QEAA@PEAVDXGSWAPCHAIN@@_ND@Z
 *     ??1?$NT_OBJECT_REFERENCE@PEAUDXGSWAPCHAIN_CONTAINER@@@@QEAA@XZ
 *     ??1DXGSWAPCHAINLOCKWITHDEVICE@@QEAA@XZ
 *     ?Acquire@DXGSWAPCHAINLOCKWITHDEVICE@@QEAAJPEAPEAVDXGDEVICE@@_N1@Z
 *     ?GetClientSurfacePhysicalAddress@DXGSWAPCHAIN@@QEAAJPEAT_LARGE_INTEGER@@@Z
 *     __security_check_cookie
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall DxgkGetSwapChainSurfacePhysicalAddress(char *Source)
{
  NTSTATUS v2; // eax
  int ClientSurfacePhysicalAddress; // ebx
  struct DXGSWAPCHAIN *v4; // rsi
  int v5; // eax
  PVOID Object; // [rsp+30h] [rbp-B8h] BYREF
  HANDLE Handle[2]; // [rsp+38h] [rbp-B0h] BYREF
  struct DXGDEVICE *v9; // [rsp+48h] [rbp-A0h] BYREF
  _BYTE v10[128]; // [rsp+50h] [rbp-98h] BYREF

  *(_OWORD *)Handle = 0LL;
  RtlCopyFromUser(Handle, Source, 0x10uLL);
  Object = 0LL;
  v2 = ObReferenceObjectByHandle(Handle[0], 0x20000u, g_pDxgkSharedSwapChainObjectType, 1, &Object, 0LL);
  ClientSurfacePhysicalAddress = v2;
  if ( v2 >= 0 )
  {
    v4 = *(struct DXGSWAPCHAIN **)Object;
    v9 = 0LL;
    DXGSWAPCHAINLOCKWITHDEVICE::DXGSWAPCHAINLOCKWITHDEVICE((DXGSWAPCHAINLOCKWITHDEVICE *)v10, v4, 0, 1);
    v5 = DXGSWAPCHAINLOCKWITHDEVICE::Acquire((DXGSWAPCHAINLOCKWITHDEVICE *)v10, &v9, 1, 0);
    ClientSurfacePhysicalAddress = v5;
    if ( v5 >= 0 )
    {
      ClientSurfacePhysicalAddress = DXGSWAPCHAIN::GetClientSurfacePhysicalAddress(
                                       v4,
                                       (union _LARGE_INTEGER *)&Handle[1]);
      if ( ClientSurfacePhysicalAddress < 0 )
      {
        Handle[1] = 0LL;
      }
      RtlCopyToUser(Source + 8, &Handle[1], 8uLL);
    }
    else
    {
      WdLogSingleEntry1(3LL, v5);
      WdLogGlobalForLineNumber = 1516;
    }
    DXGSWAPCHAINLOCKWITHDEVICE::~DXGSWAPCHAINLOCKWITHDEVICE((DXGSWAPCHAINLOCKWITHDEVICE *)v10);
  }
  else
  {
    WdLogSingleEntry2(3LL, (__int64)Handle[0], v2);
    WdLogGlobalForLineNumber = 1504;
  }
  NT_OBJECT_REFERENCE<DXGSWAPCHAIN_CONTAINER *>::~NT_OBJECT_REFERENCE<DXGSWAPCHAIN_CONTAINER *>(&Object);
  return (unsigned int)ClientSurfacePhysicalAddress;
}
