/*
 * XREFs of _CmMoveBaseContainer
 * Callers:
 *     PiDcHandleCustomDeviceEvent
 * Callees:
 *     _CmAddDeviceToContainer
 *     _CmGetDevicesInBaseContainerList
 *     _CmRemoveDeviceFromContainer
 *     ExFreePoolWithTag
 */

__int64 __fastcall CmMoveBaseContainer(__int64 a1, const WCHAR *a2, const WCHAR *a3, const WCHAR *a4)
{
  _QWORD *v4; // r14
  int DevicesInBaseContainerList; // edi
  const WCHAR *i; // rbx
  __int64 v10; // rax
  PVOID P; // [rsp+60h] [rbp+8h] BYREF

  v4 = *(_QWORD **)&PiPnpRtlCtx;
  P = 0LL;
  DevicesInBaseContainerList = CmGetDevicesInBaseContainerList(*(__int64 *)&PiPnpRtlCtx, a3, a2, &P);
  if ( DevicesInBaseContainerList >= 0 )
  {
    for ( i = (const WCHAR *)P; *i; i += v10 + 1 )
    {
      DevicesInBaseContainerList = CmRemoveDeviceFromContainer(v4, a3, a2, i);
      if ( DevicesInBaseContainerList < 0 )
      {
        break;
      }
      DevicesInBaseContainerList = CmAddDeviceToContainer((__int64)v4, a4, a2, i, 0LL);
      if ( DevicesInBaseContainerList < 0 )
      {
        break;
      }
      v10 = -1LL;
      do
      {
        ++v10;
      }
      while ( i[v10] );
    }
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return (unsigned int)DevicesInBaseContainerList;
}
