/*
 * XREFs of AllocateAndSetContextDataBlock
 * Callers:
 *     EfsEncryptFile
 *     EfsEncryptOrDecryptStreamWithKeyblob
 *     EfsGenerateEncryptionContext
 *     EfspPostCreatePrepareAndSendFsctl
 *     SetEfsData
 * Callees:
 *     <none>
 */

_DWORD *__fastcall AllocateAndSetContextDataBlock(__int64 a1)
{
  _DWORD *result; // rax

  result = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x58uLL, 'msfE');
  if ( result )
  {
    result[4] = 87119;
    *((_QWORD *)result + 3) = 0LL;
    if ( a1 )
    {
      *((_QWORD *)result + 5) = a1 + 80;
      result[12] = *(_DWORD *)a1;
      *((_QWORD *)result + 7) = *(_QWORD *)(a1 + 56);
      *((_QWORD *)result + 8) = *(_QWORD *)(a1 + 64);
      result[18] = 512;
      result[19] = *(_DWORD *)(a1 + 4);
      result[20] = *(_DWORD *)(a1 + 24);
      *((_QWORD *)result + 4) = result + 10;
    }
    *((_QWORD *)result + 1) = result + 4;
    *(_QWORD *)result = a1;
  }
  return result;
}
