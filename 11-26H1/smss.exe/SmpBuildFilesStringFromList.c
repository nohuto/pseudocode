/*
 * XREFs of SmpBuildFilesStringFromList
 * Callers:
 *     SmpCreatePagingFiles
 *     SmpRecordCreatedPageFiles
 * Callees:
 *     SmpLogFailure
 */

__int64 __fastcall SmpBuildFilesStringFromList(const UNICODE_STRING *a1, _UNICODE_STRING *a2)
{
  const UNICODE_STRING *v4; // rdx
  unsigned int v5; // ecx
  int Length; // eax
  __int64 result; // rax
  WCHAR *Heap; // rax
  USHORT v9; // ax
  const UNICODE_STRING *v10; // rsi
  unsigned __int64 v11; // rdx

  v4 = *(const UNICODE_STRING **)&a1->Length;
  v5 = 2;
  if ( v4 != a1 )
  {
    do
    {
      Length = v4[1].Length;
      v4 = *(const UNICODE_STRING **)&v4->Length;
      v5 += Length + 2;
    }
    while ( v4 != a1 );
    if ( v5 > 0xFFFF )
    {
      return 3221225473LL;
    }
  }
  a2->MaximumLength = v5;
  Heap = (WCHAR *)RtlAllocateHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v5);
  a2->Buffer = Heap;
  if ( Heap )
  {
    v9 = 0;
    a2->Length = 0;
    v10 = *(const UNICODE_STRING **)&a1->Length;
    if ( *(const UNICODE_STRING **)&a1->Length != a1 )
    {
      do
      {
        RtlAppendUnicodeStringToString(a2, v10 + 1);
        a2->Length += 2;
        v10 = *(const UNICODE_STRING **)&v10->Length;
      }
      while ( v10 != a1 );
      v9 = a2->Length;
    }
    v11 = v9;
    result = 0LL;
    a2->Buffer[v11 >> 1] = 0;
    a2->Length += 2;
  }
  else
  {
    SmpLogFailure("SmpBuildFilesStringFromList", 4353, -1073741801);
    return 3221225495LL;
  }
  return result;
}
