/*
 * XREFs of _CmDeleteInterfaceClassMappedPropertyFromRegValue
 * Callers:
 *     _CmSetInterfaceClassMappedProperty
 * Callees:
 *     _CmOpenInterfaceClassRegKey
 *     _PnpCtxRegDeleteValue
 *     _PnpOpenPropertiesKey
 *     ZwClose
 */

__int64 __fastcall CmDeleteInterfaceClassMappedPropertyFromRegValue(__int64 a1, const WCHAR *a2, void *a3, __int64 a4)
{
  bool v4; // zf
  HANDLE v5; // r10
  __int64 v7; // rax
  int v8; // ebx
  __int64 v9; // rax
  __int64 v10; // rcx
  int v11; // edi
  int v13; // [rsp+28h] [rbp-30h]
  HANDLE v14; // [rsp+40h] [rbp-18h] BYREF
  HANDLE Handle; // [rsp+78h] [rbp+20h] BYREF

  v4 = *(_DWORD *)(a4 + 16) == 2;
  v5 = a3;
  v14 = 0LL;
  Handle = 0LL;
  if ( !v4 )
  {
    return (unsigned int)-1073741264;
  }
  v7 = *(_QWORD *)a4 - *(_QWORD *)&DEVPKEY_DeviceInterfaceClass_DefaultInterface.fmtid.Data1;
  if ( *(_QWORD *)a4 == *(_QWORD *)&DEVPKEY_DeviceInterfaceClass_DefaultInterface.fmtid.Data1 )
  {
    v7 = *(_QWORD *)(a4 + 8) - *(_QWORD *)DEVPKEY_DeviceInterfaceClass_DefaultInterface.fmtid.Data4;
  }
  if ( v7 )
  {
    return (unsigned int)-1073741264;
  }
  v8 = 0;
  v9 = *(_QWORD *)a4 - *(_QWORD *)&DEVPKEY_DeviceInterfaceClass_DefaultInterface.fmtid.Data1;
  if ( *(_QWORD *)a4 == *(_QWORD *)&DEVPKEY_DeviceInterfaceClass_DefaultInterface.fmtid.Data1 )
  {
    v9 = *(_QWORD *)(a4 + 8) - *(_QWORD *)DEVPKEY_DeviceInterfaceClass_DefaultInterface.fmtid.Data4;
  }
  if ( !v9 )
  {
    if ( !a3 )
    {
      v8 = CmOpenInterfaceClassRegKey(a1, a2, (__int64)a2, a4, 1u, 0, &v14, 0LL);
      if ( v8 < 0 )
      {
LABEL_18:
        if ( v14 )
        {
          ZwClose(v14);
        }
        return (unsigned int)v8;
      }
      v5 = v14;
    }
    v8 = PnpOpenPropertiesKey(a1, (__int64)v5, 0LL, 2u, 0, v13, &Handle);
    if ( v8 == -1073741772 )
    {
      v8 = -1073741275;
    }
    else if ( v8 >= 0 )
    {
      v11 = PnpCtxRegDeleteValue(v10, Handle, L"Default");
      ZwClose(Handle);
      if ( v11 != -1073741772 && v11 != -1073741444 && v11 < 0 )
      {
        v8 = v11;
      }
    }
    goto LABEL_18;
  }
  return (unsigned int)v8;
}
