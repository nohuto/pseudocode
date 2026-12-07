/*
 * XREFs of wil::ResultFromException__lambda_c8d1b294b02a6521fac1b81cf39856c2___
 * Callers:
 *     ?RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@00W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@Windows@@PEAU?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@7@PEAUEventRegistrationToken@@@Z
 * Callees:
 *     ?push_back@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@QEAAX$$QEAUShellExperienceListener@@@Z
 */

__int64 __fastcall wil::ResultFromException__lambda_c8d1b294b02a6521fac1b81cf39856c2___(__int64 a1)
{
  __int64 *v2; // rcx
  wil *v3; // rcx
  __int64 result; // rax

  v2 = (__int64 *)(*(_QWORD *)a1 + 216LL);
  try
  {
    std::vector<ShellExperienceListener>::push_back(v2, *(_QWORD *)(a1 + 8));
    v3 = **(wil ***)(a1 + 16);
    *(_QWORD *)v3 = *(_QWORD *)(*(_QWORD *)a1 + 296LL);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v3);
  }
  return result;
}
