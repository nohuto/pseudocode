/*
 * XREFs of PciOverrideBridgeRequirements @ 0x1400A65A0
 * Callers:
 *     PciBridgeGetDefaultRequirements @ 0x140071794 (PciBridgeGetDefaultRequirements.c)
 * Callees:
 *     PciOverrideRequirement @ 0x1400A66FC (PciOverrideRequirement.c)
 */

void __fastcall PciOverrideBridgeRequirements(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v7; // rbx
  int v8; // esi
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rcx

  v7 = *(_QWORD *)(*(_QWORD *)a1 + 1336LL);
  if ( v7 )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(v7 + 40), Executive, 0, 0, 0LL);
    if ( !a2 )
    {
      v10 = a3 + 64;
      v11 = v7 + 176;
      goto LABEL_17;
    }
    v8 = a2 - 1;
    if ( v8 )
    {
      if ( v8 == 1 )
      {
        v9 = a3 + 32;
        if ( *(_QWORD *)(v7 + 152) <= *(_QWORD *)(v7 + 248) )
        {
          PciOverrideRequirement(v7 + 240, v9);
          if ( a4 )
          {
            v10 = a4 + 32;
            v11 = v7 + 144;
            goto LABEL_17;
          }
        }
        else
        {
          PciOverrideRequirement(v7 + 144, v9);
          if ( a4 )
          {
            v10 = a4 + 32;
            v11 = v7 + 240;
LABEL_17:
            PciOverrideRequirement(v11, v10);
          }
        }
      }
LABEL_18:
      KeSetEvent((PRKEVENT)(v7 + 40), 0, 0);
      KeLeaveCriticalRegion();
      return;
    }
    if ( *(_QWORD *)(v7 + 120) <= *(_QWORD *)(v7 + 216) )
    {
      PciOverrideRequirement(v7 + 208, a3);
      if ( !a4 )
        goto LABEL_18;
      v11 = v7 + 112;
    }
    else
    {
      PciOverrideRequirement(v7 + 112, a3);
      if ( !a4 )
        goto LABEL_18;
      v11 = v7 + 208;
    }
    v10 = a4;
    goto LABEL_17;
  }
}
