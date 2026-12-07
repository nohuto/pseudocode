/*
 * XREFs of NtQueryLicenseValue
 * Callers:
 *     DifNtQueryLicenseValueWrapper
 *     ExpGetNtProductTypeFromLicenseValue
 *     MiMemoryLicense
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseAccessViolation
 *     ExRaiseDatatypeMisalignment
 *     ntoskrnl_27
 *     PsGetCurrentServerSiloGlobals
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlReadUCharFromUser
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlWriteUCharToUser
 *     RtlWriteULongToUser
 *     SLQueryLicenseValueInternal
 */

NTSTATUS NtQueryLicenseValue(
        PCUNICODE_STRING ValueName,
        PULONG Type,
        PVOID Data,
        ULONG DataSize,
        PULONG ResultDataSize)
{
  SIZE_T v5; // r15
  volatile void *v9; // r12
  struct _KLOCK_ENTRIES *v10; // rsi
  struct _KTHREAD *CurrentThread; // rcx
  __int64 ULong64FromUser; // rax
  PVOID Pool2; // rax
  int ULongFromUser; // eax
  char *v15; // rax
  __int64 v16; // rbx
  unsigned __int64 v17; // rsi
  char UCharFromUser; // al
  NTSTATUS v19; // ebx
  PULONG v20; // rbx
  int v21; // eax
  __int64 v22; // rcx
  NTSTATUS v23; // eax
  int v25[3]; // [rsp+44h] [rbp-74h] BYREF
  PVOID v26; // [rsp+50h] [rbp-68h]
  struct _KLOCK_ENTRIES *v27; // [rsp+58h] [rbp-60h]
  volatile void *Source[2]; // [rsp+60h] [rbp-58h] BYREF
  __int128 v29; // [rsp+70h] [rbp-48h]
  size_t Length; // [rsp+C0h] [rbp+8h] BYREF
  PULONG v31; // [rsp+C8h] [rbp+10h]
  PVOID v32; // [rsp+D0h] [rbp+18h]
  ULONG v33; // [rsp+D8h] [rbp+20h]

  v33 = DataSize;
  v32 = Data;
  v31 = Type;
  v5 = DataSize;
  *(_OWORD *)Source = 0LL;
  v9 = 0LL;
  v26 = 0LL;
  v25[0] = 0;
  v10 = 0LL;
  v27 = 0LL;
  LODWORD(Length) = 0;
  CurrentThread = KeGetCurrentThread();
  if ( ValueName && ResultDataSize && (Data || !DataSize) )
  {
    if ( DataSize > 0x800000 )
    {
      v19 = STATUS_NO_MEMORY;
    }
    else if ( CurrentThread->PreviousMode )
    {
      DWORD1(v29) = 0;
      LODWORD(v29) = RtlReadULongFromUser((unsigned int *)&ValueName->Length);
      ULong64FromUser = RtlReadULong64FromUser((__int64)&ValueName->Buffer);
      *((_QWORD *)&v29 + 1) = ULong64FromUser;
      *(_OWORD *)Source = v29;
      if ( ULong64FromUser && (_WORD)v29 && (v29 & 1) == 0 )
      {
        if ( (ULong64FromUser & 1) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, LOWORD(Source[0]), ' SLS');
        v9 = Pool2;
        v26 = Pool2;
        if ( !Pool2 )
        {
          goto LABEL_20;
        }
        RtlCopyFromUser(Pool2, Source[1], LOWORD(Source[0]));
        Source[1] = v9;
        if ( Type )
        {
          ULongFromUser = RtlReadULongFromUser(Type);
          RtlWriteULongToUser(Type, ULongFromUser);
          v25[0] = RtlReadULongFromUser(Type);
        }
        if ( !Data || !(_DWORD)v5 )
        {
          goto LABEL_21;
        }
        v15 = (char *)Data + v5;
        if ( (unsigned __int64)Data + v5 > 0x7FFFFFFF0000LL || v15 <= Data )
        {
          ExRaiseAccessViolation();
        }
        v16 = (__int64)Data;
        v17 = ((unsigned __int64)(v15 - 1) & 0xFFFFFFFFFFFFF000uLL) + 4096;
        do
        {
          UCharFromUser = RtlReadUCharFromUser(v16);
          RtlWriteUCharToUser((_BYTE *)v16, UCharFromUser);
          v16 = (v16 & 0xFFFFFFFFFFFFF000uLL) + 4096;
        }
        while ( v16 != v17 );
        v10 = (struct _KLOCK_ENTRIES *)ExAllocatePool2(POOL_FLAG_PAGED, v5, ' SLS');
        v27 = v10;
        if ( v10 )
        {
LABEL_21:
          v20 = ResultDataSize;
          v21 = RtlReadULongFromUser(ResultDataSize);
          RtlWriteULongToUser(v20, v21);
          LODWORD(Length) = RtlReadULongFromUser(v20);
          v19 = 0;
        }
        else
        {
LABEL_20:
          v19 = STATUS_NO_MEMORY;
        }
      }
      else
      {
        v19 = STATUS_INVALID_PARAMETER;
      }
      if ( v19 >= 0 )
      {
        v22 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 109);
        if ( qword_140FD7490 )
        {
          v23 = guard_dispatch_icall_no_overrides(v22, Source, v25, v10, v5, &Length);
        }
        else
        {
          v23 = SLQueryLicenseValueInternal(
                  v22,
                  (_RTL_BALANCED_NODE *)Source,
                  (_RTL_BALANCED_NODE *)v25,
                  v10,
                  v5,
                  (unsigned int *)&Length);
        }
        v19 = v23;
        if ( Type )
        {
          RtlWriteULongToUser(Type, v25[0]);
        }
        RtlWriteULongToUser(ResultDataSize, Length);
        if ( v19 >= 0 && Data )
        {
          if ( (unsigned int)v5 < (unsigned int)Length )
          {
            v19 = STATUS_BUFFER_TOO_SMALL;
          }
          else
          {
            RtlCopyToUser(Data, v10, (unsigned int)Length);
          }
        }
      }
    }
    else
    {
      v19 = ntoskrnl_27((__int64)ValueName, (__int64)Type, (__int64)Data, DataSize, ResultDataSize);
    }
  }
  else
  {
    v19 = STATUS_INVALID_PARAMETER;
  }
  if ( v9 )
  {
    ExFreePoolWithTag((PVOID)v9, 0);
  }
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 0);
  }
  return v19;
}
