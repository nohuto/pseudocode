/*
 * XREFs of NtPrivilegeCheck
 * Callers:
 *     DifNtPrivilegeCheckWrapper
 * Callees:
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     ProbeForWrite
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlReadULongFromUser
 *     RtlWriteUCharToUser
 *     SeCaptureLuidAndAttributesArray
 *     SepPrivilegeCheck
 *     SeReleaseLuidAndAttributesArray
 */

NTSTATUS __stdcall NtPrivilegeCheck(HANDLE ClientToken, PPRIVILEGE_SET RequiredPrivileges, PBOOLEAN Result)
{
  NTSTATUS result; // eax
  int v5; // edi
  PVOID v6; // rsi
  __int64 v7; // r9
  unsigned int ULongFromUser; // r12d
  ULONG Control; // r13d
  int v10; // eax
  volatile void *v11; // rdi
  char v12; // r15
  int Object; // [rsp+20h] [rbp-98h]
  int HandleInformation; // [rsp+28h] [rbp-90h]
  int v15; // [rsp+30h] [rbp-88h]
  size_t Length; // [rsp+5Ch] [rbp-5Ch] BYREF
  volatile void *Source; // [rsp+68h] [rbp-50h] BYREF
  PVOID Privilege; // [rsp+70h] [rbp-48h] BYREF
  char PreviousMode; // [rsp+D8h] [rbp+20h]

  Source = 0LL;
  LODWORD(Length) = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  Privilege = 0LL;
  result = ObReferenceObjectByHandle(ClientToken, 8u, (POBJECT_TYPE)SeTokenObjectType, PreviousMode, &Privilege, 0LL);
  v5 = result;
  if ( result < 0 )
  {
    return result;
  }
  v6 = Privilege;
  if ( *((_DWORD *)Privilege + 48) == 2 && *((int *)Privilege + 49) < 1 )
  {
    v5 = -1073741659;
    goto LABEL_21;
  }
  ProbeForWrite(RequiredPrivileges, 0x14uLL, 4u);
  if ( PreviousMode )
  {
    ULongFromUser = RtlReadULongFromUser(&RequiredPrivileges->PrivilegeCount);
  }
  else
  {
    ULongFromUser = RequiredPrivileges->PrivilegeCount;
  }
  if ( PreviousMode )
  {
    LOBYTE(Control) = RtlReadULongFromUser(&RequiredPrivileges->Control);
  }
  else
  {
    Control = RequiredPrivileges->Control;
  }
  if ( v5 < 0 )
  {
    goto LABEL_21;
  }
  Privilege = RequiredPrivileges->Privilege;
  v10 = SeCaptureLuidAndAttributesArray(
          RequiredPrivileges->Privilege,
          ULongFromUser,
          1,
          v7,
          Object,
          HandleInformation,
          v15,
          &Source,
          &Length);
  if ( v10 < 0 )
  {
    v5 = v10;
LABEL_21:
    ObfDereferenceObject(v6);
    return v5;
  }
  v11 = Source;
  v12 = SepPrivilegeCheck((__int64)v6, (__int64)Source, ULongFromUser, Control, PreviousMode);
  ObfDereferenceObject(v6);
  if ( PreviousMode )
  {
    RtlCopyToUser(Privilege, v11, (unsigned int)Length);
  }
  else
  {
    RtlCopyVolatileMemory(Privilege, v11, (unsigned int)Length);
  }
  if ( PreviousMode )
  {
    RtlWriteUCharToUser(Result, v12);
  }
  else
  {
    *Result = v12;
  }
  SeReleaseLuidAndAttributesArray((void *)v11, PreviousMode);
  return 0;
}
