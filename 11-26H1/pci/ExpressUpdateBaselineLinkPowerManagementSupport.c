/*
 * XREFs of ExpressUpdateBaselineLinkPowerManagementSupport @ 0x1400714E8
 * Callers:
 *     ExpressBridgeProcessLinkForPowerManagement @ 0x14009E92C (ExpressBridgeProcessLinkForPowerManagement.c)
 * Callees:
 *     <none>
 */

void __fastcall ExpressUpdateBaselineLinkPowerManagementSupport(__int64 a1, _BYTE *a2, _BYTE *a3)
{
  __int64 v5; // rbx
  __int64 i; // rax
  __int64 v7; // rdx
  __int64 v8; // rdx

  v5 = **(_QWORD **)(a1 + 8);
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(v5 + 200), Executive, 0, 0, 0LL);
  for ( i = *(_QWORD *)(v5 + 184); i; i = *(_QWORD *)(i + 152) )
  {
    v7 = *(_QWORD *)(i + 216);
    if ( v7 )
    {
      v8 = *(_QWORD *)(v7 + 72);
      if ( v8 )
      {
        if ( !*(_BYTE *)(v8 + 32) )
          *a2 = 1;
        if ( !*(_BYTE *)(v8 + 33) )
          *a3 = 1;
      }
    }
  }
  KeSetEvent((PRKEVENT)(v5 + 200), 0, 0);
  KeLeaveCriticalRegion();
}
