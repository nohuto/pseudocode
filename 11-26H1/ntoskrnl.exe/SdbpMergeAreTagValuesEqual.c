/*
 * XREFs of SdbpMergeAreTagValuesEqual
 * Callers:
 *     SdbMergeIsEntryUpdated
 * Callees:
 *     AslLogCallPrintf
 *     RtlCompareMemory
 *     SdbGetStringTagPtr
 *     SdbGetTagDataSize
 *     SdbGetTagFromTagID
 *     SdbpGetMappedTagData
 *     toupper
 */

_BOOL8 __fastcall SdbpMergeAreTagValuesEqual(_RTL_RUN_ONCE *a1, unsigned int a2, _RTL_RUN_ONCE *a3, unsigned int a4)
{
  __int16 TagFromTagID; // si
  __int16 v9; // cx
  int v10; // eax
  SIZE_T TagDataSize; // rsi
  const void *MappedTagData; // rdi
  const void *v13; // rax
  const void *v14; // rdx
  const char *v15; // rax
  _WORD *StringTagPtr; // rsi
  __int64 v18; // rax
  unsigned __int16 *v19; // rdi
  int v20; // ecx
  int v21; // ebx

  if ( !a2 || !a4 )
  {
    return a2 == a4;
  }
  TagFromTagID = SdbGetTagFromTagID((__int64)a1, a2);
  v9 = SdbGetTagFromTagID((__int64)a3, a4);
  if ( TagFromTagID != v9 )
  {
    return 0LL;
  }
  v10 = TagFromTagID & 0xF000;
  if ( v10 == 4096 )
  {
    return (v9 & 0xF000) == 4096;
  }
  if ( v10 == 24576 || v10 == 0x8000 )
  {
    if ( (((v9 & 0xF000) - 24576) & 0xDFFF) != 0 )
    {
      return 0LL;
    }
    StringTagPtr = (_WORD *)SdbGetStringTagPtr(a1, a2);
    v18 = SdbGetStringTagPtr(a3, a4);
    v19 = (unsigned __int16 *)v18;
    if ( StringTagPtr && v18 )
    {
      while ( 1 )
      {
        v20 = *v19;
        if ( !*StringTagPtr )
        {
          break;
        }
        v21 = toupper(v20);
        if ( toupper((unsigned __int16)*StringTagPtr) != v21 )
        {
          return 0LL;
        }
        ++StringTagPtr;
        ++v19;
      }
      return (_WORD)v20 == 0;
    }
    else
    {
      return StringTagPtr == (_WORD *)v18;
    }
  }
  TagDataSize = (unsigned int)SdbGetTagDataSize((__int64)a1, a2);
  if ( (_DWORD)TagDataSize != (unsigned int)SdbGetTagDataSize((__int64)a3, a4) || (_DWORD)TagDataSize == 0x20000000 )
  {
    return 0LL;
  }
  MappedTagData = (const void *)SdbpGetMappedTagData((__int64)a1, a2);
  v13 = (const void *)SdbpGetMappedTagData((__int64)a3, a4);
  v14 = v13;
  if ( (_DWORD)TagDataSize )
  {
    if ( !MappedTagData )
    {
      v15 = "both tags";
      if ( v14 )
      {
        v15 = "first tag";
      }
      goto LABEL_15;
    }
    if ( !v13 )
    {
      v15 = "second tag";
LABEL_15:
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpMergeAreTagValuesEqual",
        896LL,
        (__int64)"SdbpGetMappedTagData returned null data pointer for data with size > 0. Null returned for %s",
        v15);
      return 0LL;
    }
  }
  return TagDataSize == RtlCompareMemory(MappedTagData, v13, TagDataSize);
}
