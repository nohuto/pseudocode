/*
 * XREFs of _CmCreateDevice
 * Callers:
 *     _PnpDispatchDevice
 *     IopInitializePlugPlayServices
 *     IoReportDetectedDevice
 *     IoReportRootDevice
 *     PiCMCreateDevice
 *     PiCMGenerateDeviceInstance
 *     PiDevCfgInitDriverDatabaseCallback
 *     PiProcessNewDeviceNode
 * Callees:
 *     __security_check_cookie
 *     _CmOpenDeviceRegKey
 *     _CmRaiseCreateEvent
 *     _guard_dispatch_icall_no_overrides
 *     memset_0
 *     ZwClose
 */

__int64 __fastcall CmCreateDevice(_QWORD *a1, const wchar_t *a2, int a3, HANDLE *a4, char *a5, int a6)
{
  __int64 v10; // rdi
  int v11; // eax
  int v12; // ebx
  int v13; // eax
  _DWORD v15[4]; // [rsp+40h] [rbp-79h] BYREF
  _DWORD v16[4]; // [rsp+50h] [rbp-69h] BYREF
  int v17; // [rsp+60h] [rbp-59h]
  HANDLE Handle; // [rsp+68h] [rbp-51h] BYREF
  char v19; // [rsp+70h] [rbp-49h]
  int v20; // [rsp+74h] [rbp-45h]

  memset_0(v16, 0, 0x58uLL);
  v10 = a1[63];
  if ( a3 || (v17 = 1, a4) )
  {
    v17 = a3;
  }
  v20 = a6;
  if ( v10 )
  {
    v11 = guard_dispatch_icall_no_overrides((__int64)a1, a2, 1LL, 2LL, 1, v16);
    if ( v11 == -1073741822 )
    {
      v10 = 0LL;
    }
    else
    {
      if ( v11 == -1073741536 )
      {
        goto LABEL_14;
      }
      if ( v11 )
      {
LABEL_13:
        v12 = -1073741595;
        goto LABEL_16;
      }
    }
  }
  v15[0] = 0;
  if ( (_WORD)v20 )
  {
    v12 = -1073741811;
  }
  else
  {
    v12 = CmOpenDeviceRegKey(a1, a2, 16, 0, v17, 1, (__int64)&Handle, v15);
    if ( v12 >= 0 )
    {
      if ( v15[0] == 1 )
      {
        v19 = 1;
        CmRaiseCreateEvent((__int64)a1, (__int64)a2, 1u, (__int64)Handle);
      }
      else
      {
        v19 = 0;
      }
    }
  }
  if ( !v10 )
  {
    goto LABEL_15;
  }
  v16[0] = v12;
  v13 = guard_dispatch_icall_no_overrides((__int64)a1, a2, 1LL);
  if ( v13 == -1073741536 )
  {
LABEL_14:
    v12 = v16[0];
    goto LABEL_15;
  }
  if ( v13 != -1073741822 && v13 )
  {
    goto LABEL_13;
  }
LABEL_15:
  if ( v12 >= 0 && a4 )
  {
    *a4 = Handle;
LABEL_22:
    if ( a5 )
    {
      *a5 = v19;
    }
    return (unsigned int)v12;
  }
LABEL_16:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v12 >= 0 )
  {
    goto LABEL_22;
  }
  return (unsigned int)v12;
}
