/*
 * XREFs of _CmSetDeviceMappedPropertyFromRegProp
 * Callers:
 *     _CmSetDeviceMappedProperty
 * Callees:
 *     __security_check_cookie
 *     _CmSetDeviceRegProp
 *     _PnpStringFromGuid
 */

NTSTATUS __fastcall CmSetDeviceMappedPropertyFromRegProp(
        __int64 a1,
        const WCHAR *a2,
        void *a3,
        __int64 a4,
        unsigned int a5,
        int *a6,
        unsigned int a7)
{
  __int64 v8; // r9
  int v12; // r10d
  DEVPROPKEY **v13; // rdx
  DEVPROPKEY *v14; // r11
  int v15; // ecx
  int v16; // ebx
  ULONG v17; // edi
  NTSTATUS result; // eax
  __int64 v19; // rcx
  wchar_t *v20; // rax
  int v21; // ecx
  int *v22; // rax
  ULONG v23; // ecx
  int *v24; // [rsp+28h] [rbp-B0h]
  ULONG v25; // [rsp+30h] [rbp-A8h]
  int v26; // [rsp+40h] [rbp-98h] BYREF
  wchar_t v27[40]; // [rsp+50h] [rbp-88h] BYREF

  v26 = 0;
  v8 = 0LL;
  v12 = 1;
  do
  {
    v13 = &CmDeviceRegPropMap + 3 * v8;
    v14 = *v13;
    if ( *(_DWORD *)(a4 + 16) == (*v13)->pid )
    {
      v19 = *(_QWORD *)a4 - *(_QWORD *)&v14->fmtid.Data1;
      if ( *(_QWORD *)a4 == *(_QWORD *)&v14->fmtid.Data1 )
      {
        v19 = *(_QWORD *)(a4 + 8) - *(_QWORD *)v14->fmtid.Data4;
      }
      if ( !v19 )
      {
        break;
      }
    }
    v13 = 0LL;
    v8 = (unsigned int)(v8 + 1);
  }
  while ( (unsigned int)v8 < 0x21 );
  if ( !v13 )
  {
    return STATUS_PROPSET_NOT_FOUND;
  }
  v15 = *((_DWORD *)v13 + 2);
  if ( a5 != v15 )
  {
    if ( a5 == 25 )
    {
      if ( v15 != 18 )
      {
        return STATUS_INVALID_PARAMETER;
      }
    }
    else if ( a5 >= 2 )
    {
      return STATUS_INVALID_PARAMETER;
    }
  }
  v16 = *((_DWORD *)v13 + 3);
  v17 = *((_DWORD *)v13 + 4);
  if ( v16 != 9 )
  {
    if ( v16 == 25 )
    {
      return STATUS_NOT_SUPPORTED;
    }
    if ( v16 == 27 )
    {
      if ( a6 )
      {
        if ( !a7 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        if ( *(_BYTE *)a6 != 0xFF )
        {
          if ( *(_BYTE *)a6 )
          {
            return STATUS_INVALID_PARAMETER;
          }
          v12 = 0;
        }
        v26 = v12;
        v22 = &v26;
        v23 = 4;
      }
      else
      {
        v22 = 0LL;
        v23 = 0;
      }
      return CmSetDeviceRegProp(a1, a2, a3, 27, v17, v22, v23, 0);
    }
    if ( v16 != 37 )
    {
      v25 = a6 != 0LL ? a7 : 0;
      v24 = a6;
      return CmSetDeviceRegProp(a1, a2, a3, v16, v17, v24, v25, 0);
    }
  }
  if ( !a6 )
  {
    v20 = 0LL;
    v21 = 0;
    goto LABEL_22;
  }
  if ( a7 < 0x10 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  result = PnpStringFromGuid((const GUID *)a6, v27);
  if ( result >= 0 )
  {
    v20 = v27;
    v21 = 78;
LABEL_22:
    v25 = v21;
    v24 = (int *)v20;
    return CmSetDeviceRegProp(a1, a2, a3, v16, v17, v24, v25, 0);
  }
  return result;
}
