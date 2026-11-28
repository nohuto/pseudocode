/*
 * XREFs of ?RuntimeClassInitialize@ContractRegisterInfo@@QEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@K@Z @ 0x18001CD44
 * Callers:
 *     ??$MakeAndInitialize@VContractRegisterInfo@@UIContractRegistrationInfo@@AEAW4SHELL_TARGET_IDENTIFIER@@AEAW4SHELL_TARGET_CONTRACT_FLAGS@@AEAPEAUIShellTargetingContractNotification@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAUIContractRegistrationInfo@@AEAW4SHELL_TARGET_IDENTIFIER@@AEAW4SHELL_TARGET_CONTRACT_FLAGS@@AEAPEAUIShellTargetingContractNotification@@AEAK@Z @ 0x18001CAD4 (--$MakeAndInitialize@VContractRegisterInfo@@UIContractRegistrationInfo@@AEAW4SHELL_TARGET_IDENTI.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall ContractRegisterInfo::RuntimeClassInitialize(__int64 a1, int a2, int a3, IUnknown *a4, int a5)
{
  int v9; // eax
  unsigned int v10; // ebx
  IAgileReference *v11; // rsi
  __int64 v12; // rsi
  HRESULT AgileReference; // ebp
  IAgileReference *v14; // rsi
  __int64 result; // rax
  IAgileReference *ppAgileReference[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( (a3 & 1) != 0 )
  {
    ppAgileReference[0] = 0LL;
    v9 = ((__int64 (__fastcall *)(IUnknown *, GUID *, IAgileReference **))a4->QueryInterface)(
           a4,
           &GUID_a24745fc_7a2e_4b7c_b092_8cb224694bbf,
           ppAgileReference);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x18,
        (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\contractregistrationinfo.cpp",
        (const char *)(unsigned int)v9,
        (int)ppAgileReference[0]);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(ppAgileReference);
      return v10;
    }
    v11 = ppAgileReference[0];
    if ( ppAgileReference[0] )
    {
      ppAgileReference[0] = 0LL;
      ((void (__fastcall *)(IAgileReference *))v11->Release)(v11);
    }
  }
  v12 = *(_QWORD *)(a1 + 48);
  if ( v12 )
  {
    *(_QWORD *)(a1 + 48) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  if ( !a4 )
    goto LABEL_13;
  ppAgileReference[0] = 0LL;
  AgileReference = RoGetAgileReference(
                     AGILEREFERENCE_DEFAULT,
                     &GUID_2754a354_56cd_4a4a_a0ed_ec256a88d6b7,
                     a4,
                     ppAgileReference);
  if ( AgileReference < 0 )
  {
    v14 = ppAgileReference[0];
  }
  else
  {
    v14 = *(IAgileReference **)(a1 + 48);
    *(IAgileReference **)(a1 + 48) = ppAgileReference[0];
  }
  if ( v14 )
  {
    ppAgileReference[0] = 0LL;
    ((void (__fastcall *)(IAgileReference *))v14->Release)(v14);
  }
  if ( AgileReference < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x1B,
      (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\contractregistrationinfo.cpp",
      (const char *)(unsigned int)AgileReference,
      (int)ppAgileReference[0]);
    return (unsigned int)AgileReference;
  }
  else
  {
LABEL_13:
    *(_DWORD *)(a1 + 56) = a5;
    result = 0LL;
    *(_DWORD *)(a1 + 40) = a2;
    *(_DWORD *)(a1 + 44) = a3;
  }
  return result;
}
