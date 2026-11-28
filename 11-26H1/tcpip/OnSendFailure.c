/*
 * XREFs of OnSendFailure @ 0x1401C1B34
 * Callers:
 *     FseWskOpSendCommon @ 0x1401C0128 (FseWskOpSendCommon.c)
 * Callees:
 *     FseDereference @ 0x1401BCC08 (FseDereference.c)
 *     HandleMessageSendFailure @ 0x1401C1460 (HandleMessageSendFailure.c)
 */

__int64 __fastcall OnSendFailure(__int64 a1, __int64 a2, __int64 a3)
{
  HandleMessageSendFailure(a1 - 112, a2, a3);
  return FseDereference(a1 - 48);
}
