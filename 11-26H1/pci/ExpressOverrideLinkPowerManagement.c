/*
 * XREFs of ExpressOverrideLinkPowerManagement @ 0x1400A90AC
 * Callers:
 *     ExpressBridgeProcessLinkForPowerManagement @ 0x14009E92C (ExpressBridgeProcessLinkForPowerManagement.c)
 * Callees:
 *     <none>
 */

char __fastcall ExpressOverrideLinkPowerManagement(__int64 a1)
{
  char v1; // di
  __int64 v2; // rbx
  __int64 i; // rcx

  v1 = 0;
  v2 = **(_QWORD **)(a1 + 8);
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(v2 + 200), Executive, 0, 0, 0LL);
  for ( i = *(_QWORD *)(v2 + 184); i; i = *(_QWORD *)(i + 152) )
  {
    if ( (*(_DWORD *)(i + 1744) & 0x100000) != 0 )
    {
      v1 = 1;
      break;
    }
  }
  KeSetEvent((PRKEVENT)(v2 + 200), 0, 0);
  KeLeaveCriticalRegion();
  return v1;
}
