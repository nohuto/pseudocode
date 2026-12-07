/*
 * XREFs of _CmDeleteDeviceInterface
 * Callers:
 *     _CmDeleteDeviceWorker
 *     _PnpDispatchDeviceInterface
 *     IopRegisterDeviceInterface
 *     PiCMUnregisterDeviceInterface
 *     PnpDeleteDeviceInterfaces
 * Callees:
 *     __security_check_cookie
 *     _CmDeleteDeviceInterfaceWorker
 *     _guard_dispatch_icall_no_overrides
 *     memset_0
 */

__int64 __fastcall CmDeleteDeviceInterface(_QWORD *a1, const WCHAR *a2, int a3)
{
  __int64 v6; // r9
  __int64 v7; // rdi
  int v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // ebx
  int v11; // eax
  int v12; // ecx
  unsigned int v13; // eax
  _DWORD v15[4]; // [rsp+40h] [rbp-88h] BYREF
  int v16; // [rsp+50h] [rbp-78h]

  memset_0(v15, 0, 0x58uLL);
  v7 = a1[63];
  v16 = a3;
  if ( v7 )
  {
    v8 = guard_dispatch_icall_no_overrides((__int64)a1, a2, 3LL);
    if ( v8 == -1073741822 )
    {
      v7 = 0LL;
    }
    else
    {
      if ( v8 == -1073741536 )
      {
        return v15[0];
      }
      if ( v8 )
      {
        return (unsigned int)-1073741595;
      }
    }
  }
  v9 = CmDeleteDeviceInterfaceWorker(a1, a2, v16, v6);
  v10 = v9;
  if ( !v7 )
  {
    return v10;
  }
  v15[0] = v9;
  v11 = guard_dispatch_icall_no_overrides((__int64)a1, a2, 3LL);
  v12 = v11;
  if ( v11 == -1073741822 )
  {
    return v10;
  }
  if ( v11 == -1073741536 )
  {
    return v15[0];
  }
  v13 = v10;
  if ( v12 )
  {
    return (unsigned int)-1073741595;
  }
  return v13;
}
