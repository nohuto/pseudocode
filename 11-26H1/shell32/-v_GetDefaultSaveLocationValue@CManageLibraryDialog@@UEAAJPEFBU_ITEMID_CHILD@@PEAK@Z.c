/*
 * XREFs of ?v_GetDefaultSaveLocationValue@CManageLibraryDialog@@UEAAJPEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1803C9E10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CManageLibraryDialog::v_GetDefaultSaveLocationValue(
        CManageLibraryDialog *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int *a3)
{
  __int64 v3; // rcx
  int v5; // ebx
  PROPVARIANT propvarIn; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0;
  v3 = *((_QWORD *)this + 41);
  memset(&propvarIn, 0, sizeof(propvarIn));
  v5 = (*(__int64 (__fastcall **)(__int64, const struct _ITEMID_CHILD *, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v3 + 160LL))(
         v3,
         a2,
         &PKEY_DefaultSaveLocationDisplay,
         &propvarIn);
  if ( v5 >= 0 )
  {
    PropVariantToUInt32(&propvarIn, a3);
    PropVariantClear(&propvarIn);
  }
  return (unsigned int)v5;
}
