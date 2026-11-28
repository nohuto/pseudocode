/*
 * XREFs of ?Remove@?$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@QEAAJI@Z @ 0x180004C5C
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x180001510 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 *     ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z @ 0x1800054E0 (-_DelayStartTabtip@CServiceModule@@AEAA_NK@Z.c)
 * Callees:
 *     memcpy_0 @ 0x18000BF66 (memcpy_0.c)
 */

__int64 __fastcall CPbPreallocArray<CServiceModule::SessionDelayHandles,10>::Remove(__int64 a1, unsigned int a2)
{
  int v3; // ecx

  v3 = *(_DWORD *)(a1 + 172);
  if ( a2 < v3 - 1 )
    memcpy_0(
      (void *)(*(_QWORD *)(a1 + 160) + 16LL * a2),
      (const void *)(*(_QWORD *)(a1 + 160) + 16LL * (a2 + 1)),
      16 * (v3 - a2 - 1));
  --*(_DWORD *)(a1 + 172);
  return 0LL;
}
