/*
 * XREFs of RtlpHpStackTraceEtwCallback
 * Callers:
 *     <none>
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlpHpMetadataAlloc
 *     RtlpHpMetadataFree
 *     RtlQueryHeapInformation
 */

void __fastcall RtlpHpStackTraceEtwCallback(LPCGUID SourceId, ULONG IsEnabled, UCHAR Level, ULONGLONG MatchAnyKeyword)
{
  __int64 v4; // rax
  _DWORD *v5; // rdi
  signed __int32 v6; // ebx
  __int128 v7; // [rsp+30h] [rbp-40h] BYREF
  __int128 HeapInformation; // [rsp+40h] [rbp-30h] BYREF
  __int128 v9; // [rsp+50h] [rbp-20h]
  int v10; // [rsp+60h] [rbp-10h]

  if ( IsEnabled == 2 )
  {
    HeapInformation = 0LL;
    v9 = 0LL;
    v10 = 0;
    v7 = RtlpHpEnvHandle;
    v4 = RtlpHpMetadataAlloc(0x4010uLL, 0x4010uLL, 0, (__int64)&v7);
    v5 = (_DWORD *)v4;
    if ( v4 )
    {
      v6 = _InterlockedIncrement(&RtlpHpStackTraceLogInstance);
      memset_thunk_772440563353939046((void *)(v4 + 4), 0, 0x400CuLL);
      *v5 = v6;
      LODWORD(HeapInformation) = 2;
      *((_QWORD *)&HeapInformation + 1) = -1LL;
      *((_QWORD *)&v9 + 1) = v5;
      *(_QWORD *)&v9 = RtlpHpStackTraceEventWriter;
      RtlQueryHeapInformation(0LL, (HEAP_INFORMATION_CLASS)5, &HeapInformation, 0x28uLL, 0LL);
      v7 = RtlpHpEnvHandle;
      RtlpHpMetadataFree((unsigned __int64)v5, (__int64)&v7);
    }
  }
}
