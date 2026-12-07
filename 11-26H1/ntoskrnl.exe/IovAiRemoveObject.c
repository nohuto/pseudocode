/*
 * XREFs of IovAiRemoveObject
 * Callers:
 *     IoFreeMdl
 * Callees:
 *     IovAiAcquireDbLockAtDpcLevelSafe
 *     IovAiCleanDbLockContext
 *     IovAiReleaseDbLockFromDpcLevel
 *     RtlDeleteElementGenericTableAvl
 *     ViPtRaiseIrqlSafe
 */

__int64 __fastcall IovAiRemoveObject(__int64 a1)
{
  __int64 v2; // rdx
  __int128 v4; // [rsp+20h] [rbp-38h] BYREF
  __int64 Buffer; // [rsp+30h] [rbp-28h] BYREF
  __int128 v6; // [rsp+38h] [rbp-20h]

  if ( IovAiDbInitialized && IovAiDb )
  {
    Buffer = a1;
    v4 = 0LL;
    BYTE9(v4) = 4;
    v6 = 0LL;
    ViPtRaiseIrqlSafe((__int64)&v4);
    IovAiAcquireDbLockAtDpcLevelSafe((__int64)&v4);
    RtlDeleteElementGenericTableAvl(IovAiDb, &Buffer);
    IovAiReleaseDbLockFromDpcLevel((__int64)&v4);
    IovAiCleanDbLockContext((__int64)&v4, v2);
  }
  return a1;
}
