/*
 * XREFs of SdbpGetMatchingTextAttributes
 * Callers:
 *     SdbpCheckMatchingText
 * Callees:
 *     AslAlloc
 *     AslFree
 *     AslLogCallPrintf
 *     SdbFindFirstTag
 *     SdbGetStringTagPtr
 *     SdbGetTagDataSize
 *     SdbpUmaInit_PCWSTR
 *     SdbReadBinaryTag
 *     SdbReadDWORDTag
 */

__int64 __fastcall SdbpGetMatchingTextAttributes(
        _RTL_RUN_ONCE *a1,
        unsigned int a2,
        _QWORD *a3,
        _QWORD *a4,
        unsigned int *a5,
        _DWORD *a6,
        int *a7)
{
  int v7; // r13d
  void *v10; // rdi
  unsigned int v11; // ebp
  unsigned int FirstTag; // eax
  __int64 v13; // rcx
  __int128 v14; // kr00_16
  unsigned __int16 *StringTagPtr; // rax
  unsigned int v16; // eax
  unsigned int v17; // r15d
  unsigned int TagDataSize; // eax
  __int64 v19; // rcx
  unsigned int v20; // ebp
  PVOID v21; // rax
  unsigned int v22; // eax
  int DWORDTag; // r15d
  unsigned int v24; // eax
  unsigned int v26; // [rsp+20h] [rbp-58h]
  __int128 v27; // [rsp+28h] [rbp-50h] BYREF

  *a3 = 0LL;
  v7 = 0x2000;
  *a4 = 0LL;
  *a5 = 0;
  v10 = 0LL;
  v11 = 0;
  v27 = 0LL;
  *a6 = 0;
  *a7 = 0x2000;
  FirstTag = SdbFindFirstTag((__int64)a1, a2, 24577);
  if ( !FirstTag )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpGetMatchingTextAttributes",
      1850LL,
      (__int64)"Failed to get MATCHING_TEXT file path",
      0);
    v14 = v27;
    goto LABEL_28;
  }
  StringTagPtr = (unsigned __int16 *)SdbGetStringTagPtr(a1, FirstTag);
  SdbpUmaInit_PCWSTR(StringTagPtr, (unsigned __int16 **)&v27);
  v14 = v27;
  if ( !(_QWORD)v27 )
  {
    if ( *((_QWORD *)&v27 + 1) )
    {
      AslLogCallPrintf(
        (unsigned int)(v27 + 1),
        (__int64)"SdbpGetMatchingTextAttributes",
        1856LL,
        (__int64)"Out of memory",
        0);
      return v11;
    }
    goto LABEL_27;
  }
  if ( !*(_WORD *)v27 )
  {
LABEL_27:
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpGetMatchingTextAttributes",
      1862LL,
      (__int64)"Failed to read MATCHING_TEXT file path",
      0);
    goto LABEL_28;
  }
  v16 = SdbFindFirstTag((__int64)a1, a2, 36883);
  v17 = v16;
  if ( !v16 )
  {
    AslLogCallPrintf(1LL, (__int64)"SdbpGetMatchingTextAttributes", 1871LL, (__int64)"Failed to read text to match", 0);
    goto LABEL_28;
  }
  TagDataSize = SdbGetTagDataSize((__int64)a1, v16);
  v20 = TagDataSize;
  if ( !TagDataSize )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpGetMatchingTextAttributes",
      1877LL,
      (__int64)"Failed to get text to match blob",
      0);
LABEL_12:
    v11 = 0;
    goto LABEL_28;
  }
  if ( TagDataSize == 0x20000000 )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpGetMatchingTextAttributes",
      1881LL,
      (__int64)"Failed to get text size to match blob",
      0);
    goto LABEL_12;
  }
  v21 = AslAlloc(v19, TagDataSize + 2LL);
  v10 = v21;
  if ( v21 )
  {
    if ( (unsigned int)SdbReadBinaryTag((__int64)a1, v17, v21, v20) )
    {
      v22 = SdbFindFirstTag((__int64)a1, a2, 16467);
      if ( v22 )
      {
        DWORDTag = SdbReadDWORDTag((__int64)a1, v22, 0);
        if ( DWORDTag )
        {
          v24 = SdbFindFirstTag((__int64)a1, a2, 16385);
          if ( v24 )
          {
            v7 = SdbReadDWORDTag((__int64)a1, v24, 0x2000u);
          }
          *a3 = *((_QWORD *)&v14 + 1);
          *a4 = v10;
          v10 = 0LL;
          *a5 = v20;
          v11 = 1;
          *a6 = DWORDTag;
          *a7 = v7;
          goto LABEL_28;
        }
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbpGetMatchingTextAttributes",
          1907LL,
          (__int64)"Failed to read encoding type",
          0);
      }
      else
      {
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbpGetMatchingTextAttributes",
          1901LL,
          (__int64)"Failed to read text encoding",
          0);
      }
    }
    else
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpGetMatchingTextAttributes",
        1892LL,
        (__int64)"Failed to read matching text blob",
        0);
    }
  }
  else
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpGetMatchingTextAttributes",
      1887LL,
      (__int64)"Failed to allocate memory for text blob",
      0);
  }
  v11 = v26;
LABEL_28:
  if ( (_QWORD)v14 && (_QWORD)v14 != *((_QWORD *)&v14 + 1) )
  {
    AslFree(v13, (void *)v14);
  }
  if ( v10 )
  {
    AslFree(v13, v10);
  }
  return v11;
}
