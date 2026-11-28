/*
 * XREFs of ?IsAndOrConditionSubset@@YAHPEAUICondition@@0@Z @ 0x180546C64
 * Callers:
 *     ?IsConditionSubset@@YAHPEAUICondition@@0@Z @ 0x180546DF8 (-IsConditionSubset@@YAHPEAUICondition@@0@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18008E478 (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?IsConditionSubset@@YAHPEAUICondition@@0@Z @ 0x180546DF8 (-IsConditionSubset@@YAHPEAUICondition@@0@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IsAndOrConditionSubset(struct ICondition *a1, struct ICondition *a2)
{
  struct IConditionVtbl *lpVtbl; // rax
  unsigned int v4; // ebx
  struct IConditionVtbl *v6; // rax
  struct IConditionVtbl *v7; // rax
  struct IConditionVtbl *v8; // rax
  int v9; // edi
  struct ICondition *v11; // [rsp+20h] [rbp-30h] BYREF
  struct ICondition *v12; // [rsp+28h] [rbp-28h] BYREF
  struct IEnumUnknown *v13; // [rsp+30h] [rbp-20h] BYREF
  struct IEnumUnknown *v14; // [rsp+38h] [rbp-18h] BYREF
  int v15; // [rsp+40h] [rbp-10h] BYREF
  int v16; // [rsp+44h] [rbp-Ch] BYREF

  lpVtbl = a1->lpVtbl;
  v4 = 0;
  v16 = 0;
  if ( ((int (__fastcall *)(struct ICondition *, int *))lpVtbl->GetConditionType)(a1, &v16) >= 0 )
  {
    v6 = a2->lpVtbl;
    v15 = 0;
    if ( ((int (__fastcall *)(struct ICondition *, int *))v6->GetConditionType)(a2, &v15) >= 0 && v16 == v15 )
    {
      v7 = a1->lpVtbl;
      v13 = 0LL;
      if ( ((int (__fastcall *)(struct ICondition *, GUID *, struct IEnumUnknown **))v7->GetSubConditions)(
             a1,
             &GUID_00000100_0000_0000_c000_000000000046,
             &v13) >= 0 )
      {
        v8 = a2->lpVtbl;
        v14 = 0LL;
        if ( ((int (__fastcall *)(struct ICondition *, GUID *, struct IEnumUnknown **))v8->GetSubConditions)(
               a2,
               &GUID_00000100_0000_0000_c000_000000000046,
               &v14) >= 0 )
        {
          v11 = 0LL;
          v12 = 0LL;
          v9 = 0;
          if ( (int)SHNextObjectFromEnumUnknown(v13, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (void **)&v11) >= 0 )
          {
            do
            {
              if ( (int)SHNextObjectFromEnumUnknown(v14, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (void **)&v12) < 0 )
                break;
              v9 = IsConditionSubset(v11, v12);
              SafeRelease<IUpdatableItemSet>((__int64 *)&v11);
              SafeRelease<IUpdatableItemSet>((__int64 *)&v12);
            }
            while ( (int)SHNextObjectFromEnumUnknown(v13, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (void **)&v11) >= 0 );
            if ( v9 && !v11 && !v12 )
              v4 = 1;
          }
          SafeRelease<IUpdatableItemSet>((__int64 *)&v11);
          SafeRelease<IUpdatableItemSet>((__int64 *)&v12);
          ((void (__fastcall *)(struct IEnumUnknown *))v14->lpVtbl->Release)(v14);
        }
        ((void (__fastcall *)(struct IEnumUnknown *))v13->lpVtbl->Release)(v13);
      }
    }
  }
  return v4;
}
