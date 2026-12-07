/*
 * XREFs of _CmSetDeviceMappedPropertyFromInstanceKeyRegValue
 * Callers:
 *     _CmSetDeviceMappedProperty
 * Callees:
 *     _CmOpenDeviceRegKey
 *     _PnpCtxRegSetValue
 *     ZwClose
 */

__int64 __fastcall CmSetDeviceMappedPropertyFromInstanceKeyRegValue(
        _QWORD *a1,
        const wchar_t *a2,
        void *a3,
        __int64 a4,
        int a5,
        _BYTE *a6,
        ULONG a7)
{
  HANDLE v9; // rdx
  unsigned int i; // r9d
  DEVPROPKEY **v13; // rcx
  DEVPROPKEY **v14; // rdi
  DEVPROPKEY *v15; // r8
  int v16; // ebx
  const WCHAR *v17; // r8
  ULONG v18; // r9d
  __int64 v19; // rax
  int v20; // eax
  int v21; // eax
  BOOL v23; // [rsp+40h] [rbp-38h] BYREF
  HANDLE Handle[6]; // [rsp+48h] [rbp-30h] BYREF

  v9 = 0LL;
  Handle[0] = 0LL;
  v23 = 0;
  for ( i = 0; i < 2; ++i )
  {
    v13 = &off_140BE58C0;
    v14 = &off_140BE58C0 + 4 * i;
    v15 = *v14;
    if ( *(_DWORD *)(a4 + 16) == (*v14)->pid )
    {
      v13 = (DEVPROPKEY **)(*(_QWORD *)a4 - *(_QWORD *)&v15->fmtid.Data1);
      if ( *(_QWORD *)a4 == *(_QWORD *)&v15->fmtid.Data1 )
      {
        v13 = (DEVPROPKEY **)(*(_QWORD *)(a4 + 8) - *(_QWORD *)v15->fmtid.Data4);
      }
      if ( !v13 )
      {
        break;
      }
    }
    v14 = 0LL;
  }
  if ( !v14 )
  {
    return (unsigned int)-1073741264;
  }
  if ( a5 != *((_DWORD *)v14 + 2) )
  {
    return (unsigned int)-1073741811;
  }
  v16 = 0;
  if ( !a3 )
  {
    v16 = CmOpenDeviceRegKey(a1, a2, 16, 0, 2, 0, (__int64)Handle, 0LL);
    if ( v16 < 0 )
    {
      goto LABEL_29;
    }
    v9 = Handle[0];
  }
  v17 = (const WCHAR *)v14[2];
  v18 = *((_DWORD *)v14 + 6);
  if ( *(_DWORD *)(a4 + 16) != 2 )
  {
    goto LABEL_24;
  }
  v19 = *(_QWORD *)a4 - *(_QWORD *)&DEVPKEY_Device_Reported.fmtid.Data1;
  if ( *(_QWORD *)a4 == *(_QWORD *)&DEVPKEY_Device_Reported.fmtid.Data1 )
  {
    v19 = *(_QWORD *)(a4 + 8) - *(_QWORD *)DEVPKEY_Device_Reported.fmtid.Data4;
  }
  if ( v19 )
  {
LABEL_24:
    if ( a3 )
    {
      v9 = a3;
    }
    v21 = PnpCtxRegSetValue((__int64)v13, v9, v17, v18, a6, a7);
    if ( v21 != -1073741444 )
    {
      if ( v21 < 0 )
      {
        v16 = v21;
      }
      goto LABEL_29;
    }
  }
  else
  {
    v23 = *a6 == 0xFF;
    if ( a3 )
    {
      v9 = a3;
    }
    v20 = PnpCtxRegSetValue((__int64)v13, v9, v17, v18, &v23, 4u);
    if ( v20 != -1073741444 )
    {
      if ( v20 < 0 )
      {
        v16 = v20;
      }
      goto LABEL_29;
    }
  }
  v16 = -1073741810;
LABEL_29:
  if ( Handle[0] )
  {
    ZwClose(Handle[0]);
  }
  return (unsigned int)v16;
}
