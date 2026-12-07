/*
 * XREFs of RtlWriteUCharToUser
 * Callers:
 *     NtDCompositionCommitChannel
 *     NtDCompositionReleaseAllResources
 *     RIMGetDevicePropertiesLockfree
 *     RtlWriteUCharToUser$thunk$17166446407143655193
 * Callees:
 *     ProbeForRead_0
 */

void __fastcall RtlWriteUCharToUser(_BYTE *a1, char a2)
{
  ProbeForRead_0(a1, 1uLL, 1u);
  *a1 = a2;
}
