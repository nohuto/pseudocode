/*
 * XREFs of _CmGetInterfaceClassMappedProperty
 * Callers:
 *     _PnpDispatchInterfaceClass
 * Callees:
 *     _CmGetInterfaceClassMappedPropertyFromComposite
 *     _CmOpenInterfaceClassRegKey
 *     _PnpCtxRegQueryValue
 *     _RegRtlOpenKeyTransacted
 *     ZwClose
 */

__int64 __fastcall CmGetInterfaceClassMappedProperty(
        __int64 a1,
        const WCHAR *a2,
        void *a3,
        __int64 a4,
        __int64 a5,
        _DWORD *a6,
        __int64 a7,
        ULONG a8,
        _DWORD *a9)
{
  void *v9; // r10
  _DWORD *v10; // r14
  const WCHAR *v11; // rdi
  __int64 v12; // r11
  int v14; // ebx
  int i; // edx
  __int64 v16; // rcx
  void *v17; // rdi
  ULONG v18; // r14d
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rcx
  int v23; // eax
  __int64 v24; // rcx
  int j; // edx
  __int64 v27; // rcx
  NTSTATUS v28; // edi
  ULONG v29; // [rsp+40h] [rbp-40h] BYREF
  HANDLE v30; // [rsp+48h] [rbp-38h] BYREF
  int v31; // [rsp+50h] [rbp-30h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-28h] BYREF
  void *v33; // [rsp+60h] [rbp-20h]
  __int64 v34; // [rsp+68h] [rbp-18h]
  _DWORD *v35; // [rsp+70h] [rbp-10h]
  const WCHAR *v36; // [rsp+78h] [rbp-8h]

  v9 = a3;
  v10 = a6;
  v11 = a2;
  v12 = a7;
  v33 = a3;
  v14 = -1073741802;
  *a9 = 0;
  v36 = a2;
  v35 = a6;
  v34 = a7;
  if ( !a4 )
  {
    for ( i = 0; !i; i = 1 )
    {
      if ( &DEVPKEY_DeviceInterfaceClass_DefaultInterface
        && *(_DWORD *)(a5 + 16) == DEVPKEY_DeviceInterfaceClass_DefaultInterface.pid )
      {
        v16 = *(_QWORD *)a5 - *(_QWORD *)&DEVPKEY_DeviceInterfaceClass_DefaultInterface.fmtid.Data1;
        if ( *(_QWORD *)a5 == *(_QWORD *)&DEVPKEY_DeviceInterfaceClass_DefaultInterface.fmtid.Data1 )
        {
          v16 = *(_QWORD *)(a5 + 8) - *(_QWORD *)DEVPKEY_DeviceInterfaceClass_DefaultInterface.fmtid.Data4;
        }
        if ( !v16 )
        {
          *a6 = 0;
          v17 = (void *)a7;
          *a9 = 0;
          v31 = 0;
          Handle = 0LL;
          v30 = 0LL;
          if ( a7 )
          {
            v18 = a8;
            v17 = (void *)(-(__int64)(a8 != 0) & a7);
          }
          else
          {
            v18 = 0;
          }
          if ( *(_DWORD *)(a5 + 16) != 2 )
          {
            return (unsigned int)-1073741264;
          }
          v19 = *(_QWORD *)a5 - *(_QWORD *)&DEVPKEY_DeviceInterfaceClass_DefaultInterface.fmtid.Data1;
          if ( *(_QWORD *)a5 == *(_QWORD *)&DEVPKEY_DeviceInterfaceClass_DefaultInterface.fmtid.Data1 )
          {
            v19 = *(_QWORD *)(a5 + 8) - *(_QWORD *)DEVPKEY_DeviceInterfaceClass_DefaultInterface.fmtid.Data4;
          }
          if ( v19 )
          {
            return (unsigned int)-1073741264;
          }
          v14 = 0;
          v20 = *(_QWORD *)a5 - *(_QWORD *)&DEVPKEY_DeviceInterfaceClass_DefaultInterface.fmtid.Data1;
          if ( *(_QWORD *)a5 == *(_QWORD *)&DEVPKEY_DeviceInterfaceClass_DefaultInterface.fmtid.Data1 )
          {
            v20 = *(_QWORD *)(a5 + 8) - *(_QWORD *)DEVPKEY_DeviceInterfaceClass_DefaultInterface.fmtid.Data4;
          }
          if ( !v20 )
          {
            if ( a3 )
            {
LABEL_19:
              v30 = 0LL;
              if ( a1 && (v21 = *(_QWORD *)(a1 + 224)) != 0 )
              {
                v22 = *(_QWORD *)(v21 + 8);
              }
              else
              {
                v22 = 0LL;
              }
              v23 = RegRtlOpenKeyTransacted((__int64)v9, L"Properties", 0, 1u, &v30, v22);
              v14 = v23;
              if ( v23 == -1073741444 )
              {
                goto LABEL_25;
              }
              if ( v23 >= 0 )
              {
                v14 = 0;
              }
              else if ( v23 == -1073741772 )
              {
                goto LABEL_25;
              }
              if ( v14 >= 0 )
              {
                v29 = v18;
                v28 = PnpCtxRegQueryValue(v24, v30, L"Default", &v31, v17, &v29);
                ZwClose(v30);
                if ( v28 != STATUS_OBJECT_NAME_NOT_FOUND && v28 != STATUS_KEY_DELETED )
                {
                  if ( !v28 || v28 == STATUS_BUFFER_TOO_SMALL )
                  {
                    *a9 = v29;
                    *v35 = 18;
                    if ( v28 || !v18 )
                    {
                      v14 = -1073741789;
                    }
                  }
                  else
                  {
                    v14 = v28;
                  }
                  goto LABEL_26;
                }
LABEL_25:
                v14 = -1073741275;
              }
            }
            else
            {
              v14 = CmOpenInterfaceClassRegKey(
                      a1,
                      v36,
                      (__int64)&DEVPKEY_DeviceInterfaceClass_DefaultInterface,
                      0LL,
                      1u,
                      0,
                      &Handle,
                      0LL);
              if ( v14 >= 0 )
              {
                v9 = Handle;
                goto LABEL_19;
              }
            }
LABEL_26:
            if ( Handle )
            {
              ZwClose(Handle);
            }
            v12 = v34;
            v9 = v33;
          }
          if ( v14 != -1073741802 )
          {
            return (unsigned int)v14;
          }
          v10 = v35;
          v11 = v36;
          break;
        }
      }
    }
    for ( j = 0; !j; j = 1 )
    {
      if ( *(_DWORD *)(a5 + 16) == DEVPKEY_NAME.pid )
      {
        v27 = *(_QWORD *)a5 - *(_QWORD *)&DEVPKEY_NAME.fmtid.Data1;
        if ( *(_QWORD *)a5 == *(_QWORD *)&DEVPKEY_NAME.fmtid.Data1 )
        {
          v27 = *(_QWORD *)(a5 + 8) - *(_QWORD *)DEVPKEY_NAME.fmtid.Data4;
        }
        if ( !v27 )
        {
          return (unsigned int)CmGetInterfaceClassMappedPropertyFromComposite(
                                 a1,
                                 (__int64)v11,
                                 v9,
                                 (const DEVPROPKEY *)a5,
                                 v10,
                                 v12,
                                 a8,
                                 a9);
        }
      }
    }
  }
  return (unsigned int)v14;
}
