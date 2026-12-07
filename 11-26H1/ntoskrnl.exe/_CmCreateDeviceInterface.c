/*
 * XREFs of _CmCreateDeviceInterface
 * Callers:
 *     _PnpDispatchDeviceInterface
 *     IopRegisterDeviceInterface
 * Callees:
 *     __security_check_cookie
 *     _CmCreateDeviceInterfaceWorker
 *     _guard_dispatch_icall_no_overrides
 *     memset_0
 *     ZwClose
 */

__int64 __fastcall CmCreateDeviceInterface(_QWORD *a1, const WCHAR *a2, ACCESS_MASK a3, HANDLE *a4, _BYTE *a5, int a6)
{
  __int64 v10; // rsi
  int v11; // eax
  int v12; // eax
  int v13; // ebx
  int v15; // eax
  int v16[4]; // [rsp+40h] [rbp-59h] BYREF
  ACCESS_MASK v17; // [rsp+50h] [rbp-49h]
  HANDLE Handle; // [rsp+58h] [rbp-41h] BYREF
  _BYTE v19[4]; // [rsp+60h] [rbp-39h] BYREF
  int v20; // [rsp+64h] [rbp-35h]

  memset_0(v16, 0, 0x58uLL);
  v10 = a1[63];
  if ( a3 || (v17 = 1, a4) )
  {
    v17 = a3;
  }
  v20 = a6;
  if ( v10 )
  {
    v11 = guard_dispatch_icall_no_overrides((__int64)a1, a2, 3LL);
    if ( v11 == -1073741822 )
    {
      v10 = 0LL;
    }
    else
    {
      if ( v11 == -1073741536 )
      {
LABEL_25:
        v13 = v16[0];
        goto LABEL_8;
      }
      if ( v11 )
      {
        goto LABEL_17;
      }
    }
  }
  v12 = CmCreateDeviceInterfaceWorker(a1, a2, v17, &Handle, v19, v20);
  v13 = v12;
  if ( v10 )
  {
    v16[0] = v12;
    v15 = guard_dispatch_icall_no_overrides((__int64)a1, a2, 3LL);
    if ( v15 != -1073741822 )
    {
      if ( v15 != -1073741536 )
      {
        if ( !v15 )
        {
          goto LABEL_8;
        }
LABEL_17:
        v13 = -1073741595;
        goto LABEL_9;
      }
      goto LABEL_25;
    }
  }
LABEL_8:
  if ( v13 >= 0 && a4 )
  {
    *a4 = Handle;
LABEL_15:
    if ( a5 )
    {
      *a5 = v19[0];
    }
    return (unsigned int)v13;
  }
LABEL_9:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v13 >= 0 )
  {
    goto LABEL_15;
  }
  return (unsigned int)v13;
}
