/*
 * XREFs of ?_LoadElementFromStream@CLayoutFolder@@AEAAJPEAUIStream@@PEAPEAUIXMLDOMElement@@@Z @ 0x180098B38
 * Callers:
 *     ?_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ @ 0x18009846C (-_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLayoutFolder::_LoadElementFromStream(
        CLayoutFolder *this,
        struct IStream *a2,
        struct IXMLDOMElement **a3)
{
  HRESULT v5; // ebx
  _QWORD v7[4]; // [rsp+30h] [rbp-40h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-20h] BYREF
  __int16 v9; // [rsp+58h] [rbp-18h] BYREF

  ppv = 0LL;
  v5 = CoCreateInstance(&CLSID_DOMDocument60, 0LL, 1u, &GUID_2933bf81_7b36_11d2_b20e_00c04f983e60, &ppv);
  if ( v5 >= 0 )
  {
    v7[2] = 0LL;
    v7[0] = 13LL;
    v7[1] = a2;
    v9 = 0;
    v5 = (*(__int64 (__fastcall **)(LPVOID, _QWORD *, __int16 *))(*(_QWORD *)ppv + 464LL))(ppv, v7, &v9);
    if ( v5 > 0
      || !v9
      || v5 >= 0
      && (v5 = (*(__int64 (__fastcall **)(LPVOID, struct IXMLDOMElement **))(*(_QWORD *)ppv + 360LL))(ppv, a3), v5 >= 1) )
    {
      v5 = -2147467259;
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v5;
}
