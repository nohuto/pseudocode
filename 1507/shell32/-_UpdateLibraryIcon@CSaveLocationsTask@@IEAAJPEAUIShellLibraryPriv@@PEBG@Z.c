/*
 * XREFs of ?_UpdateLibraryIcon@CSaveLocationsTask@@IEAAJPEAUIShellLibraryPriv@@PEBG@Z @ 0x1804D85EC
 * Callers:
 *     ?_ApplyChanges@CSaveLocationsTask@@IEAAJXZ @ 0x1804D7E34 (-_ApplyChanges@CSaveLocationsTask@@IEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?WriteIconToICOFile@@YA_NPEBGH0@Z @ 0x180583BC0 (-WriteIconToICOFile@@YA_NPEBGH0@Z.c)
 */

__int64 __fastcall CSaveLocationsTask::_UpdateLibraryIcon(
        CSaveLocationsTask *this,
        struct IShellLibraryPriv *a2,
        const unsigned __int16 *a3)
{
  signed int v6; // ebx
  __int64 v7; // rax
  unsigned int v8; // edi
  unsigned __int64 v9; // rax
  wchar_t *v10; // rcx
  unsigned int SecuritySet; // [rsp+20h] [rbp-E0h]
  wchar_t *String1; // [rsp+30h] [rbp-D0h] BYREF
  BOOL v14[148]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR FileName[560]; // [rsp+290h] [rbp+190h] BYREF

  v6 = (*(__int64 (__fastcall **)(struct IShellLibraryPriv *))(*(_QWORD *)a2 + 80LL))(a2);
  if ( v6 >= 0 )
  {
    v7 = *(_QWORD *)a2;
    v8 = 1;
    String1 = 0LL;
    if ( (*(int (__fastcall **)(struct IShellLibraryPriv *, wchar_t **))(v7 + 64))(a2, &String1) >= 0 )
    {
      v9 = -1LL;
      do
        ++v9;
      while ( String1[v9] );
      if ( v9 >= 0xC && !_wcsnicmp(String1, L"DefaultIcon", 0xBuLL) )
        v8 = wcstoul(String1 + 11, 0LL, 10) + 1;
    }
    SecuritySet = v8;
    v6 = StringCchPrintfW((unsigned __int16 *)v14, 296LL, L"%s%d", L"DefaultIcon", SecuritySet);
    if ( v6 >= 0 )
    {
      v6 = StringCchPrintfW(FileName, 556LL, L"%s:%s", a3, v14);
      if ( v6 >= 0 )
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_LibraryManagementDialog_CreateIcon_Start);
        v6 = !WriteIconToICOFile((LPCWSTR)this + 46, *((_DWORD *)this + 153), FileName) ? 0x80004005 : 0;
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_LibraryManagementDialog_CreateIcon_Stop);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(struct IShellLibraryPriv *, BOOL *))(*(_QWORD *)a2 + 72LL))(a2, v14);
          if ( v6 >= 0 )
          {
            v10 = String1;
            if ( !String1 )
            {
LABEL_20:
              CoTaskMemFree(v10);
              return (unsigned int)v6;
            }
            v6 = StringCchPrintfW(FileName, 556LL, L"%s:%s", a3, String1);
            if ( v6 >= 0 )
              DeleteFileW(FileName);
          }
        }
      }
    }
    v10 = String1;
    goto LABEL_20;
  }
  return (unsigned int)v6;
}
