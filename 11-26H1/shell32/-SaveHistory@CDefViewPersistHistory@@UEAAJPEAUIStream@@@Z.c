/*
 * XREFs of ?SaveHistory@CDefViewPersistHistory@@UEAAJPEAUIStream@@@Z @ 0x180159410
 * Callers:
 *     <none>
 * Callees:
 *     ?_SaveToPropertyBag@CDefViewPersistHistory@@AEAAXPEAUIPropertyBag@@@Z @ 0x1801594F4 (-_SaveToPropertyBag@CDefViewPersistHistory@@AEAAXPEAUIPropertyBag@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefViewPersistHistory::SaveHistory(CDefViewPersistHistory *this, struct IStream *a2)
{
  HRESULT v4; // ebx
  struct IPropertyBag *v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF

  v6 = 0LL;
  v4 = PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)&v6);
  if ( v4 >= 0 )
  {
    CDefViewPersistHistory::_SaveToPropertyBag(this, v6);
    v7 = 0LL;
    v4 = ((__int64 (__fastcall *)(struct IPropertyBag *, GUID *, __int64 *))v6->lpVtbl->QueryInterface)(
           v6,
           &GUID_00000109_0000_0000_c000_000000000046,
           &v7);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, struct IStream *, _QWORD))(*(_QWORD *)v7 + 48LL))(v7, a2, 0LL);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    ((void (__fastcall *)(struct IPropertyBag *))v6->lpVtbl->Release)(v6);
  }
  return (unsigned int)v4;
}
