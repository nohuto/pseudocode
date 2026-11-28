/*
 * XREFs of ?_InitSSO@CFDFolderNotifySource@@AEAAXXZ @ 0x1803660B8
 * Callers:
 *     ?s_InitThreadProc@CFDFolderNotifySource@@CAKPEAX@Z @ 0x180368DF0 (-s_InitThreadProc@CFDFolderNotifySource@@CAKPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_EnsureEventName@CFDFolderNotifySource@@AEAAJXZ @ 0x180365414 (-_EnsureEventName@CFDFolderNotifySource@@AEAAJXZ.c)
 */

void __fastcall CFDFolderNotifySource::_InitSSO(CFDFolderNotifySource *this)
{
  _DWORD *v2; // r14
  const WCHAR *v3; // r9
  HANDLE v4; // rax
  PSECURITY_DESCRIPTOR v5; // rcx
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-30h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+38h] [rbp-28h] BYREF
  _SECURITY_ATTRIBUTES EventAttributes; // [rsp+40h] [rbp-20h] BYREF

  AcquireSRWLockExclusive(&g_srwFDNotifySourceLock);
  v2 = (_DWORD *)((char *)this + 32);
  if ( !*((_DWORD *)this + 8) && CoInitializeEx(0LL, 4u) >= 0 )
  {
    if ( CoCreateInstance(
           &CLSID_PublicationServices,
           0LL,
           1u,
           &GUID_af61e1bc_1bca_45ec_8563_f557a9b8ef68,
           (LPVOID *)SecuritySet) >= 0 )
    {
      if ( *((_QWORD *)this + 2) )
        goto LABEL_17;
      if ( (int)CFDFolderNotifySource::_EnsureEventName(this) >= 0
        && ConvertStringSecurityDescriptorToSecurityDescriptorW(
             L"D:(A;;FA;;;S-1-5-80-2620923248-4247863784-3378508180-2659151310-2535246811)",
             1u,
             &SecurityDescriptor,
             0LL) )
      {
        v3 = (const WCHAR *)*((_QWORD *)this + 3);
        EventAttributes.nLength = 24;
        *(&EventAttributes.bInheritHandle + 1) = 0;
        EventAttributes.bInheritHandle = 0;
        EventAttributes.lpSecurityDescriptor = SecurityDescriptor;
        v4 = CreateEventW(&EventAttributes, 0, 0, v3);
        v5 = SecurityDescriptor;
        *((_QWORD *)this + 2) = v4;
        LocalFree(v5);
      }
      if ( *((_QWORD *)this + 2) )
      {
LABEL_17:
        if ( (*(int (__fastcall **)(_QWORD, _QWORD, const wchar_t *, __int64, char *))(**(_QWORD **)SecuritySet + 24LL))(
               *(_QWORD *)SecuritySet,
               *((_QWORD *)this + 3),
               L"ShellPublishing",
               40LL,
               (char *)this + 32) >= 0
          && !RegisterWaitForSingleObject(
                (PHANDLE)this + 1,
                *((HANDLE *)this + 2),
                CFDFolderNotifySource::s_PubSvcListenerCallback,
                (PVOID)(unsigned int)*v2,
                0xFFFFFFFF,
                0) )
        {
          (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)SecuritySet + 32LL))(
            *(_QWORD *)SecuritySet,
            (unsigned int)*v2);
          *v2 = 0;
        }
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
    }
    CoUninitialize();
  }
  ReleaseSRWLockExclusive(&g_srwFDNotifySourceLock);
}
