/*
 * XREFs of TxfOpenByNameInTxfSubdir
 * Callers:
 *     TxfCleanTxfDir
 *     TxfOpenFileCheckIdNoncached
 *     TxfScavengeTxfIds
 * Callees:
 *     TxfIoCreateFile
 */

__int64 __fastcall TxfOpenByNameInTxfSubdir(
        __int64 a1,
        __int64 a2,
        WCHAR *a3,
        __int16 a4,
        int a5,
        int a6,
        HANDLE *a7,
        PVOID *a8)
{
  int v8; // eax
  int v10; // [rsp+20h] [rbp-38h]
  int v11; // [rsp+28h] [rbp-30h]
  UNICODE_STRING v12; // [rsp+40h] [rbp-18h] BYREF

  v12 = 0LL;
  v12.MaximumLength = 2 * a4;
  v12.Length = 2 * a4;
  *a7 = 0LL;
  v8 = *(_DWORD *)(a1 + 436) & 0x80008;
  v12.Buffer = a3;
  return TxfIoCreateFile(a1, &v12, *(void **)(a2 + 72), v8 != 0 ? 2097168 : 0x200000, v10, v11, a7, a8);
}
