/*
 * XREFs of NtSetInformationSymbolicLink
 * Callers:
 *     DifNtSetInformationSymbolicLinkWrapper
 * Callees:
 *     ExRaiseDatatypeMisalignment
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     PsIsCurrentThreadInServerSilo
 *     RtlReadULongFromUser
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtSetInformationSymbolicLink(
        HANDLE LinkHandle,
        SYMBOLIC_LINK_INFO_CLASS SymbolicLinkInformationClass,
        PVOID SymbolicLinkInformation,
        ULONG SymbolicLinkInformationLength)
{
  KPROCESSOR_MODE PreviousMode; // r15
  int v8; // ebx
  _DWORD *v9; // rdi
  __int32 v10; // r14d
  int v11; // edx
  int v12; // ecx
  int ULongFromUser; // [rsp+34h] [rbp-54h]
  PVOID Object; // [rsp+40h] [rbp-48h] BYREF

  PreviousMode = KeGetCurrentThread()->PreviousMode;
  Object = 0LL;
  v8 = ObReferenceObjectByHandle(LinkHandle, 2u, ObpSymbolicLinkObjectType, PreviousMode, &Object, 0LL);
  if ( v8 >= 0 )
  {
    v9 = Object;
    v10 = SymbolicLinkInformationClass - 1;
    if ( v10 )
    {
      if ( v10 != 1 )
      {
        v8 = -1073741821;
LABEL_26:
        ObfDereferenceObject(v9);
        return v8;
      }
      if ( SymbolicLinkInformationLength == 4 )
      {
        if ( SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) && !PsIsCurrentThreadInServerSilo() )
        {
          if ( PreviousMode )
          {
            if ( ((unsigned __int8)SymbolicLinkInformation & 3) != 0 )
            {
              ExRaiseDatatypeMisalignment();
            }
            ULongFromUser = RtlReadULongFromUser((unsigned int *)SymbolicLinkInformation);
          }
          else
          {
            ULongFromUser = *(_DWORD *)SymbolicLinkInformation;
          }
          v9[7] |= 8u;
          v9[8] = ULongFromUser;
          v8 = 0;
          goto LABEL_26;
        }
        goto LABEL_25;
      }
    }
    else if ( SymbolicLinkInformationLength == 4 )
    {
      if ( SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) && !PsIsCurrentThreadInServerSilo() )
      {
        if ( PreviousMode )
        {
          if ( ((unsigned __int8)SymbolicLinkInformation & 3) != 0 )
          {
            ExRaiseDatatypeMisalignment();
          }
          v11 = RtlReadULongFromUser((unsigned int *)SymbolicLinkInformation);
        }
        else
        {
          v11 = *(_DWORD *)SymbolicLinkInformation;
        }
        v12 = v9[7];
        v9[7] = v12 | 1;
        if ( v11 )
        {
          v9[7] = v12 | 5;
        }
        goto LABEL_26;
      }
LABEL_25:
      v8 = -1073741727;
      goto LABEL_26;
    }
    v8 = -1073741820;
    goto LABEL_26;
  }
  return v8;
}
