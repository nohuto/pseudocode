/*
 * XREFs of KsepStringDuplicate
 * Callers:
 *     KseAddHardwareId
 *     KsepCacheDeviceInsertData
 *     KsepDbCacheReadDevice
 *     KsepDbGetSdbString
 *     KsepDbQueryRegistryDeviceData
 *     KsepEngineGetShimsFromRegistry
 *     KsepRegistryCreateKey
 *     KsepRegistryOpenKey
 *     KsepStringSplitMultiString
 *     KsepStringTransform
 * Callees:
 *     KsepPoolAllocatePaged
 *     memmove
 *     RtlAssert
 */

__int64 __fastcall KsepStringDuplicate(__int64 a1, _WORD *a2)
{
  __int64 v4; // rbx
  SIZE_T v5; // rbx
  __int64 result; // rax
  PVOID Paged; // rax
  PVOID v8; // rsi
  __int64 v9; // rax

  if ( !a2 )
  {
    v9 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
    KsepHistoryErrors[2 * v9 + 1] = -1073740768;
    KsepHistoryErrors[2 * v9] = 197196;
    if ( (KsepDebugFlag & 4) != 0 )
    {
      RtlAssert("SourceString != NULL", "minkernel\\ntos\\kshim\\ksemisc.c", 0x24Cu, 0LL);
    }
  }
  v4 = -1LL;
  *(_OWORD *)a1 = 0LL;
  do
  {
    ++v4;
  }
  while ( a2[v4] );
  v5 = 2 * v4 + 2;
  if ( v5 > 0xFFFE )
  {
    return 3221225990LL;
  }
  Paged = KsepPoolAllocatePaged(v5);
  v8 = Paged;
  if ( !Paged )
  {
    return 3221225495LL;
  }
  memmove(Paged, a2, v5);
  *(_QWORD *)(a1 + 8) = v8;
  *(_WORD *)a1 = v5 - 2;
  result = 0LL;
  *(_WORD *)(a1 + 2) = v5;
  return result;
}
