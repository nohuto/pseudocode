/*
 * XREFs of SdbFindFirstStringIndexedTag
 * Callers:
 *     SdbGetDatabaseMatchEx
 *     SdbGetKShimTagRef
 *     SdbpSearchDB
 * Callees:
 *     AslLogCallPrintf
 *     SdbGetIndex
 *     SdbMakeIndexKeyFromStringEx
 *     SdbpFindMatchingName
 *     SdbpGetFirstIndexedRecord
 */

__int64 __fastcall SdbFindFirstStringIndexedTag(
        _RTL_RUN_ONCE *a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        const WCHAR *a4,
        __int64 a5)
{
  int v5; // edi
  int v7; // ebp
  int Index; // eax
  char v10; // dl
  unsigned __int64 IndexKeyFromString; // rax
  unsigned int v12; // edx
  unsigned int FirstIndexedRecord; // eax
  _DWORD v15[14]; // [rsp+30h] [rbp-38h] BYREF

  v5 = a3;
  v7 = a2;
  v15[0] = 0;
  Index = SdbGetIndex(a1, a2, a3, v15);
  *(_DWORD *)a5 = Index;
  if ( !Index )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbFindFirstStringIndexedTag",
      242LL,
      (__int64)"Index not found 0x%lx Key 0x%lx",
      v7,
      v5);
    return 0LL;
  }
  v10 = v15[0];
  *(_DWORD *)(a5 + 20) = v15[0];
  *(_WORD *)(a5 + 12) = v5;
  *(_QWORD *)(a5 + 32) = a4;
  IndexKeyFromString = SdbMakeIndexKeyFromStringEx(a4, v10);
  v12 = *(_DWORD *)a5;
  *(_QWORD *)(a5 + 24) = IndexKeyFromString;
  FirstIndexedRecord = SdbpGetFirstIndexedRecord((__int64)a1, v12, IndexKeyFromString, (_DWORD *)a5);
  if ( !FirstIndexedRecord )
  {
    return 0LL;
  }
  return SdbpFindMatchingName(a1, FirstIndexedRecord, a5);
}
