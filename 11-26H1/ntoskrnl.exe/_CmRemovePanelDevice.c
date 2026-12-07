/*
 * XREFs of _CmRemovePanelDevice
 * Callers:
 *     _CmDeleteDeviceWorker
 *     _CmUpdateDevicePanel
 * Callees:
 *     __security_check_cookie
 *     _CmRemovePanelDeviceWorker
 *     _guard_dispatch_icall_no_overrides
 *     _PnpObjectRaiseDevicesChangeEvent
 *     memset_0
 */

__int64 __fastcall CmRemovePanelDevice(__int64 a1, const WCHAR *a2, const WCHAR *a3)
{
  __int64 v6; // rdi
  int v7; // eax
  unsigned int v8; // eax
  unsigned int v9; // ebx
  int v10; // eax
  _DWORD v12[4]; // [rsp+40h] [rbp-88h] BYREF
  const WCHAR *v13; // [rsp+50h] [rbp-78h]
  const WCHAR *v14; // [rsp+58h] [rbp-70h]
  _BYTE v15[64]; // [rsp+60h] [rbp-68h] BYREF

  memset_0(v12, 0, 0x58uLL);
  v6 = *(_QWORD *)(a1 + 504);
  v13 = a2;
  v14 = a3;
  if ( v6 )
  {
    v7 = guard_dispatch_icall_no_overrides(a1, a2, 6LL);
    if ( v7 == -1073741822 )
    {
      v6 = 0LL;
    }
    else
    {
      if ( v7 == -1073741536 )
      {
        return v12[0];
      }
      if ( v7 )
      {
        return (unsigned int)-1073741595;
      }
    }
  }
  v8 = CmRemovePanelDeviceWorker(a1, a2, v14, v15);
  v9 = v8;
  if ( v6 )
  {
    v12[0] = v8;
    v10 = guard_dispatch_icall_no_overrides(a1, a2, 6LL);
    if ( v10 != -1073741822 )
    {
      if ( v10 != -1073741536 )
      {
        if ( !v10 )
        {
          goto LABEL_8;
        }
        return (unsigned int)-1073741595;
      }
      return v12[0];
    }
  }
LABEL_8:
  if ( !v15[0] )
  {
    PnpObjectRaiseDevicesChangeEvent(a1, (__int64)a2, 6LL);
  }
  return v9;
}
