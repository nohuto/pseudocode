/*
 * XREFs of _CmGetInterfaceClassMappedPropertyLocales
 * Callers:
 *     _PnpDispatchInterfaceClass
 * Callees:
 *     <none>
 */

__int64 __fastcall CmGetInterfaceClassMappedPropertyLocales(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _WORD *a5,
        int a6,
        _DWORD *a7)
{
  int v7; // edx
  __int64 v8; // rcx
  unsigned int v9; // ecx
  int i; // r8d
  __int64 v11; // rdx

  v7 = 0;
  *a7 = 0;
  while ( !v7 )
  {
    if ( &DEVPKEY_DeviceInterfaceClass_DefaultInterface
      && *(_DWORD *)(a4 + 16) == DEVPKEY_DeviceInterfaceClass_DefaultInterface.pid )
    {
      v8 = *(_QWORD *)a4 - *(_QWORD *)&DEVPKEY_DeviceInterfaceClass_DefaultInterface.fmtid.Data1;
      if ( *(_QWORD *)a4 == *(_QWORD *)&DEVPKEY_DeviceInterfaceClass_DefaultInterface.fmtid.Data1 )
      {
        v8 = *(_QWORD *)(a4 + 8) - *(_QWORD *)DEVPKEY_DeviceInterfaceClass_DefaultInterface.fmtid.Data4;
      }
      if ( !v8 )
      {
LABEL_16:
        *a7 = 1;
        if ( a6 )
        {
          v9 = 0;
          *a5 = 0;
        }
        else
        {
          return (unsigned int)-1073741789;
        }
        return v9;
      }
    }
    v7 = 1;
  }
  v9 = -1073741802;
  for ( i = 0; !i; i = 1 )
  {
    if ( *(_DWORD *)(a4 + 16) == DEVPKEY_NAME.pid )
    {
      v11 = *(_QWORD *)a4 - *(_QWORD *)&DEVPKEY_NAME.fmtid.Data1;
      if ( *(_QWORD *)a4 == *(_QWORD *)&DEVPKEY_NAME.fmtid.Data1 )
      {
        v11 = *(_QWORD *)(a4 + 8) - *(_QWORD *)DEVPKEY_NAME.fmtid.Data4;
      }
      if ( !v11 )
      {
        goto LABEL_16;
      }
    }
  }
  return v9;
}
