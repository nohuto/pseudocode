/*
 * XREFs of _CmSetInterfaceClassMappedPropertyFromRegValue
 * Callers:
 *     _CmSetInterfaceClassMappedProperty
 * Callees:
 *     _CmOpenInterfaceClassRegKey
 *     _PnpCtxRegSetValue
 *     _PnpOpenPropertiesKey
 *     ZwClose
 */

__int64 __fastcall CmSetInterfaceClassMappedPropertyFromRegValue(
        __int64 a1,
        const WCHAR *a2,
        void *a3,
        __int64 a4,
        int a5,
        void *a6,
        ULONG a7)
{
  bool v7; // zf
  HANDLE v8; // r10
  __int64 v10; // rax
  int v11; // ebx
  __int64 v12; // rax
  __int64 v13; // rcx
  int v14; // edi
  int v16; // [rsp+28h] [rbp-30h]
  HANDLE v17; // [rsp+40h] [rbp-18h] BYREF
  HANDLE Handle; // [rsp+78h] [rbp+20h] BYREF

  v7 = *(_DWORD *)(a4 + 16) == 2;
  v8 = a3;
  v17 = 0LL;
  Handle = 0LL;
  if ( !v7 )
  {
    return (unsigned int)-1073741264;
  }
  v10 = *(_QWORD *)a4 - *(_QWORD *)&DEVPKEY_DeviceInterfaceClass_DefaultInterface.fmtid.Data1;
  if ( *(_QWORD *)a4 == *(_QWORD *)&DEVPKEY_DeviceInterfaceClass_DefaultInterface.fmtid.Data1 )
  {
    v10 = *(_QWORD *)(a4 + 8) - *(_QWORD *)DEVPKEY_DeviceInterfaceClass_DefaultInterface.fmtid.Data4;
  }
  if ( v10 )
  {
    return (unsigned int)-1073741264;
  }
  if ( a5 != 18 )
  {
    return (unsigned int)-1073741811;
  }
  v11 = 0;
  v12 = *(_QWORD *)a4 - *(_QWORD *)&DEVPKEY_DeviceInterfaceClass_DefaultInterface.fmtid.Data1;
  if ( *(_QWORD *)a4 == *(_QWORD *)&DEVPKEY_DeviceInterfaceClass_DefaultInterface.fmtid.Data1 )
  {
    v12 = *(_QWORD *)(a4 + 8) - *(_QWORD *)DEVPKEY_DeviceInterfaceClass_DefaultInterface.fmtid.Data4;
  }
  if ( !v12 )
  {
    if ( !a3 )
    {
      v11 = CmOpenInterfaceClassRegKey(a1, a2, (__int64)a2, a4, 1u, 0, &v17, 0LL);
      if ( v11 < 0 )
      {
LABEL_18:
        if ( v17 )
        {
          ZwClose(v17);
        }
        return (unsigned int)v11;
      }
      v8 = v17;
    }
    v11 = PnpOpenPropertiesKey(a1, (__int64)v8, 0LL, 2u, 1, v16, &Handle);
    if ( v11 >= 0 )
    {
      v14 = PnpCtxRegSetValue(v13, Handle, L"Default", 1u, a6, a7);
      ZwClose(Handle);
      if ( v14 == -1073741444 )
      {
        v11 = -1073741772;
      }
      else if ( v14 < 0 )
      {
        v11 = v14;
      }
    }
    goto LABEL_18;
  }
  return (unsigned int)v11;
}
