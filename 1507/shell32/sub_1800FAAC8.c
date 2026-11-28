/*
 * XREFs of sub_1800FAAC8 @ 0x1800FAAC8
 * Callers:
 *     ??$s_EnumeratePinnedList@V_lambda_bf694bc6db41d2b7acf83936aae133ba_@@@CAppEnumerator@@SAJPEAUIPinnedList@@V_lambda_bf694bc6db41d2b7acf83936aae133ba_@@@Z @ 0x1800FA9DC (--$s_EnumeratePinnedList@V_lambda_bf694bc6db41d2b7acf83936aae133ba_@@@CAppEnumerator@@SAJPEAUIPi.c)
 * Callees:
 *     SHGetNameAndFlagsW @ 0x180045EB8 (SHGetNameAndFlagsW.c)
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??0CAppEntrySearch@@QEAA@PEBG@Z @ 0x1800FAC18 (--0CAppEntrySearch@@QEAA@PEBG@Z.c)
 *     ?_GetAppID@CAppEnumerator@@AEAAJPEAUIShellItem@@PEAPEAG@Z @ 0x1800FAD74 (-_GetAppID@CAppEnumerator@@AEAAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ClearStartMenuItem @ 0x1800FB950 (ClearStartMenuItem.c)
 *     ??$FindEx@VCompareByAppID@CAppEntryBase@@@?$CTSimpleFixedArray@PEAVCAppEntryBase@@VCompareByUAInfo@1@@@QEBAJAEBVCompareByAppID@CAppEntryBase@@AEBQEAV2@PEA_K_K@Z @ 0x1800FB9C4 (--$FindEx@VCompareByAppID@CAppEntryBase@@@-$CTSimpleFixedArray@PEAVCAppEntryBase@@VCompareByUAIn.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?RemoveAndReleaseAt@?$CSimplePointerArray@VCAppEntryBase@@VCTContainer_PolicyNewMem@@VCompareByUAInfo@1@@@QEAAJ_K@Z @ 0x1805A370C (-RemoveAndReleaseAt@-$CSimplePointerArray@VCAppEntryBase@@VCTContainer_PolicyNewMem@@VCompareByU.c)
 */

__int64 __fastcall sub_1800FAAC8(CAppEnumerator **a1, const ITEMIDLIST *a2)
{
  __int64 result; // rax
  CAppEnumerator *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // [rsp+30h] [rbp-D0h] BYREF
  void ***v9; // [rsp+38h] [rbp-C8h] BYREF
  void *ppv; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v11; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v12; // [rsp+50h] [rbp-B0h]
  __int64 v13; // [rsp+58h] [rbp-A8h]
  void **v14; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v15[136]; // [rsp+68h] [rbp-98h] BYREF
  WCHAR v16[264]; // [rsp+F0h] [rbp-10h] BYREF

  result = SHGetNameAndFlagsW(a2, 0x8000u, v16, 0x104u, 0LL);
  if ( (int)result >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppv);
    if ( SHCreateItemFromIDList(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
    {
      v11 = 0LL;
      v12 = 0LL;
      v13 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
      v5 = *a1;
      v12 = -1LL;
      v13 = -1LL;
      if ( (int)CAppEnumerator::_GetAppID(v5, (struct IShellItem *)ppv, &v11) >= 0 )
      {
        CAppEntrySearch::CAppEntrySearch((CAppEntrySearch *)&v14, v11);
        v6 = (__int64)*a1 + 16;
        v9 = &v14;
        if ( (int)CTSimpleFixedArray<CAppEntryBase *,CAppEntryBase::CompareByUAInfo>::FindEx<CAppEntryBase::CompareByAppID>(
                    v6,
                    v7,
                    &v9,
                    &v8) >= 0
          && *(int *)(*(_QWORD *)(*((_QWORD *)*a1 + 2) + 8 * v8) + 80LL) <= -1 )
        {
          CSimplePointerArray<CAppEntryBase,CTContainer_PolicyNewMem,CAppEntryBase::CompareByUAInfo>::RemoveAndReleaseAt();
        }
        v14 = &CAppEntryBase::`vftable';
        ClearStartMenuItem(v15);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
    }
    return Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppv);
  }
  return result;
}
