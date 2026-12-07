/*
 * XREFs of ?SetLocationSupported@@YAJPEAUILocationDescription@@H@Z
 * Callers:
 *     LibraryAddLocations
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IPropertyStore_SetBool
 */

__int64 __fastcall SetLocationSupported(struct ILocationDescription *a1, int a2)
{
  __int64 v2; // rax
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(_QWORD *)a1;
  v6 = 0LL;
  v4 = (*(__int64 (__fastcall **)(struct ILocationDescription *, GUID *, __int64 *))(v2 + 176))(
         a1,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v6);
  if ( v4 >= 0 )
  {
    v4 = IPropertyStore_SetBool(v6, (__int64)&PKEY_IsLocationSupported, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
