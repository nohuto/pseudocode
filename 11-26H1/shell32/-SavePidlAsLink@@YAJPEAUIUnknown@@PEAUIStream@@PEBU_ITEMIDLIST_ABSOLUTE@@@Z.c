/*
 * XREFs of ?SavePidlAsLink@@YAJPEAUIUnknown@@PEAUIStream@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180564B58
 * Callers:
 *     ?Save@CISFBand@@UEAAJPEAUIStream@@H@Z @ 0x18055A170 (-Save@CISFBand@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SavePidlAsLink(struct IUnknown *a1, struct IStream *a2, const struct _ITEMIDLIST_ABSOLUTE *a3)
{
  HRESULT v5; // ebx
  void *ppvOut; // [rsp+30h] [rbp-38h] BYREF
  __int64 v8; // [rsp+38h] [rbp-30h] BYREF

  ppvOut = 0LL;
  if ( a1 && IUnknown_QueryService(a1, &IID_IBandSite, &GUID_000214ee_0000_0000_c000_000000000046, &ppvOut) >= 0
    || (v5 = CoCreateInstance(&CLSID_ShellLink, 0LL, 1u, &GUID_000214ee_0000_0000_c000_000000000046, &ppvOut), v5 >= 0) )
  {
    v8 = 0LL;
    v5 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))ppvOut)(
           ppvOut,
           &GUID_00000109_0000_0000_c000_000000000046,
           &v8);
    if ( v5 >= 0 )
    {
      (*(void (__fastcall **)(void *, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, a3);
      v5 = (*(__int64 (__fastcall **)(__int64, struct IStream *, _QWORD))(*(_QWORD *)v8 + 48LL))(v8, a2, 0LL);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v5;
}
