/*
 * XREFs of NtQuerySecurityAttributesToken
 * Callers:
 *     DifNtQuerySecurityAttributesTokenWrapper
 * Callees:
 *     ExAcquireResourceSharedLite
 *     ExFreePoolWithTag
 *     ExRaiseAccessViolation
 *     ExRaiseDatatypeMisalignment
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 *     ObfDereferenceObjectWithTag
 *     RtlReadUCharFromUser
 *     RtlWriteUCharToUser
 *     SepCaptureUnicodeStringArray
 *     SepInternalQuerySecurityAttributesTokenEx
 *     SepReferenceTokenByHandle
 */

NTSTATUS NtQuerySecurityAttributesToken(
        HANDLE TokenHandle,
        PCUNICODE_STRING Attributes,
        ULONG NumberOfAttributes,
        PVOID Buffer,
        ULONG Length,
        PULONG ReturnLength)
{
  char v7; // r13
  PERESOURCE *v8; // rdi
  char PreviousMode; // r14
  ULONG v10; // r12d
  char *v11; // rcx
  __int64 v12; // rbx
  unsigned __int64 v13; // rsi
  char UCharFromUser; // al
  PULONG v15; // rsi
  __int64 v16; // rbx
  unsigned __int64 v17; // r13
  char v18; // al
  NTSTATUS SecurityAttributesToken; // ebx
  int v20; // r9d
  struct _KTHREAD *CurrentThread; // rax
  size_t Size; // [rsp+30h] [rbp-68h]
  PVOID v24; // [rsp+48h] [rbp-50h] BYREF
  PVOID P; // [rsp+50h] [rbp-48h] BYREF
  __int64 v26[8]; // [rsp+58h] [rbp-40h] BYREF

  P = 0LL;
  v7 = 0;
  v8 = 0LL;
  v24 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v10 = Length;
  if ( Length )
  {
    if ( Buffer )
    {
      goto LABEL_3;
    }
LABEL_34:
    SecurityAttributesToken = STATUS_INVALID_PARAMETER;
    goto LABEL_23;
  }
  if ( Buffer )
  {
    goto LABEL_34;
  }
LABEL_3:
  if ( !PreviousMode )
  {
    v15 = ReturnLength;
    goto LABEL_19;
  }
  if ( Length )
  {
    if ( ((unsigned __int8)Buffer & 3) != 0 )
    {
      goto LABEL_18;
    }
    v11 = (char *)Buffer + Length;
    if ( v11 <= Buffer || (unsigned __int64)v11 > 0x7FFFFFFF0000LL )
    {
LABEL_16:
      ExRaiseAccessViolation();
    }
    v12 = (__int64)Buffer;
    v13 = ((unsigned __int64)(v11 - 1) & 0xFFFFFFFFFFFFF000uLL) + 4096;
    do
    {
      UCharFromUser = RtlReadUCharFromUser(v12);
      RtlWriteUCharToUser((_BYTE *)v12, UCharFromUser);
      v12 = (v12 & 0xFFFFFFFFFFFFF000uLL) + 4096;
    }
    while ( v12 != v13 );
  }
  v15 = ReturnLength;
  if ( ((unsigned __int8)ReturnLength & 3) != 0 )
  {
LABEL_18:
    ExRaiseDatatypeMisalignment();
  }
  if ( (unsigned __int64)(ReturnLength + 1) > 0x7FFFFFFF0000LL || ReturnLength + 1 <= ReturnLength )
  {
    goto LABEL_16;
  }
  v16 = (__int64)ReturnLength;
  v17 = (((unsigned __int64)ReturnLength + 3) & 0xFFFFFFFFFFFFF000uLL) + 4096;
  do
  {
    v18 = RtlReadUCharFromUser(v16);
    RtlWriteUCharToUser((_BYTE *)v16, v18);
    v16 = (v16 & 0xFFFFFFFFFFFFF000uLL) + 4096;
  }
  while ( v16 != v17 );
  v7 = 0;
LABEL_19:
  SecurityAttributesToken = SepCaptureUnicodeStringArray(
                              (__int64)Attributes,
                              NumberOfAttributes,
                              PreviousMode,
                              (__int64 *)&P);
  if ( SecurityAttributesToken >= 0 )
  {
    SecurityAttributesToken = SepReferenceTokenByHandle(TokenHandle, 8u, PreviousMode, v20, &v24, &Length, v26);
    v8 = (PERESOURCE *)v24;
    if ( SecurityAttributesToken >= 0 )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      ExAcquireResourceSharedLite(v8[6], 1u);
      v7 = 1;
      LOBYTE(Length) = 1;
      LODWORD(Size) = v10;
      if ( PreviousMode )
      {
        SecurityAttributesToken = SepInternalQuerySecurityAttributesTokenEx(
                                    (__int64)v8,
                                    PreviousMode,
                                    (__int64)P,
                                    NumberOfAttributes,
                                    0,
                                    Buffer,
                                    Size,
                                    v15);
      }
      else
      {
        SecurityAttributesToken = SepInternalQuerySecurityAttributesTokenEx(
                                    (__int64)v8,
                                    0,
                                    (__int64)P,
                                    NumberOfAttributes,
                                    0,
                                    Buffer,
                                    Size,
                                    v15);
      }
    }
  }
LABEL_23:
  if ( PreviousMode == 1 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v7 )
  {
    ExReleaseResourceLite(v8[6]);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  }
  if ( v8 )
  {
    ObfDereferenceObjectWithTag(v8, 'trhS');
  }
  return SecurityAttributesToken;
}
