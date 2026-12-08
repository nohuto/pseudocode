/*
 * XREFs of _CmGetInstallerClassCompoundFilters
 * Callers:
 *     _CmGetInstallerClassMappedPropertyFromComposite
 * Callees:
 *     _CmGetInstallerClassCompoundFiltersWorker
 *     _CmGetInstallerClassMappedPropertyFromRegProp
 *     _CmOpenCommonClassRegKey
 *     _RegRtlOpenKeyTransacted
 *     ZwClose
 */

__int64 __fastcall CmGetInstallerClassCompoundFilters(
        __int64 a1,
        const WCHAR *a2,
        void *a3,
        __int64 a4,
        _DWORD *a5,
        wchar_t *a6,
        unsigned int a7,
        unsigned int *a8)
{
  bool v8; // zf
  DEVPROPKEY *v13; // r14
  int InstallerClassMappedPropertyFromRegProp; // ebx
  void *v15; // rcx
  int v16; // r15d
  __int64 v17; // rax
  __int64 v18; // rdx
  int v19; // r13d
  __int64 v21; // rax
  int InstallerClassCompoundFiltersWorker; // eax
  HANDLE Handle; // [rsp+A0h] [rbp+18h] BYREF
  HANDLE v24; // [rsp+A8h] [rbp+20h] BYREF

  v8 = *(_DWORD *)(a4 + 16) == 20;
  Handle = 0LL;
  v24 = 0LL;
  if ( !v8 )
  {
    goto LABEL_2;
  }
  v21 = *(_QWORD *)a4 - DEVPKEY_DeviceClass_CompoundUpperFilters;
  if ( *(_QWORD *)a4 == DEVPKEY_DeviceClass_CompoundUpperFilters )
  {
    v21 = *(_QWORD *)(a4 + 8) - 0x4B88D2ECD9DBB9A9LL;
  }
  v13 = (DEVPROPKEY *)&DEVPKEY_DeviceClass_UpperFilters;
  if ( v21 )
  {
LABEL_2:
    v13 = (DEVPROPKEY *)&DEVPKEY_DeviceClass_LowerFilters;
  }
  if ( a3 )
  {
    v15 = a3;
    Handle = a3;
    goto LABEL_6;
  }
  InstallerClassMappedPropertyFromRegProp = CmOpenCommonClassRegKey(a1, a2, 32, 0, 0x2000001u, 0, &Handle, 0LL);
  if ( InstallerClassMappedPropertyFromRegProp >= 0 )
  {
    v15 = Handle;
LABEL_6:
    v16 = 1;
    if ( a1 && (v17 = *(_QWORD *)(a1 + 224)) != 0 )
    {
      v18 = *(_QWORD *)(v17 + 8);
    }
    else
    {
      v18 = 0LL;
    }
    v19 = RegRtlOpenKeyTransacted((__int64)v15, L"Filters", 0, 0x2001Fu, &v24, v18);
    if ( v19 >= 0 )
    {
      InstallerClassCompoundFiltersWorker = CmGetInstallerClassCompoundFiltersWorker(
                                              a1,
                                              a2,
                                              Handle,
                                              v24,
                                              a4,
                                              (__int64)v13,
                                              a5,
                                              a6,
                                              a7,
                                              a8);
      InstallerClassMappedPropertyFromRegProp = InstallerClassCompoundFiltersWorker;
      if ( InstallerClassCompoundFiltersWorker == -1073741772
        || InstallerClassCompoundFiltersWorker == -1073741444
        || InstallerClassCompoundFiltersWorker == -1073741275 )
      {
LABEL_11:
        InstallerClassMappedPropertyFromRegProp = CmGetInstallerClassMappedPropertyFromRegProp(
                                                    a1,
                                                    (__int64)a2,
                                                    Handle,
                                                    v13,
                                                    a5,
                                                    (__int64)a6,
                                                    a7,
                                                    a8);
        goto LABEL_12;
      }
      v16 = 0;
      if ( InstallerClassCompoundFiltersWorker < 0 )
      {
        goto LABEL_12;
      }
    }
    if ( !v16 )
    {
      InstallerClassMappedPropertyFromRegProp = v19;
      goto LABEL_12;
    }
    goto LABEL_11;
  }
LABEL_12:
  if ( Handle && !a3 )
  {
    ZwClose(Handle);
  }
  if ( v24 )
  {
    ZwClose(v24);
  }
  return (unsigned int)InstallerClassMappedPropertyFromRegProp;
}
