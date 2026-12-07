/*
 * XREFs of _CmGetDeviceCompoundFilters
 * Callers:
 *     _CmGetDeviceMappedPropertyFromComposite
 * Callees:
 *     _CmGetDeviceCompoundFiltersWorker
 *     _CmGetDeviceMappedPropertyFromRegProp
 *     _CmOpenDeviceRegKey
 *     _RegRtlOpenKeyTransacted
 *     ZwClose
 */

__int64 __fastcall CmGetDeviceCompoundFilters(
        _QWORD *a1,
        const wchar_t *a2,
        void *a3,
        __int64 a4,
        _DWORD *a5,
        wchar_t *a6,
        unsigned int a7,
        unsigned int *a8)
{
  bool v8; // zf
  const DEVPROPKEY *v13; // r15
  int v14; // ebx
  HANDLE v15; // rcx
  int v16; // r14d
  __int64 v17; // rax
  __int64 v18; // rdx
  int v19; // eax
  unsigned int *v20; // r13
  int DeviceMappedPropertyFromRegProp; // eax
  __int64 v23; // rax
  int DeviceCompoundFiltersWorker; // eax
  HANDLE Handle; // [rsp+A0h] [rbp+18h] BYREF
  HANDLE v26; // [rsp+A8h] [rbp+20h] BYREF

  v8 = *(_DWORD *)(a4 + 16) == 22;
  Handle = 0LL;
  v26 = 0LL;
  if ( !v8 )
  {
    goto LABEL_2;
  }
  v23 = *(_QWORD *)a4 - DEVPKEY_Device_CompoundUpperFilters;
  if ( *(_QWORD *)a4 == DEVPKEY_Device_CompoundUpperFilters )
  {
    v23 = *(_QWORD *)(a4 + 8) - 0x293B573F92A15394LL;
  }
  v13 = &DEVPKEY_Device_UpperFilters;
  if ( v23 )
  {
LABEL_2:
    v13 = &DEVPKEY_Device_LowerFilters;
  }
  if ( a3 )
  {
    v15 = a3;
    Handle = a3;
  }
  else
  {
    v14 = CmOpenDeviceRegKey(a1, a2, 16, 0, 33554433, 0, (__int64)&Handle, 0LL);
    if ( v14 < 0 )
    {
      goto LABEL_13;
    }
    v15 = Handle;
  }
  v16 = 1;
  if ( a1 && (v17 = a1[28]) != 0 )
  {
    v18 = *(_QWORD *)(v17 + 8);
  }
  else
  {
    v18 = 0LL;
  }
  v19 = RegRtlOpenKeyTransacted((__int64)v15, L"Filters", 0, 0x2001Fu, &v26, v18);
  v20 = a8;
  if ( v19 < 0 )
  {
LABEL_10:
    v14 = 0;
    if ( !v16 )
    {
      goto LABEL_13;
    }
    goto LABEL_11;
  }
  DeviceCompoundFiltersWorker = CmGetDeviceCompoundFiltersWorker(
                                  (__int64)a1,
                                  a2,
                                  Handle,
                                  v26,
                                  a4,
                                  (__int64)v13,
                                  a5,
                                  a6,
                                  a7,
                                  a8);
  v14 = DeviceCompoundFiltersWorker;
  if ( DeviceCompoundFiltersWorker != -1073741772
    && DeviceCompoundFiltersWorker != -1073741444
    && DeviceCompoundFiltersWorker != -1073741275 )
  {
    v16 = 0;
    if ( DeviceCompoundFiltersWorker < 0 )
    {
      goto LABEL_13;
    }
    goto LABEL_10;
  }
LABEL_11:
  DeviceMappedPropertyFromRegProp = CmGetDeviceMappedPropertyFromRegProp(
                                      (__int64)a1,
                                      a2,
                                      Handle,
                                      (__int64)v13,
                                      a5,
                                      a6,
                                      a7,
                                      v20,
                                      0);
  v14 = 0;
  if ( DeviceMappedPropertyFromRegProp < 0 )
  {
    v14 = DeviceMappedPropertyFromRegProp;
  }
LABEL_13:
  if ( v26 )
  {
    ZwClose(v26);
  }
  if ( Handle && !a3 )
  {
    ZwClose(Handle);
  }
  return (unsigned int)v14;
}
