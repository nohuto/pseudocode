/*
 * XREFs of ?IsValidUserAndMachine@@YAJPEBG0@Z @ 0x1803E43D4
 * Callers:
 *     ?_Validate@CPublishedItemsFolder@@AEAAJXZ @ 0x18047301C (-_Validate@CPublishedItemsFolder@@AEAAJXZ.c)
 * Callees:
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z @ 0x1800630B8 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1801ABC44 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1801F0104 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$GetFailIfEmpty@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1803E210C (--$GetFailIfEmpty@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAUtagPROPVA.c)
 *     ?GetNamedPropertyStoreForComputer@@YAJPEBGPEAPEAUINamedPropertyStore@@@Z @ 0x1803E3A1C (-GetNamedPropertyStoreForComputer@@YAJPEBGPEAPEAUINamedPropertyStore@@@Z.c)
 *     ?_MatchUserInPropertyStore@@YA_NAEAVCPropertyStoreHelper@@PEBG@Z @ 0x1803E6200 (-_MatchUserInPropertyStore@@YA_NAEAVCPropertyStoreHelper@@PEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall IsValidUserAndMachine(const unsigned __int16 *a1, LPCWCH lpString1)
{
  HRESULT NamedPropertyStoreForComputer; // ebx
  LONG lVal; // edi
  int FailIf; // esi
  bool v7; // di
  unsigned int v8; // ebx
  LPCWCH lpString2; // [rsp+38h] [rbp-49h] BYREF
  __int64 v11; // [rsp+40h] [rbp-41h] BYREF
  __int64 v12; // [rsp+48h] [rbp-39h] BYREF
  __int64 v13; // [rsp+50h] [rbp-31h] BYREF
  __int64 v14; // [rsp+58h] [rbp-29h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp-21h] BYREF
  int v16; // [rsp+68h] [rbp-19h] BYREF
  unsigned int v17; // [rsp+6Ch] [rbp-15h] BYREF
  struct INamedPropertyStore *v18; // [rsp+70h] [rbp-11h] BYREF
  PROPVARIANT pvar; // [rsp+78h] [rbp-9h] BYREF

  v18 = 0LL;
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v18);
  NamedPropertyStoreForComputer = GetNamedPropertyStoreForComputer(lpString1, &v18);
  if ( NamedPropertyStoreForComputer >= 0 )
  {
    lVal = 0;
    pvar.vt = 0;
    FailIf = CPropertyStoreHelperBase<INamedPropertyStore>::GetFailIfEmpty<unsigned short const *>(
               &v18,
               (__int64)L"OSVersion",
               &pvar);
    if ( FailIf >= 0 )
    {
      if ( pvar.vt == 19 )
        lVal = pvar.lVal;
      else
        FailIf = -2147352571;
    }
    PropVariantClear(&pvar);
    if ( FailIf >= 0 && (lVal & 0xFFFF0000) >= 0x6020000 )
    {
      ppv = 0LL;
      NamedPropertyStoreForComputer = CoCreateInstance(
                                        &CLSID_HomeGroupCollection,
                                        0LL,
                                        1u,
                                        &GUID_c042fb2f_bc74_4636_95b1_2bbe308f7391,
                                        &ppv);
      if ( NamedPropertyStoreForComputer >= 0 )
      {
        v13 = 0LL;
        NamedPropertyStoreForComputer = (*(__int64 (__fastcall **)(LPVOID, GUID *, __int64 *))(*(_QWORD *)ppv + 48LL))(
                                          ppv,
                                          &GUID_b0a10e19_e52b_4038_bbf7_867e5e6a51fb,
                                          &v13);
        if ( NamedPropertyStoreForComputer >= 0 )
        {
          v16 = 0;
          NamedPropertyStoreForComputer = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v13 + 24LL))(v13, &v16);
          if ( NamedPropertyStoreForComputer >= 0 )
          {
            if ( (v16 & 0x80u) == 0 )
            {
              NamedPropertyStoreForComputer = -2147467259;
            }
            else
            {
              v12 = 0LL;
              NamedPropertyStoreForComputer = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v13 + 88LL))(
                                                v13,
                                                0xFFFFFFFFLL,
                                                &v12);
              if ( NamedPropertyStoreForComputer >= 0 )
              {
                v17 = 0;
                NamedPropertyStoreForComputer = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v12 + 24LL))(
                                                  v12,
                                                  &v17);
                if ( NamedPropertyStoreForComputer >= 0 )
                {
                  v7 = 0;
                  v8 = 0;
                  while ( v8 < v17 )
                  {
                    v14 = 0LL;
                    if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v12 + 32LL))(
                           v12,
                           v8,
                           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                           &v14) >= 0 )
                    {
                      ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(&v11, v14);
                      if ( _MatchUserInPropertyStore((struct CPropertyStoreHelper *)&v11, a1) )
                      {
                        lpString2 = 0LL;
                        *(GUID *)&pvar.vt = PKEY_ComputerName.fmtid;
                        *((_DWORD *)&pvar.decVal + 4) = PKEY_ComputerName.pid;
                        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                                    &v11,
                                    (__int128 *)&pvar,
                                    (unsigned __int16 **)&lpString2) >= 0 )
                        {
                          v7 = CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2;
                          CoTaskMemFree((LPVOID)lpString2);
                        }
                      }
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
                      CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v11);
                    }
                    ++v8;
                    if ( v7 )
                    {
                      NamedPropertyStoreForComputer = 0;
                      goto LABEL_24;
                    }
                  }
                  NamedPropertyStoreForComputer = -2147024894;
                }
LABEL_24:
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
              }
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
  }
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v18);
  return (unsigned int)NamedPropertyStoreForComputer;
}
