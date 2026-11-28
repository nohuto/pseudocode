/*
 * XREFs of ?RemoveAt@?$CTSimpleArray@UtagMSG@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UtagMSG@@@@V?$CSimpleArrayStandardCompareHelper@UtagMSG@@@@V?$CSimpleArrayStandardMergeHelper@UtagMSG@@@@@@QEAAJ_K@Z @ 0x18033EE40
 * Callers:
 *     ?_CleanupAllMessages@CTileNotificationsMessageHandler@@AEAAXXZ @ 0x18033EF44 (-_CleanupAllMessages@CTileNotificationsMessageHandler@@AEAAXXZ.c)
 *     ?_DispatchOrQueueMessage@CTileNotificationsMessageHandler@@AEAAXI_K_J@Z @ 0x18033F0D4 (-_DispatchOrQueueMessage@CTileNotificationsMessageHandler@@AEAAXI_K_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTSimpleArray<tagMSG,4294967294,CTPolicyCoTaskMem<tagMSG>,CSimpleArrayStandardCompareHelper<tagMSG>,CSimpleArrayStandardMergeHelper<tagMSG>>::RemoveAt(
        __int64 a1)
{
  __int64 v1; // rdx

  v1 = *(_QWORD *)(a1 + 8);
  if ( !v1 )
    return 2147650721LL;
  if ( v1 != 1 )
    memmove(*(void **)a1, (const void *)(*(_QWORD *)a1 + 48LL), 48 * v1 - 48);
  --*(_QWORD *)(a1 + 8);
  return 0LL;
}
