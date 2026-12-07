/*
 * XREFs of AslStringDuplicate
 * Callers:
 *     AslFileMappingCreate
 *     AslFileMappingCreateFromImageView
 *     AslPathToSystemPath
 *     AslpFileVerQueryBlock
 *     AslRegistryGetString
 *     AslRegWildcardFindFirst
 *     SdbpCheckMatchingRegistryValue
 *     SdbpGetManifestedMergeStubAlloc
 * Callees:
 *     AslAlloc
 *     AslFree
 *     AslLogCallPrintf
 *     MmIsUserAddress
 *     RtlCopyFromUser
 *     RtlStringCchCopyW
 *     RtlStringCchLengthW
 *     RtlULongLongMult
 *     RtlWideStringLengthFromUser
 *     RtlWriteULong64ToUser
 */

__int64 __fastcall AslStringDuplicate(_QWORD *a1, void *a2)
{
  void *v4; // rdi
  __int64 v5; // rcx
  BOOLEAN IsUserAddress; // r13
  size_t v7; // r15
  int v8; // ebx
  NTSTATUS v9; // eax
  const char *v10; // r9
  __int64 v11; // r8
  __int64 v12; // rcx
  PVOID v13; // rax
  size_t pcchLength; // [rsp+38h] [rbp-40h] BYREF
  PVOID v16; // [rsp+40h] [rbp-38h]
  BOOLEAN v17; // [rsp+90h] [rbp+18h]
  ULONGLONG pullResult; // [rsp+98h] [rbp+20h] BYREF

  pcchLength = 0LL;
  pullResult = 0LL;
  v4 = 0LL;
  v16 = 0LL;
  IsUserAddress = MmIsUserAddress(a1);
  if ( IsUserAddress )
  {
    RtlWriteULong64ToUser(a1, 0LL);
  }
  else
  {
    *a1 = 0LL;
  }
  if ( !a2 )
  {
    goto LABEL_28;
  }
  v17 = MmIsUserAddress(a2);
  if ( v17 )
  {
    pcchLength = RtlWideStringLengthFromUser((unsigned __int16 *)a2);
  }
  else
  {
    v9 = RtlStringCchLengthW((STRSAFE_PCNZWCH)a2, 0x7FFFFFFFuLL, &pcchLength);
    v8 = v9;
    if ( v9 < 0 )
    {
      v10 = "RtlStringCchLengthW failed [%x]";
      v11 = 590LL;
LABEL_11:
      AslLogCallPrintf(1LL, (__int64)"AslStringDuplicate", v11, (__int64)v10, v9);
      goto LABEL_29;
    }
  }
  v7 = pcchLength + 1;
  if ( pcchLength + 1 < pcchLength )
  {
    v7 = -1LL;
    v8 = -1073741675;
  }
  else
  {
    v8 = 0;
  }
  pcchLength = v7;
  if ( v8 >= 0 )
  {
    v9 = RtlULongLongMult(v7, 2uLL, &pullResult);
    v8 = v9;
    if ( v9 < 0 )
    {
      v10 = "SIZE_T arithmetic failed [%x]";
      v11 = 608LL;
      goto LABEL_11;
    }
    v13 = AslAlloc(v12, pullResult);
    v4 = v13;
    v16 = v13;
    if ( !v13 )
    {
      v8 = -1073741801;
      AslLogCallPrintf(1LL, (__int64)"AslStringDuplicate", 615LL, (__int64)"Out of memory");
      goto LABEL_29;
    }
    if ( v17 )
    {
      RtlCopyFromUser(v13, a2, pullResult);
    }
    else
    {
      v9 = RtlStringCchCopyW((NTSTRSAFE_PWSTR)v13, v7, (NTSTRSAFE_PCWSTR)a2);
      v8 = v9;
      if ( v9 < 0 )
      {
        v10 = "RtlStringCchCopyW failed [%x]";
        v11 = 632LL;
        goto LABEL_11;
      }
    }
    if ( IsUserAddress )
    {
      LODWORD(pullResult) = 1;
      RtlWriteULong64ToUser(a1, (__int64)v4);
    }
    else
    {
      LODWORD(pullResult) = 0;
      *a1 = v4;
    }
    v4 = 0LL;
    v16 = 0LL;
LABEL_28:
    v8 = 0;
    goto LABEL_29;
  }
  AslLogCallPrintf(1LL, (__int64)"AslStringDuplicate", 602LL, (__int64)"SIZE_T arithmetic failed [%x]", v8);
LABEL_29:
  AslFree(v5, v4);
  return (unsigned int)v8;
}
