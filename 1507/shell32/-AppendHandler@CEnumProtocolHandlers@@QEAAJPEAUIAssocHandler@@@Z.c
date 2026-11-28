/*
 * XREFs of ?AppendHandler@CEnumProtocolHandlers@@QEAAJPEAUIAssocHandler@@@Z @ 0x180255840
 * Callers:
 *     ?_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHandlers@@@Z @ 0x180258728 (-_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHa.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1805CFA20 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 */

__int64 __fastcall CEnumProtocolHandlers::AppendHandler(CEnumProtocolHandlers *this, struct IAssocHandler *a2)
{
  _QWORD *v2; // rsi
  __int64 v5; // r12
  int v6; // edi
  __int64 v7; // rdi
  int v8; // r15d
  int (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v10; // rdi
  __int64 v11; // rdx
  _QWORD *v12; // rdx
  __int64 v14; // [rsp+30h] [rbp-50h] BYREF
  __int64 v15; // [rsp+38h] [rbp-48h] BYREF
  LPCWCH lpString2; // [rsp+40h] [rbp-40h] BYREF
  __int64 v17; // [rsp+48h] [rbp-38h]
  __int64 v18; // [rsp+50h] [rbp-30h]
  LPCWCH lpString1; // [rsp+58h] [rbp-28h] BYREF
  __int64 v20; // [rsp+60h] [rbp-20h]
  __int64 v21; // [rsp+68h] [rbp-18h]

  v2 = (_QWORD *)((char *)this + 16);
  v5 = 0LL;
  v6 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
         (char *)this + 16,
         4LL);
  if ( v6 < 0 )
    return (unsigned int)v6;
  lpString1 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v14);
  if ( ((__int64 (__fastcall *)(struct IAssocHandler *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_71e806fb_8dee_46fc_bf8c_7748a8a1ae13,
         &v14) < 0
    || (v7 = v14,
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1),
        v20 = -1LL,
        v21 = -1LL,
        (*(int (__fastcall **)(__int64, LPCWCH *))(*(_QWORD *)v7 + 32LL))(v7, &lpString1) < 0)
    || (v8 = 0, !*((_QWORD *)this + 3)) )
  {
LABEL_9:
    v11 = v2[1];
    v6 = 0;
    if ( v11 != v2[3]
      || (v6 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                 v2,
                 v11 + 1),
          v6 >= 0) )
    {
      v12 = (_QWORD *)(*v2 + 8 * v2[1]++);
      if ( v12 )
        *v12 = a2;
    }
    if ( v6 >= 0 )
      ((void (__fastcall *)(struct IAssocHandler *))a2->lpVtbl->AddRef)(a2);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v14);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    return (unsigned int)v6;
  }
  while ( 1 )
  {
    lpString2 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    v15 = 0LL;
    v9 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(v5 + *v2);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v15);
    if ( (**v9)(v9, &GUID_71e806fb_8dee_46fc_bf8c_7748a8a1ae13, &v15) >= 0 )
    {
      v10 = v15;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
      v17 = -1LL;
      v18 = -1LL;
      if ( (*(int (__fastcall **)(__int64, LPCWCH *))(*(_QWORD *)v10 + 32LL))(v10, &lpString2) >= 0
        && CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2 )
      {
        break;
      }
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v15);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
    ++v8;
    v5 += 8LL;
    if ( (unsigned __int64)v8 >= *((_QWORD *)this + 3) )
      goto LABEL_9;
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v15);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v14);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  return 2147500037LL;
}
