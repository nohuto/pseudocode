/*
 * XREFs of ExpressUpdateBaselineVersion @ 0x1400715B8
 * Callers:
 *     ExpressBridgeProcessLinkForPowerManagement @ 0x14009E92C (ExpressBridgeProcessLinkForPowerManagement.c)
 * Callees:
 *     <none>
 */

void __fastcall ExpressUpdateBaselineVersion(__int64 a1)
{
  int v1; // esi
  int v2; // edi
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rax

  v1 = 0;
  v2 = 0;
  v3 = **(_QWORD **)(a1 + 8);
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(v3 + 200), Executive, 0, 0, 0LL);
  v4 = *(_QWORD *)(v3 + 184);
  v5 = v4;
  if ( v4 )
  {
    do
    {
      v6 = *(_QWORD *)(v5 + 216);
      if ( v6 )
      {
        if ( (*(_DWORD *)(v6 + 96) & 1) != 0 )
          ++v1;
        else
          ++v2;
      }
      v5 = *(_QWORD *)(v5 + 152);
    }
    while ( v5 );
    if ( v1 && v2 )
    {
      do
      {
        v7 = *(_QWORD *)(v4 + 216);
        if ( v7 )
          *(_DWORD *)(v7 + 96) &= ~1u;
        v4 = *(_QWORD *)(v4 + 152);
      }
      while ( v4 );
    }
  }
  KeSetEvent((PRKEVENT)(v3 + 200), 0, 0);
  KeLeaveCriticalRegion();
}
