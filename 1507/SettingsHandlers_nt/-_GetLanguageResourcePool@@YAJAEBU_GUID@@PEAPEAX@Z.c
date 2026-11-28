/*
 * XREFs of ?_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1802562D8
 * Callers:
 *     GetCachedWordBreakerFromLCID @ 0x1802563B8 (GetCachedWordBreakerFromLCID.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     CoCreateInstance_0 @ 0x18000D926 (CoCreateInstance_0.c)
 */

__int64 __fastcall _GetLanguageResourcePool(const struct _GUID *a1, void **a2)
{
  HRESULT v3; // esi
  const struct _GUID *v5; // [rsp+50h] [rbp+8h] BYREF
  LPVOID v6; // [rsp+58h] [rbp+10h] BYREF

  v5 = a1;
  *a2 = 0LL;
  v3 = CoCreateInstance_0(&CLSID_StructuredQueryHelper, 0LL, 1u, &GUID_b3ddac23_10ba_4407_98de_f5fef5db4629, &v6);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(LPVOID, GUID *, const struct _GUID **))(*(_QWORD *)v6 + 80LL))(
           v6,
           &GUID_7b732139_70db_4196_a7ae_5406ed4457c5,
           &v5);
    if ( v3 >= 0 )
    {
      v3 = (**(__int64 (__fastcall ***)(const struct _GUID *, GUID *, void **))&v5->Data1)(
             v5,
             &GUID_7b732139_70db_4196_a7ae_5406ed4457c5,
             a2);
      (*(void (__fastcall **)(const struct _GUID *))(*(_QWORD *)&v5->Data1 + 16LL))(v5);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v3;
}
