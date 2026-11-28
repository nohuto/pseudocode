/*
 * XREFs of ?_IsEqualAndOrCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z @ 0x180460E50
 * Callers:
 *     ?IsEqualCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z @ 0x18045F610 (-IsEqualCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18008E478 (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?IsEqualCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z @ 0x18045F610 (-IsEqualCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _IsEqualAndOrCondition(struct ICondition *a1, struct ICondition *a2, struct IPropertyKeyStore *a3)
{
  struct IConditionVtbl *lpVtbl; // rax
  unsigned int v6; // ebx
  struct IConditionVtbl *v7; // rax
  struct IEnumUnknown *v8; // rdi
  int v9; // ebx
  int v10; // eax
  struct ICondition *v12; // [rsp+20h] [rbp-30h] BYREF
  struct ICondition *v13; // [rsp+28h] [rbp-28h] BYREF
  struct IEnumUnknown *v14; // [rsp+30h] [rbp-20h] BYREF
  struct IEnumUnknown *v15; // [rsp+38h] [rbp-18h] BYREF

  lpVtbl = a1->lpVtbl;
  v6 = 0;
  v15 = 0LL;
  if ( ((int (__fastcall *)(struct ICondition *, GUID *, struct IEnumUnknown **))lpVtbl->GetSubConditions)(
         a1,
         &GUID_00000100_0000_0000_c000_000000000046,
         &v15) >= 0 )
  {
    v7 = a2->lpVtbl;
    v14 = 0LL;
    if ( ((int (__fastcall *)(struct ICondition *, GUID *, struct IEnumUnknown **))v7->GetSubConditions)(
           a2,
           &GUID_00000100_0000_0000_c000_000000000046,
           &v14) >= 0 )
    {
      while ( 1 )
      {
        v8 = v14;
        v13 = 0LL;
        v12 = 0LL;
        v9 = SHNextObjectFromEnumUnknown(v15, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (void **)&v13);
        v10 = SHNextObjectFromEnumUnknown(v8, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (void **)&v12);
        if ( v9 < 0 )
          break;
        if ( v10 < 0 )
          goto LABEL_8;
        v6 = IsEqualCondition((struct IUnknown *)v13, v12, a3);
        ((void (__fastcall *)(struct ICondition *))v13->lpVtbl->Release)(v13);
        ((void (__fastcall *)(struct ICondition *))v12->lpVtbl->Release)(v12);
        if ( !v6 )
          goto LABEL_10;
      }
      if ( v10 >= 0 )
      {
LABEL_8:
        SafeRelease<IUpdatableItemSet>((__int64 *)&v12);
        SafeRelease<IUpdatableItemSet>((__int64 *)&v13);
        v6 = 0;
        goto LABEL_10;
      }
      v6 = 1;
LABEL_10:
      ((void (__fastcall *)(struct IEnumUnknown *))v14->lpVtbl->Release)(v14);
    }
    ((void (__fastcall *)(struct IEnumUnknown *))v15->lpVtbl->Release)(v15);
  }
  return v6;
}
