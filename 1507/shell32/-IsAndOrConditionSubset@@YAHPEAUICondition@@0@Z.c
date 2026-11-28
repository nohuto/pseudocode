/*
 * XREFs of ?IsAndOrConditionSubset@@YAHPEAUICondition@@0@Z @ 0x180516E68
 * Callers:
 *     ?IsConditionSubset@@YAHPEAUICondition@@0@Z @ 0x180517014 (-IsConditionSubset@@YAHPEAUICondition@@0@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1804FA214 (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsConditionSubset@@YAHPEAUICondition@@0@Z @ 0x180517014 (-IsConditionSubset@@YAHPEAUICondition@@0@Z.c)
 */

__int64 __fastcall IsAndOrConditionSubset(struct ICondition *a1, struct ICondition *a2)
{
  unsigned int v4; // esi
  int v5; // ebx
  struct ICondition *v7; // [rsp+20h] [rbp-30h] BYREF
  struct ICondition *i; // [rsp+28h] [rbp-28h] BYREF
  struct IEnumUnknown *v9; // [rsp+30h] [rbp-20h] BYREF
  struct IEnumUnknown *v10; // [rsp+38h] [rbp-18h] BYREF
  int v11; // [rsp+40h] [rbp-10h] BYREF
  int v12; // [rsp+44h] [rbp-Ch] BYREF

  v4 = 0;
  if ( ((int (__fastcall *)(struct ICondition *, int *))a1->lpVtbl->GetConditionType)(a1, &v11) >= 0
    && ((int (__fastcall *)(struct ICondition *, int *))a2->lpVtbl->GetConditionType)(a2, &v12) >= 0
    && v11 == v12
    && ((int (__fastcall *)(struct ICondition *, GUID *, struct IEnumUnknown **))a1->lpVtbl->GetSubConditions)(
         a1,
         &GUID_00000100_0000_0000_c000_000000000046,
         &v9) >= 0 )
  {
    if ( ((int (__fastcall *)(struct ICondition *, GUID *, struct IEnumUnknown **))a2->lpVtbl->GetSubConditions)(
           a2,
           &GUID_00000100_0000_0000_c000_000000000046,
           &v10) >= 0 )
    {
      v7 = 0LL;
      v5 = 0;
      for ( i = 0LL;
            (int)SHNextObjectFromEnumUnknown(v9, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (void **)&v7) >= 0
         && (int)SHNextObjectFromEnumUnknown(v10, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (void **)&i) >= 0;
            SafeRelease<IShellItemArray>((__int64 *)&i) )
      {
        v5 = IsConditionSubset(v7, i);
        SafeRelease<IShellItemArray>((__int64 *)&v7);
      }
      if ( v5 && !v7 && !i )
        v4 = 1;
      SafeRelease<IShellItemArray>((__int64 *)&v7);
      SafeRelease<IShellItemArray>((__int64 *)&i);
      ((void (__fastcall *)(struct IEnumUnknown *))v10->lpVtbl->Release)(v10);
    }
    ((void (__fastcall *)(struct IEnumUnknown *))v9->lpVtbl->Release)(v9);
  }
  return v4;
}
