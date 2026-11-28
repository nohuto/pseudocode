/*
 * XREFs of RtlWriteUCharToUser @ 0x1400BD2BC
 * Callers:
 *     RtlWriteUCharToUser$thunk$17166446407143655193 @ 0x140063080 (RtlWriteUCharToUser$thunk$17166446407143655193.c)
 *     TxfReplaceDisplacedBytes @ 0x140106B5C (TxfReplaceDisplacedBytes.c)
 *     NtfsQueryDirectory @ 0x14019FCB0 (NtfsQueryDirectory.c)
 *     NtfsSetEncryption @ 0x1402721C8 (NtfsSetEncryption.c)
 *     NtfsReadRawEncrypted @ 0x140277284 (NtfsReadRawEncrypted.c)
 * Callees:
 *     ProbeForRead_0 @ 0x140041C4F (ProbeForRead_0.c)
 */

void __fastcall RtlWriteUCharToUser(_BYTE *a1, char a2)
{
  ProbeForRead_0(a1, 1uLL, 1u);
  *a1 = a2;
}
