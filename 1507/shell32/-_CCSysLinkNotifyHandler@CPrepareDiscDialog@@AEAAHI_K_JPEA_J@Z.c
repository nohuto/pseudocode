/*
 * XREFs of ?_CCSysLinkNotifyHandler@CPrepareDiscDialog@@AEAAHI_K_JPEA_J@Z @ 0x180478754
 * Callers:
 *     ?s_CCSysLinkNotifyHandler@CPrepareDiscDialog@@CAHI_K_JPEA_JPEAX@Z @ 0x180478DB0 (-s_CCSysLinkNotifyHandler@CPrepareDiscDialog@@CAHI_K_JPEA_JPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?SHFireHelpEntryDataPoint@@YAXPEBG@Z @ 0x1801F3FF8 (-SHFireHelpEntryDataPoint@@YAXPEBG@Z.c)
 */

__int64 __fastcall CPrepareDiscDialog::_CCSysLinkNotifyHandler(
        CPrepareDiscDialog *this,
        int a2,
        __int64 a3,
        __int64 a4)
{
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-18h] BYREF

  if ( !a4 || a2 != 78 || *(_DWORD *)(a4 + 16) != -4 && *(_DWORD *)(a4 + 16) != -2 )
    return 0LL;
  if ( *(_QWORD *)a4 == *((_QWORD *)this + 12) )
  {
    *(_QWORD *)SecuritySet = 0LL;
    if ( CoCreateInstance(
           &CLSID_HxHelpPane,
           0LL,
           0x17u,
           &GUID_8cec5884_07a1_11d9_b15e_000d56bfe6ee,
           (LPVOID *)SecuritySet) >= 0 )
    {
      SHFireHelpEntryDataPoint(L"DISC_BURN_WHICH_DISC_FORMAT");
      (*(void (__fastcall **)(_QWORD, const wchar_t *))(**(_QWORD **)SecuritySet + 24LL))(
        *(_QWORD *)SecuritySet,
        L"mshelp://windows/?id=2af64e60-60aa-4d79-ab6c-3a5db5806cbe");
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(SecuritySet);
  }
  return 1LL;
}
