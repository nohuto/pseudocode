/*
 * XREFs of RtlpGetNormalization
 * Callers:
 *     RtlIsNormalizedString
 *     RtlNormalizeString
 * Callees:
 *     ExFreePoolWithTag
 *     Normalization__LoadTables
 *     NormalizationList__InsertTail
 *     NormalizationList__Lock
 *     NormalizationList__Lookup
 *     NormalizationList__Unlock
 *     NormalizationListEntry_Alloc
 *     ZwGetNlsSectionPtr
 */

__int64 __fastcall RtlpGetNormalization(__int64 a1, char **a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  int v5; // edi
  __int64 result; // rax
  int v7; // ecx
  char *v8; // rsi
  char *v9; // rax
  NTSTATUS NlsSectionPtr; // ebx
  char *v11; // rax
  _DWORD *v12; // rbx
  int Tables; // ebp
  unsigned __int64 SectionSize; // [rsp+58h] [rbp+10h] BYREF
  PVOID SectionPointer; // [rsp+60h] [rbp+18h] BYREF

  v5 = a1;
  if ( !a2 )
  {
    return 3221225712LL;
  }
  NormalizationList__Lock(a1, (__int64)a2, a3, a4);
  v8 = NormalizationList__Lookup(v5);
  if ( !v8 )
  {
    SectionPointer = 0LL;
    SectionSize = 0LL;
    v9 = NormalizationList__Lookup(v7 ^ 0x100u);
    if ( v9 )
    {
      SectionPointer = (PVOID)*((_QWORD *)v9 + 1);
      SectionSize = *((_QWORD *)v9 + 2);
    }
    else
    {
      NlsSectionPtr = ZwGetNlsSectionPtr(0xCu, v5 & 0xFFFFFEFF, 0LL, &SectionPointer, (PULONG)&SectionSize);
      if ( NlsSectionPtr < 0 )
      {
        goto LABEL_12;
      }
    }
    v11 = (char *)NormalizationListEntry_Alloc();
    v12 = v11;
    if ( !v11 )
    {
      NlsSectionPtr = STATUS_NO_MEMORY;
LABEL_12:
      NormalizationList__Unlock();
      return (unsigned int)NlsSectionPtr;
    }
    v8 = v11 + 24;
    Tables = Normalization__LoadTables(v5, (unsigned __int16 *)SectionPointer, SectionSize, (_DWORD *)v11 + 6);
    if ( Tables < 0 )
    {
      ExFreePoolWithTag(v12, 0);
      NlsSectionPtr = Tables;
      goto LABEL_12;
    }
    v12[4] = v5;
    NormalizationList__InsertTail((__int64)v12);
  }
  NormalizationList__Unlock();
  result = 0LL;
  *a2 = v8;
  return result;
}
