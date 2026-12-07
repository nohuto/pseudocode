/*
 * XREFs of RtlpGetPolicyValueForSystemCapability
 * Callers:
 *     RtlpCapabilityCheckSystemCapability
 * Callees:
 *     memmove
 *     memset$thunk$772440563353939046
 *     RtlAllocateHeap_0
 *     RtlFreeAnsiString
 *     RtlFreeHeap_0
 *     RtlpAllocateAtom
 *     RtlpSysVolFree
 *     ZwQueryLicenseValue
 */

__int64 __fastcall RtlpGetPolicyValueForSystemCapability(const void **a1, _UNICODE_STRING *a2)
{
  PVOID Heap_0; // rdi
  unsigned int v5; // r15d
  wchar_t *Atom; // rax
  wchar_t *v7; // r14
  unsigned __int16 MaximumLength; // r8
  unsigned __int16 Length; // dx
  unsigned int v10; // ecx
  unsigned int v11; // r15d
  wchar_t *v12; // r12
  NTSTATUS v13; // ebx
  ULONG v14; // r14d
  ULONG v15; // r15d
  _WORD *v16; // rax
  _WORD *v17; // r14
  __int64 v18; // rcx
  _WORD *v19; // rax
  unsigned __int16 v20; // dx
  UNICODE_STRING ValueName; // [rsp+30h] [rbp-38h] BYREF
  ULONG DataSize; // [rsp+80h] [rbp+18h] BYREF
  ULONG Type; // [rsp+90h] [rbp+28h] BYREF

  Heap_0 = 0LL;
  DataSize = 0;
  Type = 0;
  ValueName = 0LL;
  if ( !a1 || !a2 )
  {
    v13 = STATUS_INVALID_PARAMETER;
    goto LABEL_23;
  }
  v5 = (unsigned __int16)(*(_WORD *)a1 + 56);
  Atom = (wchar_t *)RtlpAllocateAtom((unsigned __int16)(*(_WORD *)a1 + 56));
  v7 = Atom;
  if ( !Atom )
  {
    v13 = STATUS_NO_MEMORY;
    goto LABEL_24;
  }
  memset_thunk_772440563353939046(Atom, 0, v5);
  *(_QWORD *)&ValueName.Length = 0LL;
  ValueName.MaximumLength = v5;
  ValueName.Buffer = v7;
  if ( (unsigned __int16)v5 < 0x36u )
  {
    v13 = STATUS_BUFFER_TOO_SMALL;
    goto LABEL_24;
  }
  memmove(v7, L"Security-System-Capability-", 0x36uLL);
  MaximumLength = ValueName.MaximumLength;
  Length = ValueName.Length + 54;
  v10 = (unsigned __int16)(ValueName.Length + 54) + 1;
  ValueName.Length += 54;
  if ( v10 < ValueName.MaximumLength )
  {
    v7[27] = 0;
    MaximumLength = ValueName.MaximumLength;
    Length = ValueName.Length;
  }
  v11 = *(unsigned __int16 *)a1;
  if ( (_WORD)v11 )
  {
    if ( v11 + Length > MaximumLength )
    {
      v13 = STATUS_BUFFER_TOO_SMALL;
      goto LABEL_24;
    }
    v12 = &ValueName.Buffer[(unsigned __int64)Length >> 1];
    memmove(v12, a1[1], *(unsigned __int16 *)a1);
    ValueName.Length += v11;
    if ( (unsigned int)ValueName.Length + 1 < ValueName.MaximumLength )
    {
      v12[(unsigned __int64)v11 >> 1] = 0;
    }
  }
  v13 = ZwQueryLicenseValue(&ValueName, &Type, 0LL, 0, &DataSize);
  if ( v13 != STATUS_BUFFER_TOO_SMALL )
  {
    goto LABEL_31;
  }
  v14 = DataSize;
  v15 = DataSize;
  Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, NtdllBaseTag + 1310720, DataSize);
  v13 = ZwQueryLicenseValue(&ValueName, &Type, Heap_0, v14, &DataSize);
  if ( v13 < 0 )
  {
LABEL_24:
    RtlFreeAnsiString(a2);
    goto LABEL_25;
  }
  if ( Type != 1 || !v14 || (v14 & 1) != 0 )
  {
    v13 = STATUS_UNSUCCESSFUL;
    goto LABEL_24;
  }
  v16 = RtlpAllocateAtom(v14);
  v17 = v16;
  if ( !v16 )
  {
    v13 = STATUS_NO_MEMORY;
    goto LABEL_24;
  }
  memmove(v16, Heap_0, v15);
  *a2 = 0LL;
  v18 = 0x7FFFLL;
  v19 = v17;
  do
  {
    if ( !*v19 )
    {
      break;
    }
    ++v19;
    --v18;
  }
  while ( v18 );
  v13 = STATUS_INVALID_PARAMETER;
  if ( v18 )
  {
    a2->Buffer = v17;
    v20 = 2 * (0x7FFF - v18);
    v13 = 0;
    a2->Length = v20;
    a2->MaximumLength = v20 + 2;
    goto LABEL_25;
  }
LABEL_31:
  if ( v13 < 0 )
  {
LABEL_23:
    if ( !a2 )
    {
      goto LABEL_25;
    }
    goto LABEL_24;
  }
LABEL_25:
  if ( Heap_0 )
  {
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Heap_0);
  }
  if ( ValueName.Buffer )
  {
    RtlpSysVolFree(ValueName.Buffer);
  }
  return (unsigned int)v13;
}
