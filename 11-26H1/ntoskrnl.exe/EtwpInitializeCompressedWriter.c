/*
 * XREFs of EtwpInitializeCompressedWriter
 * Callers:
 *     EtwpSavePersistedLogger
 * Callees:
 *     ExAllocatePool2
 *     RtlGetCompressionWorkSpaceSize
 */

__int64 __fastcall EtwpInitializeCompressedWriter(__int64 a1, int a2, __int64 a3)
{
  PVOID Pool2; // rax
  PVOID v8; // rax
  SIZE_T NumberOfBytes; // [rsp+30h] [rbp+8h] BYREF
  ULONG v10; // [rsp+48h] [rbp+20h] BYREF

  v10 = 0;
  LODWORD(NumberOfBytes) = 0;
  RtlGetCompressionWorkSpaceSize(3u, (PULONG)&NumberOfBytes, &v10);
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'ZwtE');
  *(_QWORD *)(a1 + 32) = Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  *(_DWORD *)(a1 + 16) = a2;
  *(_DWORD *)(a1 + 48) = 2 * a2;
  v8 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(2 * a2), 'ZwtE');
  *(_QWORD *)(a1 + 40) = v8;
  if ( !v8 )
  {
    return 3221225495LL;
  }
  *(_QWORD *)a1 = a3;
  return 0LL;
}
