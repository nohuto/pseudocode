/*
 * XREFs of ?RuntimeClassInitialize@ContractRegisterInfo@@QEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@K@Z
 * Callers:
 *     ?ContractRegistrationInfo_CreateInstance@@YAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@KAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ContractRegisterInfo::RuntimeClassInitialize(
        _DWORD *a1,
        enum AgileReferenceOptions a2,
        int a3,
        struct IUnknown *a4,
        int a5)
{
  IUnknownVtbl *lpVtbl; // rax
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rcx
  __int64 result; // rax
  __int64 v15; // rcx
  int v16; // eax
  int v17[2]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( (a3 & 1) != 0 )
  {
    lpVtbl = a4->lpVtbl;
    *(_QWORD *)v17 = 0LL;
    QueryInterface = lpVtbl->QueryInterface;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v17);
    v11 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, int *))QueryInterface)(
            a4,
            &GUID_a24745fc_7a2e_4b7c_b092_8cb224694bbf,
            v17);
    v12 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        24LL,
        (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\contractregistrationinfo.cpp",
        (const char *)(unsigned int)v11);
      v13 = *(_QWORD *)v17;
      if ( *(_QWORD *)v17 )
      {
        *(_QWORD *)v17 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
      return v12;
    }
    v15 = *(_QWORD *)v17;
    if ( *(_QWORD *)v17 )
    {
      *(_QWORD *)v17 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
  }
  v16 = AgileGitPtr::Initialize((AgileGitPtr *)(a1 + 14), a2, &GUID_2754a354_56cd_4a4a_a0ed_ec256a88d6b7, a4);
  v12 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      27LL,
      (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\contractregistrationinfo.cpp",
      (const char *)(unsigned int)v16);
    return v12;
  }
  a1[16] = a5;
  result = 0LL;
  a1[12] = a2;
  a1[13] = a3;
  return result;
}
