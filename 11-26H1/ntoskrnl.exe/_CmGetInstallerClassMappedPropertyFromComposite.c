/*
 * XREFs of _CmGetInstallerClassMappedPropertyFromComposite
 * Callers:
 *     _CmGetInstallerClassMappedProperty
 *     _CmGetInstallerClassMappedPropertyKeys
 * Callees:
 *     _CmGetInstallerClassCompoundFilters
 *     _PnpGetObjectProperty
 */

__int64 __fastcall CmGetInstallerClassMappedPropertyFromComposite(
        __int64 a1,
        const WCHAR *a2,
        void *a3,
        DEVPROPKEY *a4,
        _DWORD *a5,
        __int64 a6,
        int a7,
        unsigned int *a8)
{
  _DWORD *v8; // r15
  unsigned int *v9; // rsi
  __int64 v11; // r14
  ULONG v14; // ebp
  unsigned int pid; // edx
  __int64 v16; // rax
  unsigned int v17; // ecx
  __int64 v19; // rax
  __int64 v20; // rax
  unsigned int ObjectProperty; // eax
  __int64 v22; // rax
  unsigned int v23; // eax
  unsigned int v24; // eax
  unsigned int v26; // [rsp+B8h] [rbp+20h] BYREF

  v8 = a5;
  v9 = a8;
  v11 = a6;
  v26 = 0;
  *a5 = 0;
  *v9 = 0;
  if ( v11 )
  {
    v14 = a7;
    v11 &= -(__int64)(a7 != 0);
  }
  else
  {
    v14 = 0;
  }
  pid = a4->pid;
  if ( pid < 2 )
  {
    return (unsigned int)-1073741264;
  }
  switch ( pid )
  {
    case 0xAu:
      v20 = *(_QWORD *)&a4->fmtid.Data1 - *(_QWORD *)&DEVPKEY_NAME.fmtid.Data1;
      if ( *(_QWORD *)&a4->fmtid.Data1 == *(_QWORD *)&DEVPKEY_NAME.fmtid.Data1 )
      {
        v20 = *(_QWORD *)a4->fmtid.Data4 - *(_QWORD *)DEVPKEY_NAME.fmtid.Data4;
      }
      if ( v20 )
      {
        break;
      }
      ObjectProperty = PnpGetObjectProperty(
                         a1,
                         (__int64)a2,
                         2u,
                         a3,
                         0LL,
                         (__int64)&DEVPKEY_DeviceClass_Name,
                         v8,
                         (void *)v11,
                         v14,
                         (__int64)&v26,
                         0);
      v17 = ObjectProperty;
      if ( ObjectProperty )
      {
        if ( ObjectProperty != -1073741789 )
        {
          if ( ObjectProperty != -1073741275 )
          {
            return v17;
          }
          v24 = PnpGetObjectProperty(
                  a1,
                  (__int64)a2,
                  2u,
                  a3,
                  0LL,
                  (__int64)&DEVPKEY_DeviceClass_ClassName,
                  v8,
                  (void *)v11,
                  v14,
                  (__int64)&v26,
                  0);
          v17 = v24;
          if ( v24 )
          {
            if ( v24 != -1073741789 )
            {
              return v17;
            }
          }
        }
      }
LABEL_23:
      *v9 = v26;
      return v17;
    case 4u:
      v22 = *(_QWORD *)&a4->fmtid.Data1 - DEVPKEY_DeviceClass_Configurable;
      if ( *(_QWORD *)&a4->fmtid.Data1 == DEVPKEY_DeviceClass_Configurable )
      {
        v22 = *(_QWORD *)a4->fmtid.Data4 - 0x4B88D2ECD9DBB9A9LL;
      }
      if ( v22 )
      {
        break;
      }
      v23 = PnpGetObjectProperty(
              a1,
              (__int64)a2,
              2u,
              a3,
              0LL,
              (__int64)DEVPKEY_DeviceClass_ConfigurableOverride,
              v8,
              (void *)v11,
              v14,
              (__int64)&v26,
              0);
      v17 = v23;
      if ( v23 && v23 != -1073741789 )
      {
        if ( v23 == -1073741275 )
        {
          v17 = PnpGetObjectProperty(
                  a1,
                  (__int64)a2,
                  2u,
                  a3,
                  0LL,
                  (__int64)&DEVPKEY_DeviceClass_ClassInstaller,
                  v8,
                  0LL,
                  0,
                  (__int64)&v26,
                  0);
          if ( v17 == -1073741275 )
          {
            v17 = PnpGetObjectProperty(
                    a1,
                    (__int64)a2,
                    2u,
                    a3,
                    0LL,
                    (__int64)&DEVPKEY_DeviceClass_ClassCoInstallers,
                    v8,
                    0LL,
                    0,
                    (__int64)&v26,
                    0);
          }
          if ( (v17 & 0x80000000) == 0 || v17 == -1073741789 || v17 == -1073741275 )
          {
            *v9 = 1;
            *v8 = 17;
            if ( v14 >= *v9 )
            {
              *(_BYTE *)v11 = (v17 != -1073741275) - 1;
              return 0;
            }
            else
            {
              return (unsigned int)-1073741789;
            }
          }
        }
        return v17;
      }
      goto LABEL_23;
    case 0x14u:
      v16 = *(_QWORD *)&a4->fmtid.Data1 - DEVPKEY_DeviceClass_CompoundUpperFilters;
      if ( *(_QWORD *)&a4->fmtid.Data1 == DEVPKEY_DeviceClass_CompoundUpperFilters )
      {
        v16 = *(_QWORD *)a4->fmtid.Data4 - 0x4B88D2ECD9DBB9A9LL;
      }
      if ( !v16 )
      {
        return (unsigned int)CmGetInstallerClassCompoundFilters(a1, a2, a3, (__int64)a4, v8, (wchar_t *)v11, v14, v9);
      }
      break;
  }
  v17 = 0;
  if ( pid == 21 )
  {
    v19 = *(_QWORD *)&a4->fmtid.Data1 - DEVPKEY_DeviceClass_CompoundLowerFilters;
    if ( *(_QWORD *)&a4->fmtid.Data1 == DEVPKEY_DeviceClass_CompoundLowerFilters )
    {
      v19 = *(_QWORD *)a4->fmtid.Data4 - 0x4B88D2ECD9DBB9A9LL;
    }
    if ( !v19 )
    {
      return (unsigned int)CmGetInstallerClassCompoundFilters(a1, a2, a3, (__int64)a4, v8, (wchar_t *)v11, v14, v9);
    }
  }
  return v17;
}
