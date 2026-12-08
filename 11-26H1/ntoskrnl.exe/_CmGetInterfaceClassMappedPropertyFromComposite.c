/*
 * XREFs of _CmGetInterfaceClassMappedPropertyFromComposite
 * Callers:
 *     _CmGetInterfaceClassMappedProperty
 *     _CmGetInterfaceClassMappedPropertyKeys
 * Callees:
 *     _PnpGetObjectProperty
 */

__int64 __fastcall CmGetInterfaceClassMappedPropertyFromComposite(
        __int64 a1,
        __int64 a2,
        void *a3,
        const DEVPROPKEY *a4,
        _DWORD *a5,
        __int64 a6,
        ULONG a7,
        _DWORD *a8)
{
  _DWORD *v8; // rdi
  _DWORD *v10; // rbx
  __int64 v11; // r10
  ULONG v12; // r11d
  unsigned int pid; // ecx
  __int64 result; // rax
  __int64 v15; // rcx
  int v16; // [rsp+88h] [rbp+20h] BYREF

  v8 = a5;
  v10 = a8;
  v11 = a6;
  v16 = 0;
  *a5 = 0;
  *v10 = 0;
  if ( v11 )
  {
    v12 = a7;
    v11 &= -(__int64)(a7 != 0);
  }
  else
  {
    v12 = 0;
  }
  pid = a4->pid;
  if ( pid < 2 )
  {
    return 3221226032LL;
  }
  result = 0LL;
  if ( pid == 10 )
  {
    v15 = *(_QWORD *)&a4->fmtid.Data1 - *(_QWORD *)&DEVPKEY_NAME.fmtid.Data1;
    if ( *(_QWORD *)&a4->fmtid.Data1 == *(_QWORD *)&DEVPKEY_NAME.fmtid.Data1 )
    {
      v15 = *(_QWORD *)a4->fmtid.Data4 - *(_QWORD *)DEVPKEY_NAME.fmtid.Data4;
    }
    if ( !v15 )
    {
      result = PnpGetObjectProperty(
                 a1,
                 a2,
                 4u,
                 a3,
                 0LL,
                 (__int64)&DEVPKEY_DeviceInterfaceClass_Name,
                 v8,
                 (void *)v11,
                 v12,
                 (__int64)&v16,
                 0);
      if ( !(_DWORD)result || (_DWORD)result == -1073741789 )
      {
        *v10 = v16;
      }
    }
  }
  return result;
}
