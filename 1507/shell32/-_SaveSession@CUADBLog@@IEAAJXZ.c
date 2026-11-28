/*
 * XREFs of ?_SaveSession@CUADBLog@@IEAAJXZ @ 0x1800089A4
 * Callers:
 *     ?AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x180008D9C (-AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x1804C5688 (-DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?RenameEntry@CUADBLog@@QEAAJPEBG0@Z @ 0x1804C58E0 (-RenameEntry@CUADBLog@@QEAAJPEBG0@Z.c)
 *     ?SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z @ 0x1804C59FC (-SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z.c)
 *     ?SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z @ 0x1804C5AFC (-SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?SetFileTime@CUADBLog@@QEAAJPEBGPEBU_FILETIME@@@Z @ 0x1804C5C30 (-SetFileTime@CUADBLog@@QEAAJPEBGPEBU_FILETIME@@@Z.c)
 *     ?SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x1804C5D20 (-SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ @ 0x1804C6030 (-_RebuildSessionSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ @ 0x1804C631C (-_SnapRValuesSlow@CUADBLog@@IEAAJXZ.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?s_Write@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x18007BE10 (-s_Write@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??0CRebuildSessionTask@@IEAA@XZ @ 0x1804C5270 (--0CRebuildSessionTask@@IEAA@XZ.c)
 */

__int64 __fastcall CUADBLog::_SaveSession(CUADBLog *this)
{
  int v1; // ebp
  unsigned int v3; // edx
  unsigned __int64 v4; // rdx
  CRebuildSessionTask *v6; // rax
  CRebuildSessionTask *v7; // r14
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v9[2]; // [rsp+38h] [rbp-30h] BYREF

  v9[0] = this;
  v9[1] = L"UEME_CTLSESSION";
  v1 = 1;
  v3 = *((_DWORD *)this + 711);
  *((_DWORD *)this + 711) = v3 & 0xFFFFFFFB;
  v4 = (v3 >> 2) & 1;
  if ( (_DWORD)v4 )
  {
    v6 = (CRebuildSessionTask *)DirectUI::HAllocAndZero((DirectUI *)0x50, v4);
    v7 = v6 ? CRebuildSessionTask::CRebuildSessionTask(v6) : 0LL;
    if ( v7 )
    {
      _InterlockedAdd((volatile signed __int32 *)this + 300, 1u);
      *((_QWORD *)v7 + 9) = this;
      if ( CoCreateInstance(
             &CLSID_SharedTaskScheduler,
             0LL,
             1u,
             &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
             (LPVOID *)SecuritySet) >= 0 )
      {
        if ( (*(int (__fastcall **)(_QWORD, CRebuildSessionTask *, GUID *, _QWORD, int))(**(_QWORD **)SecuritySet + 24LL))(
               *(_QWORD *)SecuritySet,
               v7,
               &CLSID_RebuildSessionTaskTOID,
               0LL,
               0x10000000) >= 0
          && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        {
          TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_UA_RebuildSessionScheduled_Info);
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
      }
      (*(void (__fastcall **)(CRebuildSessionTask *))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  if ( (*((_BYTE *)this + 2844) & 2) != 0 )
  {
    v1 = ((__int64 (__fastcall *)(void *, unsigned int, struct NRWINFO *))pObjectName)(
           (char *)this + 1232,
           0x64Cu,
           (struct NRWINFO *)v9);
    if ( v1 >= 0 )
      *((_DWORD *)this + 711) &= ~2u;
  }
  return (unsigned int)v1;
}
