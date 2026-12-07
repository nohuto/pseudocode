/*
 * XREFs of _CmSetInstallerClassMappedPropertyFromRegValue
 * Callers:
 *     _CmSetInstallerClassMappedProperty
 * Callees:
 *     _CmOpenInstallerClassRegKey
 *     _PnpCtxRegSetValue
 *     _PnpOpenPropertiesKey
 *     ZwClose
 */

__int64 __fastcall CmSetInstallerClassMappedPropertyFromRegValue(
        __int64 a1,
        const WCHAR *a2,
        void *a3,
        __int64 a4,
        unsigned int a5,
        _BYTE *a6,
        ULONG a7)
{
  __int64 v11; // r9
  DEVPROPKEY **v12; // rsi
  DEVPROPKEY *v13; // rdx
  __int64 v14; // rcx
  int v15; // ebx
  int v16; // ecx
  int v17; // eax
  const WCHAR *v18; // r15
  ULONG v19; // esi
  __int64 v20; // rcx
  __int64 v21; // rax
  wchar_t *v22; // rax
  HANDLE v23; // rdx
  int v24; // eax
  __int64 v25; // rax
  int v26; // eax
  HANDLE v27; // rdx
  __int64 v28; // rax
  HANDLE v29; // rdx
  int v30; // eax
  int v32; // [rsp+28h] [rbp-38h]
  int v33; // [rsp+40h] [rbp-20h] BYREF
  HANDLE v34; // [rsp+48h] [rbp-18h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-10h] BYREF

  v33 = 0;
  v34 = 0LL;
  Handle = 0LL;
  v11 = 0LL;
  do
  {
    v12 = &off_140BE74A0 + 4 * (unsigned int)v11;
    v13 = *v12;
    if ( *(_DWORD *)(a4 + 16) == (*v12)->pid )
    {
      v14 = *(_QWORD *)a4 - *(_QWORD *)&v13->fmtid.Data1;
      if ( *(_QWORD *)a4 == *(_QWORD *)&v13->fmtid.Data1 )
      {
        v14 = *(_QWORD *)(a4 + 8) - *(_QWORD *)v13->fmtid.Data4;
      }
      if ( !v14 )
      {
        break;
      }
    }
    v12 = 0LL;
    v11 = (unsigned int)(v11 + 1);
  }
  while ( (unsigned int)v11 < 0xD );
  if ( !v12 )
  {
    return (unsigned int)-1073741802;
  }
  v16 = *((_DWORD *)v12 + 2);
  if ( a5 != v16 )
  {
    if ( a5 == 25 )
    {
      if ( v16 != 18 )
      {
        return (unsigned int)-1073741811;
      }
    }
    else if ( a5 >= 2 )
    {
      return (unsigned int)-1073741811;
    }
  }
  v15 = 0;
  if ( a3 || (v15 = CmOpenInstallerClassRegKey(a1, a2, 0LL, v11, 3u, 0, &v34, 0LL), v15 >= 0) )
  {
    v17 = *(_DWORD *)(a4 + 16);
    v18 = (const WCHAR *)v12[2];
    v19 = *((_DWORD *)v12 + 6);
    if ( v17 == 7 )
    {
      v20 = *(_QWORD *)a4 - *(_QWORD *)&DEVPKEY_DeviceClass_NoInstallClass.fmtid.Data1;
      if ( *(_QWORD *)a4 == *(_QWORD *)&DEVPKEY_DeviceClass_NoInstallClass.fmtid.Data1 )
      {
        v20 = *(_QWORD *)(a4 + 8) - *(_QWORD *)DEVPKEY_DeviceClass_NoInstallClass.fmtid.Data4;
      }
      if ( !v20 )
      {
        goto LABEL_36;
      }
    }
    if ( v17 == 8 )
    {
      v20 = *(_QWORD *)a4 - *(_QWORD *)&DEVPKEY_DeviceClass_NoDisplayClass.fmtid.Data1;
      if ( *(_QWORD *)a4 == *(_QWORD *)&DEVPKEY_DeviceClass_NoDisplayClass.fmtid.Data1 )
      {
        v20 = *(_QWORD *)(a4 + 8) - *(_QWORD *)DEVPKEY_DeviceClass_NoDisplayClass.fmtid.Data4;
      }
      if ( !v20 )
      {
        goto LABEL_36;
      }
    }
    if ( v17 == 9 )
    {
      v20 = *(_QWORD *)a4 - *(_QWORD *)&DEVPKEY_DeviceClass_SilentInstall.fmtid.Data1;
      if ( *(_QWORD *)a4 == *(_QWORD *)&DEVPKEY_DeviceClass_SilentInstall.fmtid.Data1 )
      {
        v20 = *(_QWORD *)(a4 + 8) - *(_QWORD *)DEVPKEY_DeviceClass_SilentInstall.fmtid.Data4;
      }
      if ( !v20 )
      {
        goto LABEL_36;
      }
    }
    if ( v17 == 10 )
    {
      v20 = *(_QWORD *)a4 - *(_QWORD *)&DEVPKEY_DeviceClass_NoUseClass.fmtid.Data1;
      if ( *(_QWORD *)a4 == *(_QWORD *)&DEVPKEY_DeviceClass_NoUseClass.fmtid.Data1 )
      {
        v20 = *(_QWORD *)(a4 + 8) - *(_QWORD *)DEVPKEY_DeviceClass_NoUseClass.fmtid.Data4;
      }
      if ( !v20 )
      {
        goto LABEL_36;
      }
    }
    v20 = a7;
    switch ( v17 )
    {
      case 15:
        v21 = *(_QWORD *)a4 - DEVPKEY_DeviceClass_FSFilterClass;
        if ( *(_QWORD *)a4 == DEVPKEY_DeviceClass_FSFilterClass )
        {
          v21 = *(_QWORD *)(a4 + 8) - 0x6633D7A7C96808AFLL;
        }
        if ( !v21 )
        {
LABEL_36:
          if ( !a7 )
          {
LABEL_37:
            v15 = -1073741811;
            goto LABEL_70;
          }
          LOBYTE(v20) = *a6;
          if ( *a6 == 0xFF )
          {
            v22 = L"1";
          }
          else
          {
            if ( (_BYTE)v20 )
            {
              goto LABEL_37;
            }
            v22 = (wchar_t *)L"0";
          }
          v23 = v34;
          if ( a3 )
          {
            v23 = a3;
          }
LABEL_44:
          v24 = PnpCtxRegSetValue(v20, v23, v18, v19, v22, 4u);
          if ( v24 == -1073741444 )
          {
            v15 = -1073741772;
          }
          else if ( v24 < 0 )
          {
            v15 = v24;
          }
          goto LABEL_70;
        }
        break;
      case 2:
        v25 = *(_QWORD *)a4 - *(_QWORD *)&DEVPKEY_DeviceClass_DHPRebalanceOptOut.fmtid.Data1;
        if ( *(_QWORD *)a4 == *(_QWORD *)&DEVPKEY_DeviceClass_DHPRebalanceOptOut.fmtid.Data1 )
        {
          v25 = *(_QWORD *)(a4 + 8) - *(_QWORD *)DEVPKEY_DeviceClass_DHPRebalanceOptOut.fmtid.Data4;
        }
        if ( !v25 )
        {
          if ( !a7 )
          {
            goto LABEL_37;
          }
          if ( *a6 == 0xFF )
          {
            v26 = 1;
          }
          else
          {
            if ( *a6 )
            {
              goto LABEL_37;
            }
            v26 = 0;
          }
          v27 = v34;
          v33 = v26;
          if ( a3 )
          {
            v27 = a3;
          }
          v15 = PnpOpenPropertiesKey(a1, (__int64)v27, 0LL, 2u, 1, v32, &Handle);
          if ( v15 < 0 )
          {
            goto LABEL_70;
          }
          v23 = Handle;
          v22 = (wchar_t *)&v33;
          goto LABEL_44;
        }
        break;
      case 3:
        v28 = *(_QWORD *)a4 - *(_QWORD *)&DEVPKEY_DeviceClass_ClassName.fmtid.Data1;
        if ( *(_QWORD *)a4 == *(_QWORD *)&DEVPKEY_DeviceClass_ClassName.fmtid.Data1 )
        {
          v28 = *(_QWORD *)(a4 + 8) - *(_QWORD *)DEVPKEY_DeviceClass_ClassName.fmtid.Data4;
        }
        if ( !v28 && a7 > 0x40 )
        {
          goto LABEL_37;
        }
        break;
    }
    v29 = v34;
    if ( a3 )
    {
      v29 = a3;
    }
    v30 = PnpCtxRegSetValue(a7, v29, v18, v19, a6, a7);
    if ( v30 < 0 )
    {
      v15 = v30;
    }
  }
LABEL_70:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v34 )
  {
    ZwClose(v34);
  }
  return (unsigned int)v15;
}
