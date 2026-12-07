/*
 * XREFs of IsDefaultPublicSaveLocation
 * Callers:
 *     HasDefaultSaveLocation
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IPropertyStore_GetBool
 */

__int64 __fastcall IsDefaultPublicSaveLocation(__int64 *a1)
{
  __int64 v1; // rax
  unsigned int v2; // ebx
  BOOL v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 *v5; // [rsp+28h] [rbp-20h] BYREF

  v1 = *a1;
  v2 = 0;
  v4 = 0;
  v5 = 0LL;
  if ( (*(int (__fastcall **)(__int64 *, GUID *, __int64 **))(v1 + 176))(
         a1,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v5) >= 0 )
  {
    IPropertyStore_GetBool(v5, (__int64)&PKEY_IsDefaultNonOwnerSaveLocation, &v4);
    (*(void (__fastcall **)(__int64 *))(*v5 + 16))(v5);
    return v4;
  }
  return v2;
}
