/*
 * XREFs of IovAiInsertObject
 * Callers:
 *     IoAllocateMdl
 *     IopAllocateMdl
 *     IovpLocalCompletionRoutine
 * Callees:
 *     IovAiAcquireDbLockAtDpcLevelSafe
 *     IovAiCleanDbLockContext
 *     IovAiReleaseDbLockFromDpcLevel
 *     RtlInsertElementGenericTableAvl
 *     ViPtRaiseIrqlSafe
 */

void __fastcall IovAiInsertObject(__int64 a1)
{
  _DWORD *inserted; // rax
  __int64 v2; // rdx
  __int128 v3; // [rsp+20h] [rbp-30h] BYREF
  __int64 Buffer; // [rsp+30h] [rbp-20h] BYREF
  int v5; // [rsp+38h] [rbp-18h]
  __int64 v6; // [rsp+3Ch] [rbp-14h]
  int v7; // [rsp+44h] [rbp-Ch]
  BOOLEAN NewElement; // [rsp+68h] [rbp+18h] BYREF

  NewElement = 0;
  if ( IovAiDbInitialized && IovAiDb )
  {
    Buffer = a1;
    v3 = 0LL;
    BYTE9(v3) = 4;
    v6 = 0LL;
    v7 = 0;
    v5 = 1;
    ViPtRaiseIrqlSafe((__int64)&v3);
    IovAiAcquireDbLockAtDpcLevelSafe((__int64)&v3);
    if ( IovAiDb->NumberGenericTableElements < 0x186A0 )
    {
      inserted = RtlInsertElementGenericTableAvl(IovAiDb, &Buffer, 0x18u, &NewElement);
      if ( !NewElement )
      {
        if ( inserted )
        {
          if ( *(_QWORD *)inserted == Buffer )
          {
            ++inserted[2];
          }
        }
      }
    }
    IovAiReleaseDbLockFromDpcLevel((__int64)&v3);
    IovAiCleanDbLockContext((__int64)&v3, v2);
  }
}
