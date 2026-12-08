/*
 * XREFs of _CmGetInstallerClassMappedPropertyFromRegValue
 * Callers:
 *     _CmGetInstallerClassMappedProperty
 *     _CmGetInstallerClassMappedPropertyKeys
 * Callees:
 *     __security_check_cookie
 *     _CmOpenCommonClassRegKey
 *     _guard_dispatch_icall_no_overrides
 *     _PnpCtxRegQueryValue
 *     _PnpCtxRegQueryValueIndirect
 *     _PnpOpenPropertiesKey
 *     _wcsicmp
 *     ZwClose
 */

__int64 __fastcall CmGetInstallerClassMappedPropertyFromRegValue(
        __int64 a1,
        const WCHAR *a2,
        void *a3,
        DEVPROPKEY *a4,
        _DWORD *a5,
        __int64 a6,
        unsigned int a7,
        _DWORD *a8)
{
  unsigned int v8; // r14d
  _BYTE *v10; // r12
  unsigned int pid; // r9d
  unsigned int v13; // edx
  DEVPROPKEY **v15; // rsi
  DEVPROPKEY *v16; // r8
  int v17; // ebx
  __int64 v18; // rcx
  HANDLE v19; // rdx
  DEVPROPKEY *v20; // r8
  int v21; // eax
  int v22; // ecx
  int v23; // eax
  __int64 v24; // rcx
  __int64 v25; // rax
  HANDLE v26; // rdx
  const WCHAR *v27; // r8
  NTSTATUS v28; // eax
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rax
  int v34; // eax
  __int64 v35; // rax
  int i; // edi
  const WCHAR *v37; // r8
  HANDLE v38; // rdx
  int ValueIndirect; // eax
  __int64 v40; // rax
  HANDLE v41; // rdx
  const WCHAR *v42; // rdi
  int v43; // eax
  __int64 v44; // rcx
  int v45; // [rsp+28h] [rbp-71h]
  _BYTE v46[4]; // [rsp+40h] [rbp-59h] BYREF
  unsigned int v47; // [rsp+44h] [rbp-55h] BYREF
  int v48; // [rsp+48h] [rbp-51h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-49h] BYREF
  int v50; // [rsp+58h] [rbp-41h] BYREF
  __int64 v51; // [rsp+60h] [rbp-39h]
  _DWORD *v52; // [rsp+68h] [rbp-31h]
  HANDLE v53; // [rsp+70h] [rbp-29h] BYREF
  wchar_t Str2[12]; // [rsp+78h] [rbp-21h] BYREF

  v8 = 0;
  v10 = (_BYTE *)a6;
  pid = a4->pid;
  v13 = 0;
  v52 = a8;
  Handle = 0LL;
  v53 = 0LL;
  v48 = 0;
  v47 = 0;
  v46[0] = 0;
  v50 = 0;
  v51 = a1;
  do
  {
    v15 = &off_140BE74A0 + 4 * v13;
    v16 = *v15;
    if ( pid == (*v15)->pid )
    {
      v24 = *(_QWORD *)&a4->fmtid.Data1 - *(_QWORD *)&v16->fmtid.Data1;
      if ( *(_QWORD *)&a4->fmtid.Data1 == *(_QWORD *)&v16->fmtid.Data1 )
      {
        v24 = *(_QWORD *)a4->fmtid.Data4 - *(_QWORD *)v16->fmtid.Data4;
      }
      if ( !v24 )
      {
        break;
      }
    }
    ++v13;
    v15 = 0LL;
  }
  while ( v13 < 0xD );
  if ( !v15 )
  {
    return (unsigned int)-1073741802;
  }
  *a5 = 0;
  v17 = 0;
  *a8 = 0;
  if ( a6 )
  {
    v8 = a7;
    v10 = (_BYTE *)(-(__int64)(a7 != 0) & a6);
  }
  if ( a3 || (v17 = CmOpenCommonClassRegKey(v51, a2, 32, 0, 1u, 0, &Handle, 0LL), v17 >= 0) )
  {
    v18 = a4->pid;
    if ( (_DWORD)v18 != 7 )
    {
      goto LABEL_44;
    }
    v25 = *(_QWORD *)&a4->fmtid.Data1 - *(_QWORD *)&DEVPKEY_DeviceClass_NoInstallClass.fmtid.Data1;
    if ( *(_QWORD *)&a4->fmtid.Data1 == *(_QWORD *)&DEVPKEY_DeviceClass_NoInstallClass.fmtid.Data1 )
    {
      v25 = *(_QWORD *)a4->fmtid.Data4 - *(_QWORD *)DEVPKEY_DeviceClass_NoInstallClass.fmtid.Data4;
    }
    if ( v25 )
    {
LABEL_44:
      if ( (_DWORD)v18 != 8 )
      {
        goto LABEL_104;
      }
      v31 = *(_QWORD *)&a4->fmtid.Data1 - *(_QWORD *)&DEVPKEY_DeviceClass_NoDisplayClass.fmtid.Data1;
      if ( *(_QWORD *)&a4->fmtid.Data1 == *(_QWORD *)&DEVPKEY_DeviceClass_NoDisplayClass.fmtid.Data1 )
      {
        v31 = *(_QWORD *)a4->fmtid.Data4 - *(_QWORD *)DEVPKEY_DeviceClass_NoDisplayClass.fmtid.Data4;
      }
      if ( v31 )
      {
LABEL_104:
        if ( (_DWORD)v18 != 9 )
        {
          goto LABEL_105;
        }
        v32 = *(_QWORD *)&a4->fmtid.Data1 - *(_QWORD *)&DEVPKEY_DeviceClass_SilentInstall.fmtid.Data1;
        if ( *(_QWORD *)&a4->fmtid.Data1 == *(_QWORD *)&DEVPKEY_DeviceClass_SilentInstall.fmtid.Data1 )
        {
          v32 = *(_QWORD *)a4->fmtid.Data4 - *(_QWORD *)DEVPKEY_DeviceClass_SilentInstall.fmtid.Data4;
        }
        if ( v32 )
        {
LABEL_105:
          if ( (_DWORD)v18 != 10 )
          {
            goto LABEL_13;
          }
          v30 = *(_QWORD *)&a4->fmtid.Data1 - *(_QWORD *)&DEVPKEY_DeviceClass_NoUseClass.fmtid.Data1;
          if ( *(_QWORD *)&a4->fmtid.Data1 == *(_QWORD *)&DEVPKEY_DeviceClass_NoUseClass.fmtid.Data1 )
          {
            v30 = *(_QWORD *)a4->fmtid.Data4 - *(_QWORD *)DEVPKEY_DeviceClass_NoUseClass.fmtid.Data4;
          }
          if ( v30 )
          {
LABEL_13:
            if ( (_DWORD)v18 != 15 )
            {
              if ( (_DWORD)v18 == 2 )
              {
                v35 = *(_QWORD *)&a4->fmtid.Data1 - *(_QWORD *)&DEVPKEY_DeviceClass_Name.fmtid.Data1;
                if ( *(_QWORD *)&a4->fmtid.Data1 == *(_QWORD *)&DEVPKEY_DeviceClass_Name.fmtid.Data1 )
                {
                  v35 = *(_QWORD *)a4->fmtid.Data4 - *(_QWORD *)DEVPKEY_DeviceClass_Name.fmtid.Data4;
                }
                if ( !v35 )
                {
                  v22 = 0;
                  for ( i = 0; i < 2; ++i )
                  {
                    if ( i )
                    {
                      v37 = &word_140B9AE10;
                    }
                    else
                    {
                      v37 = (const WCHAR *)v15[2];
                      if ( !v37 )
                      {
                        goto LABEL_36;
                      }
                    }
                    v38 = Handle;
                    v47 = v8;
                    if ( a3 )
                    {
                      v38 = a3;
                    }
                    ValueIndirect = PnpCtxRegQueryValueIndirect(
                                      v51,
                                      (__int64)v38,
                                      (__int64)v37,
                                      (__int64)&v48,
                                      (__int64)v10,
                                      (__int64)&v47,
                                      (__int64)v46);
                    v22 = ValueIndirect;
                    if ( ValueIndirect != -1073741772 && ValueIndirect != -1073741444 )
                    {
                      if ( !ValueIndirect || ValueIndirect == -1073741789 )
                      {
                        v17 = 0;
                        goto LABEL_21;
                      }
                      v17 = ValueIndirect;
                      break;
                    }
                    v17 = -1073741275;
                  }
                  if ( v17 < 0 )
                  {
                    goto LABEL_37;
                  }
                  goto LABEL_21;
                }
                v40 = *(_QWORD *)&a4->fmtid.Data1 - *(_QWORD *)&DEVPKEY_DeviceClass_DHPRebalanceOptOut.fmtid.Data1;
                if ( *(_QWORD *)&a4->fmtid.Data1 == *(_QWORD *)&DEVPKEY_DeviceClass_DHPRebalanceOptOut.fmtid.Data1 )
                {
                  v40 = *(_QWORD *)a4->fmtid.Data4 - *(_QWORD *)DEVPKEY_DeviceClass_DHPRebalanceOptOut.fmtid.Data4;
                }
                if ( !v40 )
                {
                  v41 = Handle;
                  v42 = (const WCHAR *)v15[2];
                  if ( a3 )
                  {
                    v41 = a3;
                  }
                  v47 = 4;
                  v43 = PnpOpenPropertiesKey(v51, (__int64)v41, 0LL, 1u, 0, v45, &v53);
                  v17 = v43;
                  if ( v43 != -1073741772 )
                  {
                    if ( v43 < 0 )
                    {
                      goto LABEL_37;
                    }
                    v28 = PnpCtxRegQueryValue(v44, v53, v42, &v48, &v50, &v47);
                    if ( v28 != STATUS_OBJECT_NAME_NOT_FOUND && v28 != STATUS_KEY_DELETED )
                    {
                      if ( v28 >= 0 )
                      {
                        *v52 = 1;
                        *a5 = *((_DWORD *)v15 + 2);
                        if ( v8 )
                        {
                          v34 = v50;
                          goto LABEL_72;
                        }
                        goto LABEL_71;
                      }
                      goto LABEL_70;
                    }
                  }
                  goto LABEL_36;
                }
              }
LABEL_15:
              v19 = Handle;
              v20 = v15[2];
              if ( a3 )
              {
                v19 = a3;
              }
              v47 = v8;
              v21 = guard_dispatch_icall_no_overrides(v51, v19, v20, &v48, v10, &v47, v46);
              v22 = v21;
              if ( v21 != -1073741772 && v21 != -1073741444 )
              {
                if ( v21 && v21 != -1073741789 )
                {
                  v17 = v21;
                  goto LABEL_37;
                }
                if ( v48 != *((_DWORD *)v15 + 6) )
                {
                  v17 = -1073741811;
                  goto LABEL_37;
                }
LABEL_21:
                *v52 = v47;
                v23 = *((_DWORD *)v15 + 2);
                *a5 = v23;
                if ( v22 || !v8 )
                {
                  v17 = -1073741789;
                }
                if ( v23 == 18 && v46[0] )
                {
                  *a5 = 25;
                }
                goto LABEL_37;
              }
LABEL_36:
              v17 = -1073741275;
              goto LABEL_37;
            }
            v33 = *(_QWORD *)&a4->fmtid.Data1 - DEVPKEY_DeviceClass_FSFilterClass;
            if ( *(_QWORD *)&a4->fmtid.Data1 == DEVPKEY_DeviceClass_FSFilterClass )
            {
              v33 = *(_QWORD *)a4->fmtid.Data4 - 0x6633D7A7C96808AFLL;
            }
            if ( v33 )
            {
              goto LABEL_15;
            }
          }
        }
      }
    }
    v26 = Handle;
    v27 = (const WCHAR *)v15[2];
    v47 = 22;
    if ( a3 )
    {
      v26 = a3;
    }
    v28 = PnpCtxRegQueryValue(v18, v26, v27, &v48, Str2, &v47);
    if ( v28 != STATUS_OBJECT_NAME_NOT_FOUND && v28 != STATUS_KEY_DELETED )
    {
      if ( v28 >= 0 )
      {
        *v52 = 1;
        *a5 = *((_DWORD *)v15 + 2);
        if ( v8 )
        {
          Str2[10] = 0;
          v34 = wcsicmp(L"0", Str2);
LABEL_72:
          *v10 = -(v34 != 0);
          goto LABEL_37;
        }
LABEL_71:
        v17 = -1073741789;
        goto LABEL_37;
      }
LABEL_70:
      v17 = v28;
      goto LABEL_37;
    }
    goto LABEL_36;
  }
LABEL_37:
  if ( v53 )
  {
    ZwClose(v53);
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)v17;
}
