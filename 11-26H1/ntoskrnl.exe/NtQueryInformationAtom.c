/*
 * XREFs of NtQueryInformationAtom
 * Callers:
 *     DifNtQueryInformationAtomWrapper
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     Feature_627728697__private_IsEnabledDeviceUsageNoInline
 *     ProbeForWrite
 *     PsInvokeWin32Callout
 *     RtlCopyToUser
 *     RtlDereferenceAtomTable
 *     RtlQueryAtomInAtomTable
 *     RtlQueryAtomsInAtomTable
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 */

NTSTATUS NtQueryInformationAtom(
        RTL_ATOM Atom,
        ATOM_INFORMATION_CLASS AtomInformationClass,
        PVOID AtomInformation,
        ULONG AtomInformationLength,
        PULONG ReturnLength)
{
  SIZE_T v5; // rbx
  WCHAR *v6; // r15
  char PreviousMode; // r14
  void *v9; // rsi
  unsigned int v10; // edi
  PVOID v11; // r12
  NTSTATUS AtomsInAtomTable; // ebx
  int ULongFromUser; // eax
  PVOID Pool2; // rax
  PVOID v15; // rax
  ULONG v16; // eax
  ULONG AtomUsage; // [rsp+34h] [rbp-64h] BYREF
  ULONG AtomFlags; // [rsp+38h] [rbp-60h] BYREF
  ULONG AtomNameLength; // [rsp+3Ch] [rbp-5Ch] BYREF
  PVOID v21; // [rsp+40h] [rbp-58h]
  PVOID v22; // [rsp+48h] [rbp-50h]
  __int128 v23; // [rsp+50h] [rbp-48h] BYREF
  PVOID AtomTableHandle; // [rsp+60h] [rbp-38h]

  v5 = AtomInformationLength;
  v6 = (WCHAR *)AtomInformation;
  v23 = 0LL;
  LODWORD(AtomTableHandle) = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v9 = 0LL;
  v21 = 0LL;
  v10 = 0;
  v23 = 0LL;
  AtomTableHandle = 0LL;
  PsInvokeWin32Callout(2, &v23, 0, 0LL);
  v11 = AtomTableHandle;
  v22 = AtomTableHandle;
  if ( !AtomTableHandle )
  {
    AtomsInAtomTable = STATUS_ACCESS_DENIED;
    goto LABEL_26;
  }
  if ( PreviousMode )
  {
    ProbeForWrite(v6, v5, 4u);
    if ( ReturnLength )
    {
      ULongFromUser = RtlReadULongFromUser(ReturnLength);
      RtlWriteULongToUser(ReturnLength, ULongFromUser);
    }
    v6 = (WCHAR *)AtomInformation;
  }
  if ( AtomInformationClass )
  {
    if ( AtomInformationClass == AtomTableInformation )
    {
      v10 = 4;
      if ( (unsigned int)v5 >= 4 )
      {
        if ( !PreviousMode )
        {
LABEL_13:
          AtomsInAtomTable = RtlQueryAtomsInAtomTable((__int64)v11, (unsigned int)(v5 - 4) >> 1, v6, (__int64)(v6 + 2));
          if ( AtomsInAtomTable < 0 )
          {
            goto LABEL_26;
          }
          v10 = 2 * *(_DWORD *)v6 + 4;
          AtomUsage = v10;
          if ( PreviousMode )
          {
            RtlCopyToUser(AtomInformation, v6, v10);
          }
          goto LABEL_25;
        }
        Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v5, 'mNtA');
        v9 = Pool2;
        v21 = Pool2;
        if ( Pool2 )
        {
          v6 = (WCHAR *)Pool2;
          goto LABEL_13;
        }
LABEL_20:
        AtomsInAtomTable = STATUS_INSUFFICIENT_RESOURCES;
        goto LABEL_26;
      }
LABEL_17:
      AtomsInAtomTable = STATUS_INFO_LENGTH_MISMATCH;
      goto LABEL_26;
    }
  }
  else
  {
    v10 = 6;
    if ( (unsigned int)v5 < 6 )
    {
      goto LABEL_17;
    }
    if ( PreviousMode )
    {
      v15 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v5, 'mNtA');
      v9 = v15;
      v21 = v15;
      if ( !v15 )
      {
        goto LABEL_20;
      }
      v6 = (WCHAR *)v15;
    }
    AtomUsage = 0;
    AtomNameLength = v5 - 6;
    AtomFlags = 0;
    AtomsInAtomTable = RtlQueryAtomInAtomTable(v11, Atom, &AtomUsage, &AtomFlags, v6 + 3, &AtomNameLength);
    if ( AtomsInAtomTable < 0 )
    {
      goto LABEL_26;
    }
    *v6 = AtomUsage;
    v6[1] = AtomFlags;
    v16 = AtomNameLength;
    v6[2] = AtomNameLength;
    v10 = v16 + 8;
    AtomUsage = v16 + 8;
    if ( PreviousMode )
    {
      RtlCopyToUser(AtomInformation, v6, v10);
    }
  }
LABEL_25:
  AtomsInAtomTable = 0;
LABEL_26:
  if ( ReturnLength )
  {
    if ( PreviousMode )
    {
      RtlWriteULongToUser(ReturnLength, v10);
    }
    else
    {
      *ReturnLength = v10;
    }
  }
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 'mNtA');
  }
  if ( (unsigned int)Feature_627728697__private_IsEnabledDeviceUsageNoInline() && v11 )
  {
    RtlDereferenceAtomTable(v11);
  }
  return AtomsInAtomTable;
}
