/*
 * XREFs of _CmRemoveDeviceFromContainer
 * Callers:
 *     _CmDeleteDeviceWorker
 *     _CmMoveBaseContainer
 *     PiDcResetChildDeviceContainers
 *     PiDcUpdateDeviceContainerMembership
 * Callees:
 *     __security_check_cookie
 *     _CmRemoveDeviceFromContainerWorker
 *     _guard_dispatch_icall_no_overrides
 *     _PnpObjectRaiseDevicesChangeEvent
 *     memset_0
 */

__int64 __fastcall CmRemoveDeviceFromContainer(_QWORD *a1, const WCHAR *a2, const WCHAR *a3, const WCHAR *a4)
{
  __int64 v8; // rsi
  int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // ebx
  int v12; // eax
  _DWORD v14[4]; // [rsp+40h] [rbp-51h] BYREF
  const WCHAR *v15; // [rsp+50h] [rbp-41h]
  const WCHAR *v16; // [rsp+58h] [rbp-39h]
  _BYTE v17[64]; // [rsp+60h] [rbp-31h] BYREF

  memset_0(v14, 0, 0x58uLL);
  v8 = a1[63];
  v16 = a4;
  v15 = a3;
  if ( v8 )
  {
    v9 = guard_dispatch_icall_no_overrides((__int64)a1, a2, 5LL);
    if ( v9 == -1073741822 )
    {
      v8 = 0LL;
    }
    else
    {
      if ( v9 == -1073741536 )
      {
        return v14[0];
      }
      if ( v9 )
      {
        return (unsigned int)-1073741595;
      }
    }
  }
  v10 = CmRemoveDeviceFromContainerWorker(a1, a2, v15, v16, v17);
  v11 = v10;
  if ( v8 )
  {
    v14[0] = v10;
    v12 = guard_dispatch_icall_no_overrides((__int64)a1, a2, 5LL);
    if ( v12 != -1073741822 )
    {
      if ( v12 != -1073741536 )
      {
        if ( !v12 )
        {
          goto LABEL_8;
        }
        return (unsigned int)-1073741595;
      }
      return v14[0];
    }
  }
LABEL_8:
  if ( !v17[0] )
  {
    PnpObjectRaiseDevicesChangeEvent((__int64)a1, (__int64)a2, 5LL);
  }
  return v11;
}
