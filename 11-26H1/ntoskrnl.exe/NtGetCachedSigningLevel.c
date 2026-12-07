/*
 * XREFs of NtGetCachedSigningLevel
 * Callers:
 *     DifNtGetCachedSigningLevelWrapper
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     memset_0
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     ProbeForWrite
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlReadULongFromUser
 *     RtlWriteUCharToUser
 *     RtlWriteULongToUser
 */

NTSTATUS NtGetCachedSigningLevel(
        HANDLE File,
        PULONG Flags,
        PSE_SIGNING_LEVEL SigningLevel,
        PUCHAR Thumbprint,
        PULONG ThumbprintSize,
        PULONG ThumbprintAlgorithm)
{
  KPROCESSOR_MODE PreviousMode; // si
  int v10; // edi
  PVOID v11; // r15
  int v12; // eax
  unsigned int ULongFromUser; // ecx
  ULONG v14; // eax
  PULONG v15; // rcx
  int v16; // edx
  char v18[4]; // [rsp+40h] [rbp-B8h] BYREF
  ULONG v19; // [rsp+44h] [rbp-B4h] BYREF
  size_t Length; // [rsp+48h] [rbp-B0h] BYREF
  PVOID Object; // [rsp+50h] [rbp-A8h] BYREF
  int v22; // [rsp+58h] [rbp-A0h]
  volatile void *Destination; // [rsp+60h] [rbp-98h]
  PULONG v24; // [rsp+68h] [rbp-90h]
  _BYTE Source[64]; // [rsp+70h] [rbp-88h] BYREF

  Destination = Thumbprint;
  v24 = ThumbprintAlgorithm;
  memset_0(Source, 0, sizeof(Source));
  Length = 64LL;
  v19 = 0;
  v18[0] = 0;
  if ( !File || !Flags || !SigningLevel )
  {
    v11 = 0LL;
    v10 = -1073741811;
    goto LABEL_49;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  Object = 0LL;
  v10 = ObReferenceObjectByHandle(File, 1u, (POBJECT_TYPE)IoFileObjectType, PreviousMode, &Object, 0LL);
  v11 = Object;
  if ( v10 < 0 )
  {
    goto LABEL_49;
  }
  if ( Destination )
  {
    if ( qword_140F09AF0 )
    {
      if ( Object )
      {
        v12 = guard_dispatch_icall_no_overrides((__int64)Object, v18, &v19, Source, &Length, (char *)&Length + 4);
LABEL_13:
        v10 = v12;
        goto LABEL_15;
      }
      goto LABEL_14;
    }
LABEL_10:
    v10 = -1073741823;
    goto LABEL_15;
  }
  if ( !qword_140F09AF0 )
  {
    goto LABEL_10;
  }
  if ( Object )
  {
    v12 = guard_dispatch_icall_no_overrides((__int64)Object, v18, &v19, 0LL, 0LL, 0LL);
    goto LABEL_13;
  }
LABEL_14:
  v10 = -1073741811;
LABEL_15:
  if ( v10 < 0 )
  {
    goto LABEL_49;
  }
  if ( PreviousMode )
  {
    RtlWriteULongToUser(Flags, v19);
  }
  else
  {
    *Flags = v19;
  }
  if ( PreviousMode )
  {
    RtlWriteUCharToUser(SigningLevel, v18[0]);
  }
  else
  {
    *SigningLevel = v18[0];
  }
  if ( !ThumbprintSize )
  {
    goto LABEL_49;
  }
  if ( PreviousMode == 1 )
  {
    ProbeForWrite(ThumbprintSize, 4uLL, 4u);
  }
  if ( (v19 & 2) != 0 )
  {
    if ( PreviousMode )
    {
      ULongFromUser = RtlReadULongFromUser(ThumbprintSize);
    }
    else
    {
      ULongFromUser = *ThumbprintSize;
    }
    v14 = Length;
    if ( ULongFromUser >= (unsigned int)Length && Destination )
    {
      if ( PreviousMode )
      {
        RtlCopyToUser(Destination, Source, (unsigned int)Length);
      }
      else
      {
        RtlCopyVolatileMemory(Destination, Source, (unsigned int)Length);
      }
      v14 = Length;
    }
    else
    {
      v10 = -1073741789;
      v22 = -1073741789;
    }
    if ( PreviousMode )
    {
      RtlWriteULongToUser(ThumbprintSize, v14);
    }
    else
    {
      *ThumbprintSize = v14;
    }
    v15 = v24;
    if ( !v24 )
    {
      goto LABEL_49;
    }
    if ( !PreviousMode )
    {
      *v24 = HIDWORD(Length);
      goto LABEL_49;
    }
    v16 = HIDWORD(Length);
    goto LABEL_45;
  }
  if ( PreviousMode )
  {
    v16 = 0;
    v15 = ThumbprintSize;
LABEL_45:
    RtlWriteULongToUser(v15, v16);
    goto LABEL_49;
  }
  *ThumbprintSize = 0;
LABEL_49:
  if ( v11 )
  {
    ObfDereferenceObject(v11);
  }
  return v10;
}
