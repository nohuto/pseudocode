/*
 * XREFs of _CmGetDeviceMappedPropertyFromInstanceKeyRegValue
 * Callers:
 *     _CmGetDeviceMappedPropertyKeys
 *     _PnpDispatchDevice
 * Callees:
 *     _CmOpenDeviceRegKey
 *     _PnpCtxRegQueryValue
 *     ZwClose
 */

__int64 __fastcall CmGetDeviceMappedPropertyFromInstanceKeyRegValue(
        __int64 a1,
        const wchar_t *a2,
        void *a3,
        DEVPROPKEY *a4,
        _DWORD *a5,
        __int64 a6,
        int a7,
        _DWORD *a8)
{
  _DWORD *v8; // r13
  int v9; // ebx
  _DWORD *v10; // rax
  __int64 v12; // r15
  HANDLE v15; // rdx
  int v16; // esi
  unsigned int pid; // r10d
  unsigned int i; // r8d
  DEVPROPKEY **v19; // rdi
  DEVPROPKEY *v20; // r9
  const WCHAR *v21; // r8
  NTSTATUS v22; // ecx
  __int64 v24; // rax
  int v25; // eax
  int v26; // [rsp+40h] [rbp-18h] BYREF
  HANDLE Handle[2]; // [rsp+48h] [rbp-10h] BYREF
  _QWORD *v28; // [rsp+A0h] [rbp+48h]

  v28 = (_QWORD *)a1;
  v8 = a5;
  v9 = 0;
  v10 = a8;
  v12 = a6;
  Handle[0] = 0LL;
  *a5 = 0;
  v15 = 0LL;
  *v10 = 0;
  v26 = 0;
  if ( v12 )
  {
    v16 = a7;
    a1 = -(__int64)(a7 != 0);
    v12 &= a1;
  }
  else
  {
    v16 = 0;
  }
  pid = a4->pid;
  for ( i = 0; i < 2; ++i )
  {
    v19 = &off_140BE58C0 + 4 * i;
    v20 = *v19;
    if ( pid == (*v19)->pid )
    {
      a1 = *(_QWORD *)&a4->fmtid.Data1 - *(_QWORD *)&v20->fmtid.Data1;
      if ( *(_QWORD *)&a4->fmtid.Data1 == *(_QWORD *)&v20->fmtid.Data1 )
      {
        a1 = *(_QWORD *)a4->fmtid.Data4 - *(_QWORD *)v20->fmtid.Data4;
      }
      if ( !a1 )
      {
        break;
      }
    }
    v19 = 0LL;
  }
  if ( !v19 )
  {
    return (unsigned int)-1073741264;
  }
  if ( !a3 )
  {
    v9 = CmOpenDeviceRegKey(v28, a2, 16, 0, 1, 0, (__int64)Handle, 0LL);
    if ( v9 < 0 )
    {
      goto LABEL_15;
    }
    v15 = Handle[0];
  }
  v21 = (const WCHAR *)v19[2];
  if ( a4->pid == 2 )
  {
    v24 = *(_QWORD *)&a4->fmtid.Data1 - *(_QWORD *)&DEVPKEY_Device_Reported.fmtid.Data1;
    if ( *(_QWORD *)&a4->fmtid.Data1 == *(_QWORD *)&DEVPKEY_Device_Reported.fmtid.Data1 )
    {
      v24 = *(_QWORD *)a4->fmtid.Data4 - *(_QWORD *)DEVPKEY_Device_Reported.fmtid.Data4;
    }
    if ( !v24 )
    {
      LODWORD(a6) = 0;
      LODWORD(a5) = 4;
      if ( a3 )
      {
        v15 = a3;
      }
      if ( PnpCtxRegQueryValue(a1, v15, v21, &v26, &a6, (unsigned int *)&a5) >= 0 && v26 == 4 && (_DWORD)a5 == 4 )
      {
        v25 = a6;
      }
      else
      {
        v25 = 0;
      }
      if ( v25 )
      {
        *a8 = 1;
        *v8 = 17;
        if ( v16 )
        {
          *(_BYTE *)v12 = -1;
          goto LABEL_15;
        }
LABEL_45:
        v9 = -1073741789;
        goto LABEL_15;
      }
LABEL_14:
      v9 = -1073741275;
      goto LABEL_15;
    }
  }
  LODWORD(a5) = v16;
  if ( a3 )
  {
    v15 = a3;
  }
  v22 = PnpCtxRegQueryValue(a1, v15, v21, &v26, (void *)v12, (unsigned int *)&a5);
  if ( v22 == STATUS_OBJECT_NAME_NOT_FOUND || v22 == STATUS_KEY_DELETED )
  {
    goto LABEL_14;
  }
  if ( v22 && v22 != STATUS_BUFFER_TOO_SMALL )
  {
    v9 = v22;
    goto LABEL_15;
  }
  if ( v26 != *((_DWORD *)v19 + 6) )
  {
    v9 = -1073741811;
    goto LABEL_15;
  }
  *a8 = (_DWORD)a5;
  *v8 = *((_DWORD *)v19 + 2);
  if ( v22 || !v16 )
  {
    goto LABEL_45;
  }
LABEL_15:
  if ( Handle[0] )
  {
    ZwClose(Handle[0]);
  }
  return (unsigned int)v9;
}
