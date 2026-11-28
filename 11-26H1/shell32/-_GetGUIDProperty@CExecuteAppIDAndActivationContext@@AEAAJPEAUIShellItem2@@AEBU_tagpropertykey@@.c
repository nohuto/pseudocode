/*
 * XREFs of ?_GetGUIDProperty@CExecuteAppIDAndActivationContext@@AEAAJPEAUIShellItem2@@AEBU_tagpropertykey@@PEAU_GUID@@@Z @ 0x180389D68
 * Callers:
 *     ?Execute@CExecuteAppIDAndActivationContext@@UEAAJXZ @ 0x1803895A0 (-Execute@CExecuteAppIDAndActivationContext@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CExecuteAppIDAndActivationContext::_GetGUIDProperty(
        CExecuteAppIDAndActivationContext *this,
        struct IShellItem2 *a2,
        const struct _tagpropertykey *a3,
        struct _GUID *a4)
{
  HRESULT v5; // ebx
  PROPVARIANT propvar; // [rsp+20h] [rbp-38h] BYREF

  *a4 = GUID_NULL;
  propvar.vt = 0;
  v5 = ((__int64 (__fastcall *)(struct IShellItem2 *, __int128 *, PROPVARIANT *))a2->lpVtbl->GetProperty)(
         a2,
         &PKEY_Setting_HostID,
         &propvar);
  if ( v5 >= 0 )
  {
    *a4 = GUID_NULL;
    if ( propvar.vt )
      v5 = PropVariantToGUID(&propvar, a4);
    else
      v5 = -2147023728;
  }
  PropVariantClear(&propvar);
  return (unsigned int)v5;
}
