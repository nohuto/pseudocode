/*
 * XREFs of NtOfsFlushAttribute @ 0x1C01E1200
 * Callers:
 *     NtOfsCreateAttributeEx @ 0x1C0111CFC (NtOfsCreateAttributeEx.c)
 *     EfsEncryptDir @ 0x1C01E80E4 (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C01E8230 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C01E8678 (EfsModifyEfsState.c)
 *     SetEfsData @ 0x1C01E9A18 (SetEfsData.c)
 * Callees:
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0014600 (NtfsNormalizeAndCleanupTransaction.c)
 */

__int64 __fastcall NtOfsFlushAttribute(__int64 a1, __int64 a2, int a3)
{
  _IO_STATUS_BLOCK IoStatus; // [rsp+20h] [rbp-18h] BYREF

  if ( a3 )
    return NtfsFlushAndPurgeScb(a1, a2);
  CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a2 + 272) + 16LL), 0LL, 0, &IoStatus);
  return NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&IoStatus.0);
}
