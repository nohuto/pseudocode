/*
 * XREFs of wil::ResultFromException__lambda_c8d1b294b02a6521fac1b81cf39856c2___
 * Callers:
 *     ?RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@00W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@Windows@@PEAU?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@7@PEAUEventRegistrationToken@@@Z
 * Callees:
 *     ?push_back@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@QEAAX$$QEAUShellExperienceListener@@@Z
 */

__int64 __fastcall wil::ResultFromException__lambda_c8d1b294b02a6521fac1b81cf39856c2___(HSTRING_HEADER *a1)
{
  __int64 *v2; // rcx
  wil *v3; // rcx
  __int64 result; // rax

  v2 = (__int64 *)((char *)a1->Reserved.Reserved1 + 216);
  try
  {
    std::vector<ShellExperienceListener>::push_back(v2, *(_QWORD *)&a1->Reserved.Reserved2[8]);
    v3 = **(wil ***)&a1->Reserved.Reserved2[16];
    *(_QWORD *)v3 = *((_QWORD *)a1->Reserved.Reserved1 + 37);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v3);
  }
  return result;
}
