/*
 * XREFs of CmpLogTransactionAbortedWithChildName
 * Callers:
 *     CmDeleteValueKey
 *     CmpCreateChild
 *     CmpLogTransactionAbortedForRollbackPacket
 *     CmpPerformUnloadKey
 *     CmpSaveBootControlSet
 *     CmRenameKey
 *     CmRestoreKey
 *     CmSetKeyFlags
 *     CmSetLastWriteTimeKey
 *     CmSetValueKey
 * Callees:
 *     CmpAllocatePool
 *     CmpConstructNameFromKcbNameBlocks
 *     CmpFreeTransientPoolWithTag
 *     CmpLogTransactionAbortedByName
 *     CmSiFreeMemory
 *     RtlInitUnicodeString
 *     RtlUnicodeStringCat
 *     RtlUnicodeStringCatString
 *     RtlUnicodeStringCopy
 */

void __fastcall CmpLogTransactionAbortedWithChildName(__int64 a1, const UNICODE_STRING *a2, int a3, __int64 a4, int a5)
{
  int v8; // eax
  __int64 v9; // r8
  UNICODE_STRING *v10; // rbx
  UNICODE_STRING *p_DestinationString; // rcx
  unsigned __int64 v12; // rdx
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF
  PCUNICODE_STRING SourceString; // [rsp+78h] [rbp+40h] BYREF

  SourceString = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  if ( !a5
    || (unsigned int)dword_140E09FA8 <= 4
    || (qword_140E09FB8 & 1) == 0
    || (qword_140E09FC0 & 1) != qword_140E09FC0 )
  {
    goto LABEL_2;
  }
  v8 = CmpConstructNameFromKcbNameBlocks(a1, &SourceString);
  v10 = (UNICODE_STRING *)SourceString;
  if ( v8 >= 0 )
  {
    if ( !a2 )
    {
      p_DestinationString = (UNICODE_STRING *)SourceString;
LABEL_9:
      CmpLogTransactionAbortedByName(&p_DestinationString->Length, a3, v9, a5);
      goto LABEL_10;
    }
    v12 = SourceString->Length + 2LL + a2->Length;
    if ( v12 <= 0xFFFF )
    {
      DestinationString.MaximumLength = SourceString->Length + 2 + a2->Length;
      DestinationString.Buffer = (wchar_t *)CmpAllocatePool(POOL_FLAG_PAGED, (unsigned __int16)v12, 0x624E4D43u);
      if ( DestinationString.Buffer )
      {
        RtlUnicodeStringCopy(&DestinationString, v10);
        RtlUnicodeStringCatString(&DestinationString, L"\\");
        RtlUnicodeStringCat(&DestinationString, a2);
        p_DestinationString = &DestinationString;
        goto LABEL_9;
      }
    }
  }
LABEL_10:
  if ( v10 )
  {
    CmpFreeTransientPoolWithTag(v10, 0x624E4D43u);
  }
LABEL_2:
  if ( DestinationString.Buffer )
  {
    CmSiFreeMemory((PPRIVILEGE_SET)DestinationString.Buffer);
  }
}
