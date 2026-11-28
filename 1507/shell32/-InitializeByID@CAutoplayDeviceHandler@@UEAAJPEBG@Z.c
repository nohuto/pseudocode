/*
 * XREFs of ?InitializeByID@CAutoplayDeviceHandler@@UEAAJPEBG@Z @ 0x1802D6050
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetAppsInfoFromMetadata@CAutoplayDeviceHandler@@AEAAJPEBGPEAPEAG1@Z @ 0x1802D895C (-_GetAppsInfoFromMetadata@CAutoplayDeviceHandler@@AEAAJPEBGPEAPEAG1@Z.c)
 */

__int64 __fastcall CAutoplayDeviceHandler::InitializeByID(char **this, const unsigned __int16 *a2)
{
  unsigned __int64 v2; // rsi
  _QWORD *v3; // r12
  unsigned __int64 v4; // r9
  int v6; // r14d
  const unsigned __int16 **v7; // r13
  const unsigned __int16 *v8; // rdx
  signed int LastError; // eax
  LPVOID *v10; // r13
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 SecuritySet; // [rsp+20h] [rbp-E0h]
  DEVPROPKEY *SecuritySeta; // [rsp+20h] [rbp-E0h]
  unsigned __int16 *v16; // [rsp+40h] [rbp-C0h] BYREF
  BOOL v17[2]; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v18; // [rsp+50h] [rbp-B0h] BYREF
  DEVPROPKEY v19; // [rsp+58h] [rbp-A8h] BYREF
  int v20; // [rsp+6Ch] [rbp-94h]
  __int64 v21; // [rsp+70h] [rbp-90h]
  WCHAR SubKey[264]; // [rsp+80h] [rbp-80h] BYREF

  v2 = -1LL;
  v3 = this + 2;
  v4 = -1LL;
  do
    ++v4;
  while ( a2[v4] );
  v6 = _AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, a2, v4, SecuritySet, this + 2);
  if ( v6 >= 0 )
  {
    *(_QWORD *)v17 = 0LL;
    v6 = QuerySourceCreateFromKey(
           -2147483647LL,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices",
           0LL,
           &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
           v17);
    if ( v6 < 0 )
      goto LABEL_25;
    v7 = (const unsigned __int16 **)(this + 73);
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const WCHAR *, char *))(**(_QWORD **)v17 + 32LL))(
           *(_QWORD *)v17,
           *v3,
           L"ContainerID",
           (char *)this + 584);
    if ( v6 < 0 )
      goto LABEL_25;
    v8 = *v7;
    v19 = DEVPKEY_Device_ContainerId;
    v20 = 0;
    SecuritySeta = &v19;
    v21 = 0LL;
    if ( (int)DevGetObjectProperties(2LL, v8, 0LL) >= 0 )
    {
      DevFreeObjectProperties((unsigned int)v18);
    }
    else
    {
      v6 = StringCchPrintfW(
             SubKey,
             260LL,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\%s",
             *v3,
             &v19,
             &v18,
             &v16);
      if ( v6 < 0 )
      {
LABEL_25:
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v17);
        return (unsigned int)v6;
      }
      if ( !RegDeleteTreeW(HKEY_CURRENT_USER, SubKey) )
      {
        v6 = -2147023728;
        goto LABEL_25;
      }
      LastError = GetLastError();
      v6 = LastError;
      if ( LastError > 0 )
        v6 = (unsigned __int16)LastError | 0x80070000;
    }
    if ( v6 >= 0 )
    {
      if ( (int)CAutoplayDeviceHandler::_GetAppsInfoFromMetadata((CAutoplayDeviceHandler *)this, *v7, &v16, &v18) < 0 )
      {
        v10 = (LPVOID *)(this + 3);
        if ( (*(int (__fastcall **)(_QWORD, _QWORD, const WCHAR *, char *))(**(_QWORD **)v17 + 32LL))(
               *(_QWORD *)v17,
               *v3,
               L"Label",
               (char *)this + 24) >= 0
          && SHLoadIndirectString((PCWSTR)*v10, SubKey, 0x104u, 0LL) >= 0 )
        {
          CoTaskMemFree(*v10);
          do
            ++v2;
          while ( SubKey[v2] );
          _AllocStringWorker<CTCoAllocPolicy>(v12, v11, SubKey, v2, (__int64)SecuritySeta, this + 3);
        }
        if ( (*(int (__fastcall **)(_QWORD, _QWORD, const WCHAR *, char *))(**(_QWORD **)v17 + 32LL))(
               *(_QWORD *)v17,
               *v3,
               L"Icon",
               (char *)this + 32) < 0 )
          (*(void (__fastcall **)(_QWORD, _QWORD, const wchar_t *, char *))(**(_QWORD **)v17 + 32LL))(
            *(_QWORD *)v17,
            *v3,
            L"Icons",
            (char *)this + 32);
      }
      else
      {
        this[3] = (char *)v16;
        this[4] = (char *)v18;
      }
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, const WCHAR *, char *))(**(_QWORD **)v17 + 32LL))(
             *(_QWORD *)v17,
             *v3,
             L"CustomEvent",
             (char *)this + 40) >= 0 )
        *((_DWORD *)this + 142) = 1;
    }
    goto LABEL_25;
  }
  return (unsigned int)v6;
}
