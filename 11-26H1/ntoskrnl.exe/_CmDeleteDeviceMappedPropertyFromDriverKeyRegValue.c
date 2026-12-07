/*
 * XREFs of _CmDeleteDeviceMappedPropertyFromDriverKeyRegValue
 * Callers:
 *     _CmSetDeviceMappedProperty
 * Callees:
 *     _CmOpenDeviceRegKey
 *     _PnpCtxRegDeleteValue
 *     ZwClose
 */

__int64 __fastcall CmDeleteDeviceMappedPropertyFromDriverKeyRegValue(_QWORD *a1, const wchar_t *a2, __int64 a3)
{
  unsigned int i; // r8d
  const WCHAR **v7; // rsi
  const WCHAR *v8; // rdx
  int v9; // eax
  __int64 v10; // rcx
  unsigned int v11; // ebx
  int v12; // eax
  __int64 v13; // rcx
  __int64 v15; // rcx
  __int64 v16; // rax
  HANDLE Handle; // [rsp+68h] [rbp+20h] BYREF

  Handle = 0LL;
  for ( i = 0; i < 0xD; ++i )
  {
    v7 = (const WCHAR **)(&off_140BE86B0 + 4 * i);
    v8 = *v7;
    if ( *(_DWORD *)(a3 + 16) == *((_DWORD *)*v7 + 4) )
    {
      v15 = *(_QWORD *)a3 - *(_QWORD *)v8;
      if ( *(_QWORD *)a3 == *(_QWORD *)v8 )
      {
        v15 = *(_QWORD *)(a3 + 8) - *((_QWORD *)v8 + 1);
      }
      if ( !v15 )
      {
        break;
      }
    }
    v7 = 0LL;
  }
  if ( !v7 )
  {
    return (unsigned int)-1073741802;
  }
  v9 = CmOpenDeviceRegKey(a1, a2, 18, 0, 2, 0, (__int64)&Handle, 0LL);
  v11 = v9;
  if ( v9 == -1073741772 )
  {
    v11 = 0;
  }
  else if ( v9 >= 0 )
  {
    v12 = PnpCtxRegDeleteValue(v10, Handle, v7[2]);
    if ( v12 == -1073741772 )
    {
      goto LABEL_10;
    }
    if ( v12 != -1073741444 )
    {
      if ( v12 >= 0 )
      {
LABEL_10:
        if ( *(_DWORD *)(a3 + 16) == 2 )
        {
          v16 = *(_QWORD *)a3 - *(_QWORD *)&DEVPKEY_Device_DriverDate.fmtid.Data1;
          if ( *(_QWORD *)a3 == *(_QWORD *)&DEVPKEY_Device_DriverDate.fmtid.Data1 )
          {
            v16 = *(_QWORD *)(a3 + 8) - *(_QWORD *)DEVPKEY_Device_DriverDate.fmtid.Data4;
          }
          if ( !v16 )
          {
            PnpCtxRegDeleteValue(v13, Handle, L"DriverDate");
          }
        }
        goto LABEL_11;
      }
      v11 = v12;
    }
  }
LABEL_11:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return v11;
}
