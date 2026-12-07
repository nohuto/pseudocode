/*
 * XREFs of ?GetSearchHostAppSessionGuid@CUndockedSearchAppExperienceManagerConfig@@UEAA?AU_GUID@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     __security_check_cookie
 *     memset_0
 */

struct _GUID *__fastcall CUndockedSearchAppExperienceManagerConfig::GetSearchHostAppSessionGuid(
        CUndockedSearchAppExperienceManagerConfig *this,
        struct _GUID *__return_ptr retstr,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a3)
{
  HWND v4; // rax
  HANDLE v5; // rbx
  NTSTATUS v6; // eax
  unsigned __int16 v7; // cx
  unsigned __int16 v8; // dx
  __int64 v9; // r8
  DWORD dwProcessId; // [rsp+38h] [rbp-39h] BYREF
  ULONG ReturnLength; // [rsp+3Ch] [rbp-35h] BYREF
  void *v13; // [rsp+40h] [rbp-31h] BYREF
  _BYTE ProcessInformation[4]; // [rsp+48h] [rbp-29h] BYREF
  unsigned int v15; // [rsp+4Ch] [rbp-25h]
  __int64 v16; // [rsp+58h] [rbp-19h]
  unsigned __int16 v17; // [rsp+80h] [rbp+Fh]
  unsigned __int16 v18; // [rsp+84h] [rbp+13h]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  if ( a3
    && (v4 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(
                     a3,
                     (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)retstr)) != 0LL
    && (dwProcessId = 0, GetWindowThreadProcessId(v4, &dwProcessId)) )
  {
    v5 = OpenProcess(0x1000u, 0, dwProcessId);
    v13 = v5;
    if ( (((unsigned __int64)v5 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      memset_0(ProcessInformation, 0, 0x60uLL);
      ReturnLength = 0;
      v6 = NtQueryInformationProcess(v5, ProcessTelemetryIdInformation, ProcessInformation, 0x60u, &ReturnLength);
      if ( v6 >= 0 || v6 == STATUS_BUFFER_OVERFLOW && ReturnLength )
      {
        v7 = v17;
        v8 = v18;
        v9 = v16;
        retstr->Data1 = v15;
        retstr->Data2 = v7;
        retstr->Data3 = v8;
        *(_QWORD *)retstr->Data4 = v9;
      }
      else
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          727LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
          (const char *)(v6 | 0x10000000u));
        *retstr = GUID_NULL;
      }
    }
    else
    {
      *retstr = GUID_NULL;
    }
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v13);
  }
  else
  {
    *retstr = GUID_NULL;
  }
  return retstr;
}
