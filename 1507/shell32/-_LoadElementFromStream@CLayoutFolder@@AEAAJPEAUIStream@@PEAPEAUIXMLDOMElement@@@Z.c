/*
 * XREFs of ?_LoadElementFromStream@CLayoutFolder@@AEAAJPEAUIStream@@PEAPEAUIXMLDOMElement@@@Z @ 0x1802D3310
 * Callers:
 *     ?_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ @ 0x1802D2884 (-_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CLayoutFolder::_LoadElementFromStream(
        CLayoutFolder *this,
        struct IStream *a2,
        struct IXMLDOMElement **a3)
{
  HRESULT Instance; // esi
  __int64 v6; // rax
  __int128 v8; // [rsp+30h] [rbp-29h]
  __int64 v9; // [rsp+40h] [rbp-19h]
  __int128 v10; // [rsp+50h] [rbp-9h] BYREF
  __int64 v11; // [rsp+60h] [rbp+7h]
  BOOL SecuritySet[2]; // [rsp+70h] [rbp+17h] BYREF
  __int16 v13; // [rsp+78h] [rbp+1Fh] BYREF

  Instance = CoCreateInstance(
               &CLSID_DOMDocument,
               0LL,
               1u,
               &GUID_2933bf81_7b36_11d2_b20e_00c04f983e60,
               (LPVOID *)SecuritySet);
  if ( Instance >= 0 )
  {
    LOWORD(v8) = 13;
    *((_QWORD *)&v8 + 1) = a2;
    v6 = **(_QWORD **)SecuritySet;
    v11 = v9;
    v10 = v8;
    Instance = (*(__int64 (__fastcall **)(_QWORD, __int128 *, __int16 *))(v6 + 464))(*(_QWORD *)SecuritySet, &v10, &v13);
    if ( Instance > 0 || !v13 )
      Instance = -2147467259;
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(_QWORD, struct IXMLDOMElement **))(**(_QWORD **)SecuritySet + 360LL))(
                   *(_QWORD *)SecuritySet,
                   a3);
      if ( Instance >= 1 )
        Instance = -2147467259;
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  return (unsigned int)Instance;
}
