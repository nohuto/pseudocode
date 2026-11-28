/*
 * XREFs of PciDestroyArbiters @ 0x140095E98
 * Callers:
 *     PciBus_Remove @ 0x140028980 (PciBus_Remove.c)
 *     PciInitializeArbiters @ 0x1400944D4 (PciInitializeArbiters.c)
 * Callees:
 *     ArbDeleteArbiterInstance @ 0x140096010 (ArbDeleteArbiterInstance.c)
 *     ArbFreeOrderingList @ 0x140096208 (ArbFreeOrderingList.c)
 */

void __fastcall PciDestroyArbiters(__int64 a1)
{
  __int64 v1; // rdi
  char *v3; // rsi
  void *v4; // rcx
  __int64 v5; // rax
  void *v6; // rcx
  __int64 v7; // rax
  void *v8; // rcx

  v1 = *(_QWORD *)(a1 + 1064);
  if ( v1 )
  {
    v3 = *(char **)(v1 + 312);
    if ( v3 )
    {
      ArbFreeOrderingList(v3 + 40);
      ArbFreeOrderingList(v3 + 56);
      ArbFreeOrderingList(v3 + 8);
      *(_OWORD *)(v1 + 56) = 0LL;
    }
    v4 = *(void **)(v1 + 16);
    if ( v4 )
      ExFreePoolWithTag(v4, 0x42696350u);
    ArbDeleteArbiterInstance(v1);
    if ( v3 )
      ExFreePoolWithTag(v3, 0x42696350u);
    ExFreePoolWithTag((PVOID)v1, 0x42696350u);
    *(_QWORD *)(a1 + 1064) = 0LL;
  }
  v5 = *(_QWORD *)(a1 + 1072);
  if ( v5 )
  {
    v6 = *(void **)(v5 + 16);
    if ( v6 )
      ExFreePoolWithTag(v6, 0x42696350u);
    ArbDeleteArbiterInstance(*(_QWORD *)(a1 + 1072));
    ExFreePoolWithTag(*(PVOID *)(a1 + 1072), 0x42696350u);
    *(_QWORD *)(a1 + 1072) = 0LL;
  }
  v7 = *(_QWORD *)(a1 + 1080);
  if ( v7 )
  {
    v8 = *(void **)(v7 + 16);
    if ( v8 )
      ExFreePoolWithTag(v8, 0x42696350u);
    ArbDeleteArbiterInstance(*(_QWORD *)(a1 + 1080));
    ExFreePoolWithTag(*(PVOID *)(a1 + 1080), 0x42696350u);
    *(_QWORD *)(a1 + 1080) = 0LL;
  }
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 1112), 0xFFFFFFFFFFFFFFFBuLL);
}
