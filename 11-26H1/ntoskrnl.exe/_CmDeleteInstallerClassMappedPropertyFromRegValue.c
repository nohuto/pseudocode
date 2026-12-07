/*
 * XREFs of _CmDeleteInstallerClassMappedPropertyFromRegValue
 * Callers:
 *     _CmSetInstallerClassMappedProperty
 * Callees:
 *     _CmOpenInstallerClassRegKey
 *     _PnpCtxRegDeleteValue
 *     _PnpOpenPropertiesKey
 *     ZwClose
 */

__int64 __fastcall CmDeleteInstallerClassMappedPropertyFromRegValue(__int64 a1, const WCHAR *a2, void *a3, __int64 a4)
{
  HANDLE v4; // rdi
  __int64 v8; // r15
  __int64 v9; // r9
  __int64 v10; // r8
  DEVPROPKEY **v11; // r14
  DEVPROPKEY *v12; // rdx
  int v13; // ebx
  const WCHAR *v14; // r14
  __int64 v15; // rax
  int v16; // eax
  int v17; // eax
  __int64 v18; // rcx
  int v20; // [rsp+28h] [rbp-60h]
  HANDLE Handle; // [rsp+40h] [rbp-48h] BYREF
  HANDLE v22; // [rsp+48h] [rbp-40h] BYREF

  v4 = 0LL;
  v22 = 0LL;
  Handle = 0LL;
  v8 = a1;
  v9 = 0LL;
  v10 = *(unsigned int *)(a4 + 16);
  do
  {
    v11 = &off_140BE74A0 + 4 * (unsigned int)v9;
    v12 = *v11;
    if ( (_DWORD)v10 == (*v11)->pid )
    {
      a1 = *(_QWORD *)a4 - *(_QWORD *)&v12->fmtid.Data1;
      if ( *(_QWORD *)a4 == *(_QWORD *)&v12->fmtid.Data1 )
      {
        a1 = *(_QWORD *)(a4 + 8) - *(_QWORD *)v12->fmtid.Data4;
      }
      if ( !a1 )
      {
        break;
      }
    }
    v11 = 0LL;
    v9 = (unsigned int)(v9 + 1);
  }
  while ( (unsigned int)v9 < 0xD );
  if ( !v11 )
  {
    return (unsigned int)-1073741802;
  }
  v13 = 0;
  if ( a3 )
  {
LABEL_12:
    v14 = (const WCHAR *)v11[2];
    if ( *(_DWORD *)(a4 + 16) != 2 )
    {
      goto LABEL_22;
    }
    v15 = *(_QWORD *)a4 - *(_QWORD *)&DEVPKEY_DeviceClass_DHPRebalanceOptOut.fmtid.Data1;
    if ( *(_QWORD *)a4 == *(_QWORD *)&DEVPKEY_DeviceClass_DHPRebalanceOptOut.fmtid.Data1 )
    {
      v15 = *(_QWORD *)(a4 + 8) - *(_QWORD *)DEVPKEY_DeviceClass_DHPRebalanceOptOut.fmtid.Data4;
    }
    if ( v15 )
    {
LABEL_22:
      if ( a3 )
      {
        v4 = a3;
      }
    }
    else
    {
      if ( a3 )
      {
        v4 = a3;
      }
      v16 = PnpOpenPropertiesKey(v8, (__int64)v4, 0LL, 2u, 0, v20, &Handle);
      v13 = v16;
      if ( v16 == -1073741772 )
      {
        v13 = 0;
        goto LABEL_29;
      }
      if ( v16 < 0 )
      {
        goto LABEL_29;
      }
      v4 = Handle;
    }
    v17 = PnpCtxRegDeleteValue(a1, v4, v14);
    if ( v17 != -1073741772 )
    {
      if ( v17 == -1073741444 )
      {
        goto LABEL_29;
      }
      if ( v17 < 0 )
      {
        v13 = v17;
        goto LABEL_29;
      }
    }
    PnpCtxRegDeleteValue(v18, v4, &word_140B9AE10);
    goto LABEL_29;
  }
  v13 = CmOpenInstallerClassRegKey(v8, a2, v10, v9, 2u, 0, &v22, 0LL);
  if ( v13 >= 0 )
  {
    v4 = v22;
    goto LABEL_12;
  }
LABEL_29:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v22 )
  {
    ZwClose(v22);
  }
  return (unsigned int)v13;
}
