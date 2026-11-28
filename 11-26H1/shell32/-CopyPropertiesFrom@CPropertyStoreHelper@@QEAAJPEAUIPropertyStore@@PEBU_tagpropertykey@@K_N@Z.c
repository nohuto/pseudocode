/*
 * XREFs of ?CopyPropertiesFrom@CPropertyStoreHelper@@QEAAJPEAUIPropertyStore@@PEBU_tagpropertykey@@K_N@Z @ 0x18031B5A0
 * Callers:
 *     ?s_CreatePCSettingsPidl@CPCSettingsFolder@@SAJPEAUIItem@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18031FA54 (-s_CreatePCSettingsPidl@CPCSettingsFolder@@SAJPEAUIItem@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_AdjustPropStoreForImmersiveExecute@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIPropertyStore@@@Z @ 0x1803899F4 (-_AdjustPropStoreForImmersiveExecute@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIPropertySt.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPropertyStoreHelper::CopyPropertiesFrom(
        CPropertyStoreHelper *this,
        struct IPropertyStore *a2,
        const struct _tagpropertykey *a3,
        unsigned int a4)
{
  int v8; // edi
  unsigned int v9; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-58h] BYREF

  v8 = 0;
  v9 = 0;
  do
  {
    if ( v9 >= a4 )
      break;
    pvar.vt = 0;
    if ( ((int (__fastcall *)(struct IPropertyStore *, const struct _tagpropertykey *, PROPVARIANT *))a2->lpVtbl->GetValue)(
           a2,
           &a3[v9],
           &pvar) >= 0
      && pvar.vt )
    {
      v8 = (*(__int64 (__fastcall **)(_QWORD, const struct _tagpropertykey *, PROPVARIANT *))(**(_QWORD **)this + 48LL))(
             *(_QWORD *)this,
             &a3[v9],
             &pvar);
    }
    PropVariantClear(&pvar);
    ++v9;
  }
  while ( v8 >= 0 );
  return (unsigned int)v8;
}
