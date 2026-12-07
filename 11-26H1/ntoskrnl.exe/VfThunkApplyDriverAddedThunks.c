/*
 * XREFs of VfThunkApplyDriverAddedThunks
 * Callers:
 *     ViDriverReApplyVerifierForAll
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     MmApplyVerifierToRunningImage
 *     RtlImageDirectoryEntryToData
 *     ViThunkFindAllSpecialTables
 *     ViThunkFindDriverImportEntry
 */

__int64 __fastcall VfThunkApplyDriverAddedThunks(ULONG_PTR BugCheckParameter2)
{
  struct _MDL *Pool2; // rbx
  __int64 result; // rax
  __int64 *v4; // rsi
  ULONG v5; // r14d
  __int64 v6; // rbp
  unsigned int v7; // r12d
  __int64 *AllSpecialTables; // rdi
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r15
  __int64 DriverImportEntry; // rdx
  __int64 v13; // r9
  int v14; // r11d
  __int64 v15; // rcx
  ULONG Size; // [rsp+78h] [rbp+10h] BYREF

  Size = 0;
  Pool2 = (struct _MDL *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 24LL * (unsigned int)VfNumberOfClassDriverThunks, 'mMvD');
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  memset_0(Pool2, 0, 24LL * (unsigned int)VfNumberOfClassDriverThunks);
  result = (__int64)RtlImageDirectoryEntryToData(*(PVOID *)(BugCheckParameter2 + 48), 1u, 0xCu, &Size);
  v4 = (__int64 *)result;
  if ( result )
  {
    v5 = Size >> 3;
    v6 = 0LL;
    v7 = 0;
    AllSpecialTables = ViThunkFindAllSpecialTables(result, Size >> 3);
    if ( !v5 )
    {
      goto LABEL_15;
    }
    while ( 1 )
    {
      if ( AllSpecialTables )
      {
        v9 = *AllSpecialTables;
        if ( *AllSpecialTables )
        {
          break;
        }
      }
LABEL_10:
      DriverImportEntry = ViThunkFindDriverImportEntry((__int64 **)&ViVerifierDriverAddedThunkListHead, *v4);
      if ( DriverImportEntry )
      {
        goto LABEL_11;
      }
LABEL_12:
      ++v4;
      if ( v14 + 1 >= v5 )
      {
        if ( (_DWORD)v6 )
        {
          v7 = MmApplyVerifierToRunningImage(BugCheckParameter2, Pool2, (unsigned int)v6, v13);
        }
LABEL_15:
        if ( AllSpecialTables )
        {
          ExFreePoolWithTag(AllSpecialTables, 0);
        }
        ExFreePoolWithTag(Pool2, 0);
        return v7;
      }
    }
    v10 = *v4;
    LODWORD(v11) = 0;
    while ( 1 )
    {
      DriverImportEntry = ViThunkFindDriverImportEntry((__int64 **)(v9 + 24), v10);
      if ( DriverImportEntry )
      {
        break;
      }
      v10 = *v4;
      v11 = (unsigned int)(v11 + 1);
      v9 = AllSpecialTables[v11];
      if ( !v9 )
      {
        goto LABEL_10;
      }
    }
LABEL_11:
    v15 = 3 * v6;
    v6 = (unsigned int)(v6 + 1);
    *((_DWORD *)&Pool2->Next + 2 * v15) = v14;
    *((_QWORD *)&Pool2->Size + v15) = DriverImportEntry;
    goto LABEL_12;
  }
  return result;
}
