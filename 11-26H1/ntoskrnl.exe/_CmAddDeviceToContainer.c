/*
 * XREFs of _CmAddDeviceToContainer
 * Callers:
 *     _CmMoveBaseContainer
 *     IopInitializePlugPlayServices
 *     PiDcUpdateDeviceContainerMembership
 * Callees:
 *     __security_check_cookie
 *     _CmAddDeviceToContainerWorker
 *     _guard_dispatch_icall_no_overrides
 *     _PnpObjectRaiseDevicesChangeEvent
 *     memset_0
 */

__int64 __fastcall CmAddDeviceToContainer(__int64 a1, const WCHAR *a2, const WCHAR *a3, const WCHAR *a4, _BYTE *a5)
{
  __int64 v9; // rsi
  int v10; // eax
  int v11; // ebx
  int v12; // eax
  int v14; // eax
  int v15[4]; // [rsp+40h] [rbp-51h] BYREF
  const WCHAR *v16; // [rsp+50h] [rbp-41h]
  const WCHAR *v17; // [rsp+58h] [rbp-39h]
  _BYTE v18[64]; // [rsp+60h] [rbp-31h] BYREF

  memset_0(v15, 0, 0x58uLL);
  v9 = *(_QWORD *)(a1 + 504);
  v17 = a4;
  v16 = a3;
  if ( v9 )
  {
    v14 = guard_dispatch_icall_no_overrides(a1, a2, 5LL);
    if ( v14 == -1073741822 )
    {
      v9 = 0LL;
    }
    else
    {
      if ( v14 == -1073741536 )
      {
        goto LABEL_17;
      }
      if ( v14 )
      {
        return (unsigned int)-1073741595;
      }
    }
  }
  v10 = CmAddDeviceToContainerWorker(a1, a2, v16, v17, v18);
  v11 = v10;
  if ( !v9 || (v15[0] = v10, v12 = guard_dispatch_icall_no_overrides(a1, a2, 5LL), v12 == -1073741822) )
  {
LABEL_6:
    if ( !v18[0] )
    {
      PnpObjectRaiseDevicesChangeEvent(a1, (__int64)a2, 5LL);
    }
    goto LABEL_8;
  }
  if ( v12 != -1073741536 )
  {
    if ( !v12 )
    {
      goto LABEL_6;
    }
    return (unsigned int)-1073741595;
  }
LABEL_17:
  v11 = v15[0];
LABEL_8:
  if ( v11 >= 0 && a5 )
  {
    *a5 = v18[0];
  }
  return (unsigned int)v11;
}
