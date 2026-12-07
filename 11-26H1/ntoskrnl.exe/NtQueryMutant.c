/*
 * XREFs of NtQueryMutant
 * Callers:
 *     DifNtQueryMutantWrapper
 * Callees:
 *     KeQueryOwnerMutant
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     ProbeForWrite
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlReadULongFromUser
 *     RtlWriteUCharToUser
 *     RtlWriteULongToUser
 */

NTSTATUS NtQueryMutant(
        HANDLE MutantHandle,
        MUTANT_INFORMATION_CLASS MutantInformationClass,
        PVOID MutantInformation,
        ULONG MutantInformationLength,
        PULONG ReturnLength)
{
  KPROCESSOR_MODE PreviousMode; // si
  PULONG v9; // rbx
  int ULongFromUser; // eax
  int v11; // r12d
  PVOID v12; // rdi
  int v14; // ecx
  char v15; // r14
  BOOL v16; // r13d
  PVOID Object; // [rsp+40h] [rbp-48h] BYREF
  CLIENT_ID ClientId; // [rsp+48h] [rbp-40h] BYREF

  ClientId = 0LL;
  if ( MutantInformationClass == MutantBasicInformation )
  {
    if ( MutantInformationLength == 8 )
    {
      goto LABEL_3;
    }
    return STATUS_INFO_LENGTH_MISMATCH;
  }
  if ( MutantInformationClass != MutantOwnerInformation )
  {
    return STATUS_INVALID_INFO_CLASS;
  }
  if ( MutantInformationLength != 16 )
  {
    return STATUS_INFO_LENGTH_MISMATCH;
  }
LABEL_3:
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    ProbeForWrite(MutantInformation, MutantInformationLength, 4u);
    v9 = ReturnLength;
    if ( ReturnLength )
    {
      ULongFromUser = RtlReadULongFromUser(ReturnLength);
      RtlWriteULongToUser(ReturnLength, ULongFromUser);
    }
  }
  else
  {
    v9 = ReturnLength;
  }
  Object = 0LL;
  v11 = ObReferenceObjectByHandle(MutantHandle, 1u, ExMutantObjectType, PreviousMode, &Object, 0LL);
  if ( v11 >= 0 )
  {
    v12 = Object;
    if ( MutantInformationClass )
    {
      KeQueryOwnerMutant((PKMUTANT)Object, &ClientId);
      if ( PreviousMode )
      {
        RtlCopyToUser(MutantInformation, &ClientId, 0x10uLL);
      }
      else
      {
        RtlCopyVolatileMemory(MutantInformation, &ClientId, 0x10uLL);
      }
      if ( v9 )
      {
        if ( PreviousMode )
        {
          RtlWriteULongToUser(v9, 16);
        }
        else
        {
          *v9 = 16;
        }
      }
    }
    else
    {
      v14 = *((_DWORD *)Object + 1);
      v15 = *((_BYTE *)Object + 48) & 1;
      v16 = *((_QWORD *)Object + 5) == (_QWORD)KeGetCurrentThread();
      if ( PreviousMode )
      {
        RtlWriteULongToUser(MutantInformation, v14);
      }
      else
      {
        *(_DWORD *)MutantInformation = v14;
      }
      if ( PreviousMode )
      {
        RtlWriteUCharToUser((_BYTE *)MutantInformation + 4, v16);
      }
      else
      {
        *((_BYTE *)MutantInformation + 4) = v16;
      }
      if ( PreviousMode )
      {
        RtlWriteUCharToUser((_BYTE *)MutantInformation + 5, v15);
      }
      else
      {
        *((_BYTE *)MutantInformation + 5) = v15;
      }
      if ( v9 )
      {
        if ( PreviousMode )
        {
          RtlWriteULongToUser(v9, 8);
        }
        else
        {
          *v9 = 8;
        }
      }
    }
    ObfDereferenceObject(v12);
  }
  return v11;
}
