/*
 * XREFs of ?CopyPropertiesFrom@CPropertyStoreHelper@@QEAAJPEAUIPropertyStore@@PEBQEBU_tagpropertykey@@K_N@Z
 * Callers:
 *     ?InitializeSecondaryTilesInstallation@CApplicationTileInformation@@UEAAJPEAUIPropertyStore@@W4SECONDARY_TILES_COMMIT_TYPE@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPropertyStoreHelper::CopyPropertiesFrom(
        CPropertyStoreHelper *this,
        struct IPropertyStore *a2,
        const struct _tagpropertykey *const *a3)
{
  int v5; // edi
  unsigned int v6; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-48h] BYREF

  v5 = 0;
  v6 = 0;
  do
  {
    if ( v6 >= 4 )
    {
      break;
    }
    pvar.vt = 0;
    if ( ((int (__fastcall *)(struct IPropertyStore *, _QWORD, PROPVARIANT *))a2->lpVtbl->GetValue)(
           a2,
           *(&off_180621EA0 + v6),
           &pvar) >= 0
      && pvar.vt )
    {
      v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, PROPVARIANT *))(**(_QWORD **)this + 48LL))(
             *(_QWORD *)this,
             *(&off_180621EA0 + v6),
             &pvar);
    }
    PropVariantClear(&pvar);
    ++v6;
  }
  while ( v5 >= 0 );
  return (unsigned int)v5;
}
