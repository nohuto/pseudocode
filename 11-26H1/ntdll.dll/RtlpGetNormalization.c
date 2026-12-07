/*
 * XREFs of RtlpGetNormalization
 * Callers:
 *     RtlIsNormalizedString
 *     RtlNormalizeString
 *     RtlpIdnToUnicodeWorker
 * Callees:
 *     Normalization__LoadTables
 *     NormalizationList__Lookup
 *     RtlAcquireSRWLockExclusive
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlReleaseSRWLockExclusive
 *     ZwGetNlsSectionPtr
 */

__int64 __fastcall RtlpGetNormalization(int a1, char **a2)
{
  int v4; // ecx
  char *v5; // rsi
  __int64 result; // rax
  char *v7; // rax
  NTSTATUS NlsSectionPtr; // ebx
  char *Heap_0; // rax
  char *v10; // rbx
  int Tables; // ebp
  _QWORD *v12; // rax
  unsigned __int64 SectionSize; // [rsp+58h] [rbp+10h] BYREF
  PVOID SectionPointer; // [rsp+60h] [rbp+18h] BYREF

  if ( !a2 )
  {
    return 3221225712LL;
  }
  RtlAcquireSRWLockExclusive(&NormalizationListLock);
  v5 = NormalizationList__Lookup(a1);
  if ( v5 )
  {
LABEL_3:
    RtlReleaseSRWLockExclusive(&NormalizationListLock);
    result = 0LL;
    *a2 = v5;
    return result;
  }
  SectionPointer = 0LL;
  SectionSize = 0LL;
  v7 = NormalizationList__Lookup(v4 ^ 0x100u);
  if ( v7 )
  {
    SectionPointer = (PVOID)*((_QWORD *)v7 + 1);
    SectionSize = *((_QWORD *)v7 + 2);
LABEL_7:
    Heap_0 = (char *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, 0x90uLL);
    v10 = Heap_0;
    if ( Heap_0 )
    {
      v5 = Heap_0 + 24;
      Tables = Normalization__LoadTables(a1, (unsigned __int16 *)SectionPointer, SectionSize, (_DWORD *)Heap_0 + 6);
      if ( Tables >= 0 )
      {
        *((_DWORD *)v10 + 4) = a1;
        v12 = off_1801C26B0;
        if ( *off_1801C26B0 != (_UNKNOWN *)&NormalizationListHead )
        {
          __fastfail(3u);
        }
        *(_QWORD *)v10 = &NormalizationListHead;
        *((_QWORD *)v10 + 1) = v12;
        *v12 = v10;
        off_1801C26B0 = (_UNKNOWN **)v10;
        goto LABEL_3;
      }
      RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v10);
      NlsSectionPtr = Tables;
    }
    else
    {
      NlsSectionPtr = STATUS_NO_MEMORY;
    }
    goto LABEL_12;
  }
  NlsSectionPtr = ZwGetNlsSectionPtr(0xCu, a1 & 0xFFFFFEFF, 0LL, &SectionPointer, (PULONG)&SectionSize);
  if ( NlsSectionPtr >= 0 )
  {
    goto LABEL_7;
  }
LABEL_12:
  RtlReleaseSRWLockExclusive(&NormalizationListLock);
  return (unsigned int)NlsSectionPtr;
}
