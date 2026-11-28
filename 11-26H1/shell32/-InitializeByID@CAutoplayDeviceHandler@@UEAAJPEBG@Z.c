/*
 * XREFs of ?InitializeByID@CAutoplayDeviceHandler@@UEAAJPEBG@Z @ 0x180422800
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?_GetAppsInfoFromMetadata@CAutoplayDeviceHandler@@AEAAJPEBGPEAPEAG1@Z @ 0x1801C6DD0 (-_GetAppsInfoFromMetadata@CAutoplayDeviceHandler@@AEAAJPEBGPEAPEAG1@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAutoplayDeviceHandler::InitializeByID(CAutoplayDeviceHandler *this, const unsigned __int16 *a2)
{
  _QWORD *v3; // r14
  int v4; // ebx
  const unsigned __int16 **v5; // r15
  signed int LastError; // eax
  LPVOID *v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int16 *v11; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v12; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v13; // [rsp+50h] [rbp-B0h] BYREF
  DEVPROPKEY v14; // [rsp+58h] [rbp-A8h] BYREF
  int v15; // [rsp+6Ch] [rbp-94h]
  __int64 v16; // [rsp+70h] [rbp-90h]
  WCHAR SubKey[264]; // [rsp+80h] [rbp-80h] BYREF

  v3 = (_QWORD *)((char *)this + 16);
  v4 = _AllocString<CTCoAllocPolicy>((__int64)this, (__int64)a2, a2, (_QWORD *)this + 2);
  if ( v4 >= 0 )
  {
    v12 = 0LL;
    v4 = QuerySourceCreateFromKey(
           -2147483647LL,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices",
           0LL,
           &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
           &v12);
    if ( v4 < 0 )
      goto LABEL_22;
    v5 = (const unsigned __int16 **)((char *)this + 584);
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, const WCHAR *, char *))(*(_QWORD *)v12 + 32LL))(
           v12,
           *v3,
           L"ContainerID",
           (char *)this + 584);
    if ( v4 < 0 )
      goto LABEL_22;
    v14 = DEVPKEY_Device_ContainerId;
    v15 = 0;
    v16 = 0LL;
    LODWORD(v13) = 0;
    v11 = 0LL;
    if ( (int)DevGetObjectProperties(2LL, *v5, 0LL, 1LL, &v14, &v13, &v11) >= 0 )
    {
      DevFreeObjectProperties((unsigned int)v13, v11);
    }
    else
    {
      v4 = StringCchPrintfW(
             SubKey,
             0x104uLL,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\%s",
             *v3);
      if ( v4 < 0 )
      {
LABEL_22:
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v12);
        return (unsigned int)v4;
      }
      if ( !RegDeleteTreeW(HKEY_CURRENT_USER, SubKey) )
      {
        v4 = -2147023728;
        goto LABEL_22;
      }
      LastError = GetLastError();
      v4 = LastError;
      if ( LastError > 0 )
        v4 = (unsigned __int16)LastError | 0x80070000;
      if ( v4 < 0 )
        goto LABEL_22;
    }
    v11 = 0LL;
    v13 = 0LL;
    v7 = (LPVOID *)((char *)this + 24);
    if ( (int)CAutoplayDeviceHandler::_GetAppsInfoFromMetadata(this, *v5, (LPVOID *)&v11, (LPVOID *)&v13) < 0 )
    {
      if ( (*(int (__fastcall **)(__int64, _QWORD, const WCHAR *, char *))(*(_QWORD *)v12 + 32LL))(
             v12,
             *v3,
             L"Label",
             (char *)this + 24) >= 0
        && SHLoadIndirectString((PCWSTR)*v7, SubKey, 0x104u, 0LL) >= 0 )
      {
        CoTaskMemFree(*v7);
        _AllocString<CTCoAllocPolicy>(v9, v8, SubKey, (_QWORD *)this + 3);
      }
      if ( (*(int (__fastcall **)(__int64, _QWORD, const WCHAR *, char *))(*(_QWORD *)v12 + 32LL))(
             v12,
             *v3,
             L"Icon",
             (char *)this + 32) < 0 )
        (*(void (__fastcall **)(__int64, _QWORD, const wchar_t *, char *))(*(_QWORD *)v12 + 32LL))(
          v12,
          *v3,
          L"Icons",
          (char *)this + 32);
    }
    else
    {
      *v7 = v11;
      *((_QWORD *)this + 4) = v13;
    }
    if ( (*(int (__fastcall **)(__int64, _QWORD, const WCHAR *, char *))(*(_QWORD *)v12 + 32LL))(
           v12,
           *v3,
           L"CustomEvent",
           (char *)this + 40) >= 0 )
      *((_DWORD *)this + 142) = 1;
    goto LABEL_22;
  }
  return (unsigned int)v4;
}
