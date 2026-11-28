/*
 * XREFs of ?_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1805A978C
 * Callers:
 *     GetCachedWordBreakerFromLCID @ 0x1805A98A8 (GetCachedWordBreakerFromLCID.c)
 * Callees:
 *     CachedSTAObject_QueryInterface @ 0x18002ABFC (CachedSTAObject_QueryInterface.c)
 *     CachedSTAObject_SetObject @ 0x180063ADC (CachedSTAObject_SetObject.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall _GetLanguageResourcePool(const struct _GUID *a1, void **a2)
{
  int Interface; // esi
  const struct _GUID *v5; // [rsp+50h] [rbp+8h] BYREF
  IUnknown *v6; // [rsp+58h] [rbp+10h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp+18h] BYREF

  v5 = a1;
  *a2 = 0LL;
  Interface = CachedSTAObject_QueryInterface(0xFFFFFFFF, (int *)&v5, &GUID_7b732139_70db_4196_a7ae_5406ed4457c5, a2);
  if ( Interface == 1 )
  {
    Interface = CoCreateInstance(
                  &CLSID_StructuredQueryHelper,
                  0LL,
                  1u,
                  &GUID_b3ddac23_10ba_4407_98de_f5fef5db4629,
                  &ppv);
    if ( Interface >= 0 )
    {
      Interface = (*(__int64 (__fastcall **)(LPVOID, GUID *, IUnknown **))(*(_QWORD *)ppv + 80LL))(
                    ppv,
                    &GUID_7b732139_70db_4196_a7ae_5406ed4457c5,
                    &v6);
      if ( Interface >= 0 )
      {
        if ( (_DWORD)v5 )
          CachedSTAObject_SetObject(0xFFFFFFFF, v6);
        Interface = ((__int64 (__fastcall *)(IUnknown *, GUID *, void **))v6->QueryInterface)(
                      v6,
                      &GUID_7b732139_70db_4196_a7ae_5406ed4457c5,
                      a2);
        ((void (__fastcall *)(IUnknown *))v6->Release)(v6);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)Interface;
}
