/*
 * XREFs of SmHwAcceleratorWaitForRequest
 * Callers:
 *     ?SmStoreDecompressBufferContextCleanup@@YAXPEAU_SM_STORE_DECOMPRESS_BUFFER_CONTEXT@@@Z
 *     SmStoreCompletePendingCompress
 *     SmStoreCompletePendingDecompress
 *     SmStoreCompressBuffer
 *     SmStoreDecompressBuffer
 * Callees:
 *     AccelGetStatusFromCompletionRecord
 *     AccelQueryCompletionInformation
 *     AccelWaitForWorkCompletion
 *     memset_0
 */

__int64 __fastcall SmHwAcceleratorWaitForRequest(__int64 a1, int a2, _QWORD *a3, _DWORD *a4, _DWORD *a5)
{
  __int64 v9; // rdx
  unsigned int v10; // r8d
  __int64 v11; // rax
  __int64 *v12; // rbx
  int StatusFromCompletionRecord; // ecx
  int v15; // [rsp+20h] [rbp-78h] BYREF
  __int64 *v16; // [rsp+28h] [rbp-70h]
  int v17; // [rsp+30h] [rbp-68h]
  int v18; // [rsp+3Ch] [rbp-5Ch]
  int v19; // [rsp+44h] [rbp-54h]

  memset_0(&v15, 0, 0x40uLL);
  v10 = 0;
  v11 = (unsigned int)(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 32LL) + 40LL) * a2);
  v12 = (__int64 *)(v11 + a1 + 32);
  if ( a3 )
  {
    v10 = *a3 == 0LL;
  }
  if ( (int)AccelWaitForWorkCompletion((__int64 *)(v11 + a1 + 32), v9, v10) >= 0 )
  {
    StatusFromCompletionRecord = AccelGetStatusFromCompletionRecord(v12);
    if ( StatusFromCompletionRecord >= 0 )
    {
      memset_0(&v15, 0, 0x40uLL);
      v15 = 4194305;
      v17 = 6;
      v16 = v12;
      AccelQueryCompletionInformation((__int64)&v15);
      *a4 = v19;
      v17 = 4;
      AccelQueryCompletionInformation((__int64)&v15);
      *a5 = v18;
      return 0;
    }
    else
    {
      if ( StatusFromCompletionRecord == -1073741248 )
      {
        StatusFromCompletionRecord = -1073741823;
      }
      if ( !*(_DWORD *)(*(_QWORD *)(a1 + 8) + 60LL) )
      {
        return (unsigned int)-1073741248;
      }
    }
  }
  else
  {
    return 258;
  }
  return (unsigned int)StatusFromCompletionRecord;
}
