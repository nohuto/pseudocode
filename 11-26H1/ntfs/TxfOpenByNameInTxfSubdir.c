/*
 * XREFs of TxfOpenByNameInTxfSubdir @ 0x1401EFF8C
 * Callers:
 *     TxfOpenFileCheckIdNoncached @ 0x1401EEECC (TxfOpenFileCheckIdNoncached.c)
 *     TxfCleanTxfDir @ 0x140231F6C (TxfCleanTxfDir.c)
 *     TxfScavengeTxfIds @ 0x14027BE90 (TxfScavengeTxfIds.c)
 * Callees:
 *     TxfIoCreateFile @ 0x1401C0B60 (TxfIoCreateFile.c)
 */

__int64 __fastcall TxfOpenByNameInTxfSubdir(
        __int64 a1,
        __int64 a2,
        WCHAR *a3,
        __int16 a4,
        __int64 a5,
        __int64 a6,
        HANDLE *a7,
        PVOID *a8)
{
  int v8; // eax
  int v10; // [rsp+20h] [rbp-38h]
  int v11; // [rsp+28h] [rbp-30h]
  _UNICODE_STRING v12; // [rsp+40h] [rbp-18h] BYREF

  v12 = 0LL;
  v12.MaximumLength = 2 * a4;
  v12.Length = 2 * a4;
  *a7 = 0LL;
  v8 = *(_DWORD *)(a1 + 436) & 0x80008;
  v12.Buffer = a3;
  return TxfIoCreateFile(a1, &v12, *(void **)(a2 + 72), v8 != 0 ? 2097168 : 0x200000, v10, v11, a7, a8);
}
