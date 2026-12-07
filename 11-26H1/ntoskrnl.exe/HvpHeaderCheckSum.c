/*
 * XREFs of HvpHeaderCheckSum
 * Callers:
 *     HvApplyLogFiles
 *     HvHiveStartFileBacked
 *     HvHiveStartMemoryBacked
 *     HvIsInPlaceBaseBlockValid
 *     HvpGenerateLogEntryHeader
 *     HvpGetHiveHeader
 *     HvpIsLogFileBaseBlockValid
 *     HvpLogInvalidLogHeader
 *     HvRecoverFlushProtocolStateFromFiles
 *     HvSnapshotHiveToOffsetArray
 *     HvValidateOrInvalidatePrimaryFileHeader
 *     HvWriteExternal
 *     HvWriteHivePrimaryFile
 * Callees:
 *     <none>
 */

__int64 __fastcall HvpHeaderCheckSum(__int64 a1)
{
  __int64 result; // rax
  __int64 i; // rdx
  int v3; // r8d
  int v4; // r9d

  LODWORD(result) = 0;
  for ( i = 0LL; i != 127; ++i )
  {
    v3 = *(_DWORD *)(a1 + 4 * i);
    v4 = result;
    result = v3 ^ (unsigned int)result;
  }
  if ( (_DWORD)result == -1 )
  {
    return 4294967294LL;
  }
  if ( v3 == v4 )
  {
    return 1LL;
  }
  return result;
}
