/*
 * XREFs of ?GetNamedPropertyStoreForComputer@@YAJPEBGPEAPEAUINamedPropertyStore@@@Z @ 0x1803E3A1C
 * Callers:
 *     ?IsValidUserAndMachine@@YAJPEBG0@Z @ 0x1803E43D4 (-IsValidUserAndMachine@@YAJPEBG0@Z.c)
 *     ?s_PubSvcListenerCallback@CFDFolderNotifySource@@CAXPEAXE@Z @ 0x1803E6580 (-s_PubSvcListenerCallback@CFDFolderNotifySource@@CAXPEAXE@Z.c)
 * Callees:
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z @ 0x1800630B8 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1801ABC44 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$GetString@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAG@Z @ 0x1803E2144 (--$GetString@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetNamedPropertyStoreForComputer(LPCWCH lpString1, struct INamedPropertyStore **a2)
{
  HRESULT v4; // ebx
  unsigned int v5; // edi
  __int64 v6; // rdx
  LPCWCH lpString2; // [rsp+30h] [rbp-40h] BYREF
  __int64 v9; // [rsp+38h] [rbp-38h] BYREF
  __int64 v10; // [rsp+40h] [rbp-30h] BYREF
  __int64 v11; // [rsp+48h] [rbp-28h] BYREF
  __int64 v12; // [rsp+50h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-18h] BYREF
  int v14; // [rsp+60h] [rbp-10h] BYREF
  unsigned int v15; // [rsp+64h] [rbp-Ch] BYREF

  *a2 = 0LL;
  ppv = 0LL;
  v4 = CoCreateInstance(&CLSID_HomeGroupCollection, 0LL, 1u, &GUID_c042fb2f_bc74_4636_95b1_2bbe308f7391, &ppv);
  if ( v4 >= 0 )
  {
    v12 = 0LL;
    v4 = (*(__int64 (__fastcall **)(LPVOID, GUID *, __int64 *))(*(_QWORD *)ppv + 48LL))(
           ppv,
           &GUID_b0a10e19_e52b_4038_bbf7_867e5e6a51fb,
           &v12);
    if ( v4 >= 0 )
    {
      v14 = 0;
      v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 24LL))(v12, &v14);
      if ( v4 >= 0 )
      {
        v4 = -2147467259;
        if ( (v14 & 0x80u) != 0 )
        {
          v11 = 0LL;
          v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 40LL))(v12, &v11);
          if ( v4 >= 0 )
          {
            v15 = 0;
            v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v11 + 24LL))(v11, &v15);
            if ( v4 >= 0 )
            {
              v4 = -2147023728;
              v5 = 0;
              do
              {
                if ( v5 >= v15 )
                  break;
                v10 = 0LL;
                if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v11 + 32LL))(
                       v11,
                       v5,
                       &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                       &v10) >= 0 )
                {
                  ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(&v9, v10);
                  lpString2 = 0LL;
                  if ( (int)CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
                              &v9,
                              v6,
                              (unsigned __int16 **)&lpString2) >= 0 )
                  {
                    if ( CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2 )
                      v4 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct INamedPropertyStore **))v10)(
                             v10,
                             &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                             a2);
                    CoTaskMemFree((LPVOID)lpString2);
                  }
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
                  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v9);
                }
                ++v5;
              }
              while ( v4 < 0 );
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
          }
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v4;
}
