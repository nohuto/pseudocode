/*
 * XREFs of PiCheckRemovalPreconditions
 * Callers:
 *     PnpProcessQueryRemoveAndEject
 * Callees:
 *     PiGetTargetDeviceNode
 *     PnpFinalizeVetoedRemove
 */

__int64 __fastcall PiCheckRemovalPreconditions(__int64 a1, __int64 a2)
{
  __int64 TargetDeviceNode; // rax
  int v3; // edx
  __int64 v4; // rcx
  __int64 v5; // r9
  __int64 v6; // rdx

  TargetDeviceNode = PiGetTargetDeviceNode(a2);
  if ( (v3 & 0xFFFFFFFB) != 0 )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(TargetDeviceNode + 396) & 0x1000) == 0 )
  {
    if ( !v3 && *(_DWORD *)(v5 + 16) == 22 && *(_DWORD *)(TargetDeviceNode + 600) )
    {
      v6 = 10LL;
      goto LABEL_9;
    }
    return 0LL;
  }
  v6 = 1LL;
LABEL_9:
  PnpFinalizeVetoedRemove(v4, v6, (UNICODE_STRING *)(TargetDeviceNode + 40));
  return 2147483688LL;
}
