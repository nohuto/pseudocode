/*
 * XREFs of ?GetProviderCLSID@@YAJPEAUILocationDescription@@PEAU_GUID@@@Z @ 0x18045F41C
 * Callers:
 *     ?IsProviderLocation@@YAHPEAUILocationDescription@@@Z @ 0x18045F768 (-IsProviderLocation@@YAHPEAUILocationDescription@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetProviderCLSID(struct ILocationDescription *a1, struct _GUID *a2)
{
  HRESULT v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  PROPVARIANT propvar; // [rsp+28h] [rbp-30h] BYREF

  v5 = 0LL;
  *a2 = GUID_NULL;
  v3 = (*(__int64 (__fastcall **)(struct ILocationDescription *, GUID *, __int64 *))(*(_QWORD *)a1 + 192LL))(
         a1,
         &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
         &v5);
  if ( v3 >= 0 )
  {
    memset(&propvar, 0, sizeof(propvar));
    v3 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v5 + 24LL))(
           v5,
           L"clsid",
           &propvar);
    if ( v3 >= 0 )
    {
      v3 = PropVariantToGUID(&propvar, a2);
      PropVariantClear(&propvar);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v3;
}
