/*
 * XREFs of ?SetMaxCount@CCategoryEntry@@QEAAJH@Z @ 0x18032F044
 * Callers:
 *     ?_GetPropertyStore@CCategoryEnum@@AEAAJHPEAPEAUIPropertyStore@@@Z @ 0x18032F838 (-_GetPropertyStore@CCategoryEnum@@AEAAJHPEAPEAUIPropertyStore@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetPropertyStore@CCategoryEntry@@AEAAJPEAPEAUIPropertyStore@@@Z @ 0x18032F7C0 (-_GetPropertyStore@CCategoryEntry@@AEAAJPEAPEAUIPropertyStore@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCategoryEntry::SetMaxCount(CCategoryEntry *this, int a2)
{
  __int64 v2; // rbx
  int PropertyStore; // edi
  struct IPropertyStore *v4; // rbx
  struct IPropertyStore *v6; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v7[3]; // [rsp+28h] [rbp-30h] BYREF

  v2 = a2;
  v6 = 0LL;
  PropertyStore = CCategoryEntry::_GetPropertyStore(this, &v6);
  if ( PropertyStore >= 0 )
  {
    v7[2] = 0LL;
    v7[0] = 21LL;
    v7[1] = v2;
    v4 = v6;
    PropertyStore = ((__int64 (__fastcall *)(struct IPropertyStore *, void *, _QWORD *))v6->lpVtbl->SetValue)(
                      v6,
                      &PKEY_MaxStackCount,
                      v7);
    ((void (__fastcall *)(struct IPropertyStore *))v4->lpVtbl->Release)(v4);
  }
  return (unsigned int)PropertyStore;
}
