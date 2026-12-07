/*
 * XREFs of PciDestroyArbiters
 * Callers:
 *     PciBus_Remove
 *     PciInitializeArbiters
 * Callees:
 *     ArbDeleteArbiterInstance
 *     ArbFreeOrderingList
 */

void __fastcall PciDestroyArbiters(__int64 a1)
{
  __int64 v1; // rdi
  void *v3; // rsi
  void *v4; // rcx
  __int64 v5; // rax
  void *v6; // rcx
  __int64 v7; // rax
  void *v8; // rcx

  v1 = *(_QWORD *)(a1 + 1064);
  if ( v1 )
  {
    v3 = *(void **)(v1 + 312);
    if ( v3 )
    {
      ArbFreeOrderingList((__int64)v3 + 40);
      ArbFreeOrderingList((__int64)v3 + 56);
      ArbFreeOrderingList((__int64)v3 + 8);
      *(_OWORD *)(v1 + 56) = 0LL;
    }
    v4 = *(void **)(v1 + 16);
    if ( v4 )
    {
      ExFreePoolWithTag(v4, 'BicP');
    }
    ArbDeleteArbiterInstance(v1);
    if ( v3 )
    {
      ExFreePoolWithTag(v3, 'BicP');
    }
    ExFreePoolWithTag((PVOID)v1, 'BicP');
    *(_QWORD *)(a1 + 1064) = 0LL;
  }
  v5 = *(_QWORD *)(a1 + 1072);
  if ( v5 )
  {
    v6 = *(void **)(v5 + 16);
    if ( v6 )
    {
      ExFreePoolWithTag(v6, 'BicP');
    }
    ArbDeleteArbiterInstance(*(_QWORD *)(a1 + 1072));
    ExFreePoolWithTag(*(PVOID *)(a1 + 1072), 'BicP');
    *(_QWORD *)(a1 + 1072) = 0LL;
  }
  v7 = *(_QWORD *)(a1 + 1080);
  if ( v7 )
  {
    v8 = *(void **)(v7 + 16);
    if ( v8 )
    {
      ExFreePoolWithTag(v8, 'BicP');
    }
    ArbDeleteArbiterInstance(*(_QWORD *)(a1 + 1080));
    ExFreePoolWithTag(*(PVOID *)(a1 + 1080), 'BicP');
    *(_QWORD *)(a1 + 1080) = 0LL;
  }
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 1112), 0xFFFFFFFFFFFFFFFBuLL);
}
