/*
 * XREFs of ?HasVisibleContent@CPropertyControlBase@@UEAAJXZ @ 0x1801DB060
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?IsPropVariantString@@YAHAEBUtagPROPVARIANT@@@Z @ 0x1803BB3D0 (-IsPropVariantString@@YAHAEBUtagPROPVARIANT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPropertyControlBase::HasVisibleContent(CPropertyControlBase *this)
{
  unsigned int v1; // ebx
  const WCHAR *v2; // rax
  __int64 v4; // [rsp+20h] [rbp-38h] BYREF
  PROPVARIANT propvarIn; // [rsp+28h] [rbp-30h] BYREF

  v1 = 0;
  v4 = 0LL;
  if ( (*(int (__fastcall **)(char *, GUID *, __int64 *))(*((_QWORD *)this - 1) + 128LL))(
         (char *)this - 8,
         &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2,
         &v4) < 0 )
  {
    return 1;
  }
  else
  {
    memset(&propvarIn, 0, sizeof(propvarIn));
    if ( (*(int (__fastcall **)(__int64, PROPVARIANT *))(*(_QWORD *)v4 + 40LL))(v4, &propvarIn) < 0 )
    {
      v1 = 1;
    }
    else
    {
      if ( propvarIn.vt < 2u
        || (unsigned int)IsPropVariantString(&propvarIn)
        && (v2 = PropVariantToStringWithDefault(&propvarIn, &pszStart), !lstrlenW(v2)) )
      {
        v1 = 1;
      }
      PropVariantClear(&propvarIn);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v1;
}
