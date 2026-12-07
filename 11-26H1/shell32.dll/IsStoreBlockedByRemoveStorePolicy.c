/*
 * XREFs of ?IsStoreBlockedByRemoveStorePolicy@@YA_NXZ
 * Callers:
 *     ?IsStoreAvailable@@YA_NXZ
 * Callees:
 *     ??R_lambda_99d8840c486b1d1ec1f27cc0c2a035e2_@@QEBA@XZ
 *     ??R_lambda_e279bc81aea31a3dd46ec849f00e1c44_@@QEBA@XZ
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 *     _Init_thread_footer
 *     _Init_thread_header
 */

// Hidden C++ exception states: #wind=2
char IsStoreBlockedByRemoveStorePolicy(void)
{
  __int64 v0; // rbx
  _QWORD *v1; // rcx
  ULONGLONG *v2; // rcx
  int v4; // [rsp+40h] [rbp+8h] BYREF

  v0 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  if ( __TSS0__1__IsStoreBlockedByRemoveStorePolicy__YA_NXZ_4HA > *(_DWORD *)(v0 + 16) )
  {
    Init_thread_header(&__TSS0__1__IsStoreBlockedByRemoveStorePolicy__YA_NXZ_4HA);
    if ( __TSS0__1__IsStoreBlockedByRemoveStorePolicy__YA_NXZ_4HA == -1 )
    {
      `IsStoreBlockedByRemoveStorePolicy'::`2'::disableResult = _lambda_99d8840c486b1d1ec1f27cc0c2a035e2_::operator()(v1);
      Init_thread_footer(&__TSS0__1__IsStoreBlockedByRemoveStorePolicy__YA_NXZ_4HA);
    }
  }
  if ( `IsStoreBlockedByRemoveStorePolicy'::`2'::disableResult )
  {
    return 1;
  }
  if ( __TSS1__6__IsStoreBlockedByRemoveStorePolicy__YA_NXZ_4HA > *(_DWORD *)(v0 + 16) )
  {
    Init_thread_header(&__TSS1__6__IsStoreBlockedByRemoveStorePolicy__YA_NXZ_4HA);
    if ( __TSS1__6__IsStoreBlockedByRemoveStorePolicy__YA_NXZ_4HA == -1 )
    {
      `IsStoreBlockedByRemoveStorePolicy'::`7'::allowGPOResult = _lambda_e279bc81aea31a3dd46ec849f00e1c44_::operator()(v2);
      Init_thread_footer(&__TSS1__6__IsStoreBlockedByRemoveStorePolicy__YA_NXZ_4HA);
    }
  }
  if ( `IsStoreBlockedByRemoveStorePolicy'::`7'::allowGPOResult
    && ((v4 = 0,
         (int)SHRegGetBOOLWithREGSAM(
                HKEY_LOCAL_MACHINE,
                L"Software\\Policies\\Microsoft\\WindowsStore",
                L"RemoveWindowsStore",
                0,
                &v4) >= 0)
     && v4
     || (int)SHRegGetBOOLWithREGSAM(
               HKEY_CURRENT_USER,
               L"Software\\Policies\\Microsoft\\WindowsStore",
               L"RemoveWindowsStore",
               0,
               &v4) >= 0
     && v4
     || (int)SHRegGetBOOLWithREGSAM(
               HKEY_LOCAL_MACHINE,
               L"Software\\Policies\\Microsoft\\WindowsStore",
               L"DisableStoreApps",
               0,
               &v4) >= 0
     && v4
     || (int)SHRegGetBOOLWithREGSAM(
               HKEY_CURRENT_USER,
               L"Software\\Policies\\Microsoft\\WindowsStore",
               L"DisableStoreApps",
               0,
               &v4) >= 0
     && v4) )
  {
    return 1;
  }
  else
  {
    return 0;
  }
}
