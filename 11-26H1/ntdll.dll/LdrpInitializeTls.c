/*
 * XREFs of LdrpInitializeTls
 * Callers:
 *     AVrfInitializeVerifier
 *     LdrpInitializeProcess
 * Callees:
 *     LdrpAllocateTls
 *     LdrpAllocateTlsEntry
 *     LdrpInitializeTlsHeap
 *     LdrpLogInternal
 *     RtlAllocateHeap_0
 *     RtlClearBits
 *     RtlImageDirectoryEntryToData
 *     RtlImageNtHeaderEx
 *     RtlSetBits
 */

int LdrpInitializeTls()
{
  int result; // eax
  __int64 *v1; // rdi
  unsigned __int64 v2; // rbx
  __int64 v3; // rsi
  PVOID v4; // rax
  __int64 v5; // rbp
  ULONG v6; // edi
  unsigned int *Heap_0; // rax
  ULONG NumberToSet; // [rsp+70h] [rbp+8h] BYREF
  ULONG Size; // [rsp+78h] [rbp+10h] BYREF
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+80h] [rbp+18h] BYREF

  OutHeaders = 0LL;
  if ( LdrpActiveThreadCount )
  {
    return 0;
  }
  result = LdrpInitializeTlsHeap();
  if ( result >= 0 )
  {
    v1 = (__int64 *)qword_1801C88F0;
    v2 = 1LL;
    NumberToSet = 0;
    while ( v1 != &qword_1801C88F0 )
    {
      v3 = (__int64)v1;
      v1 = (__int64 *)*v1;
      if ( *(_DWORD *)(v3 + 268) != 9 )
      {
        RtlImageNtHeaderEx(3u, *(PVOID *)(v3 + 48), 0LL, &OutHeaders);
        if ( OutHeaders->OptionalHeader.Magic == 523 )
        {
          v4 = RtlImageDirectoryEntryToData(*(PVOID *)(v3 + 48), 1u, 9u, &Size);
          v5 = (__int64)v4;
          if ( v4 )
          {
            LdrpLogInternal(
              (__int64)"minkernel\\ldr\\ldrtls.c",
              669LL,
              "LdrpInitializeTls",
              2,
              "DLL \"%wZ\" has TLS information at %p\n",
              v3 + 72,
              v4);
            result = LdrpAllocateTlsEntry(v5, v3, &NumberToSet, 0LL, 0LL);
            if ( result < 0 )
            {
              return result;
            }
            *(_WORD *)(v3 + 110) = -1;
          }
        }
      }
    }
    v6 = NumberToSet;
    if ( NumberToSet )
    {
      if ( NumberToSet + 8 > 0x20 )
      {
        v2 = ((unsigned __int64)(NumberToSet + 8) + 31) >> 5;
        Heap_0 = (unsigned int *)RtlAllocateHeap_0(LdrpTlsHeap, NtdllBaseTag + 786432, 4 * v2);
        if ( !Heap_0 )
        {
          return -1073741801;
        }
      }
      else
      {
        Heap_0 = (unsigned int *)&LdrpStaticTlsBitmapVector;
      }
      LdrpActualBitmapSize = v2;
      LdrpTlsBitmap.SizeOfBitMap = v6 + 8;
      LdrpTlsBitmap.Buffer = Heap_0;
      RtlSetBits(&LdrpTlsBitmap, 0, v6);
      RtlClearBits(&LdrpTlsBitmap, v6, 8u);
    }
    else
    {
      LdrpTlsBitmap.SizeOfBitMap = 0;
      LdrpTlsBitmap.Buffer = 0LL;
    }
    return LdrpAllocateTls();
  }
  return result;
}
