/*
 * XREFs of ?_IsStarQuery@@YAHPEAUICondition@@@Z @ 0x18046118C
 * Callers:
 *     ?IsEqualCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z @ 0x18045F610 (-IsEqualCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18008E478 (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _IsStarQuery(struct ICondition *a1)
{
  struct IConditionVtbl *lpVtbl; // rax
  unsigned int v2; // edi
  struct IConditionVtbl *v4; // rax
  struct IEnumUnknown *v6; // [rsp+20h] [rbp-28h] BYREF
  void *v7; // [rsp+28h] [rbp-20h] BYREF
  int v8; // [rsp+30h] [rbp-18h] BYREF

  lpVtbl = a1->lpVtbl;
  v2 = 0;
  v8 = 0;
  if ( ((int (__fastcall *)(struct ICondition *, int *))lpVtbl->GetConditionType)(a1, &v8) >= 0 && !v8 )
  {
    v4 = a1->lpVtbl;
    v6 = 0LL;
    if ( ((int (__fastcall *)(struct ICondition *, GUID *, struct IEnumUnknown **))v4->GetSubConditions)(
           a1,
           &GUID_00000100_0000_0000_c000_000000000046,
           &v6) >= 0 )
    {
      v7 = 0LL;
      LOBYTE(v2) = (unsigned int)SHNextObjectFromEnumUnknown(v6, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, &v7) != 0;
      SafeRelease<IUpdatableItemSet>((__int64 *)&v7);
      ((void (__fastcall *)(struct IEnumUnknown *))v6->lpVtbl->Release)(v6);
    }
  }
  return v2;
}
