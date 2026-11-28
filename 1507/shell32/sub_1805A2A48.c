/*
 * XREFs of sub_1805A2A48 @ 0x1805A2A48
 * Callers:
 *     ??$_EnumerateStateStore@V_lambda_52c58f3a7065f05172acc90183903761_@@@CAppEnumerator@@AEAAJV_lambda_52c58f3a7065f05172acc90183903761_@@@Z @ 0x1800FACC0 (--$_EnumerateStateStore@V_lambda_52c58f3a7065f05172acc90183903761_@@@CAppEnumerator@@AEAAJV_lamb.c)
 * Callees:
 *     IPropertyStore_GetString @ 0x18004B9D8 (IPropertyStore_GetString.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??0CAppEntrySearch@@QEAA@PEBG@Z @ 0x1800FAC18 (--0CAppEntrySearch@@QEAA@PEBG@Z.c)
 *     ClearStartMenuItem @ 0x1800FB950 (ClearStartMenuItem.c)
 *     ??$FindEx@VCompareByAppID@CAppEntryBase@@@?$CTSimpleFixedArray@PEAVCAppEntryBase@@VCompareByUAInfo@1@@@QEBAJAEBVCompareByAppID@CAppEntryBase@@AEBQEAV2@PEA_K_K@Z @ 0x1800FB9C4 (--$FindEx@VCompareByAppID@CAppEntryBase@@@-$CTSimpleFixedArray@PEAVCAppEntryBase@@VCompareByUAIn.c)
 *     IPropertyStore_GetUInt32 @ 0x18011E564 (IPropertyStore_GetUInt32.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?RemoveAndReleaseAt@?$CSimplePointerArray@VCAppEntryBase@@VCTContainer_PolicyNewMem@@VCompareByUAInfo@1@@@QEAAJ_K@Z @ 0x1805A370C (-RemoveAndReleaseAt@-$CSimplePointerArray@VCAppEntryBase@@VCTContainer_PolicyNewMem@@VCompareByU.c)
 */

__int64 __fastcall sub_1805A2A48(_QWORD *a1, __int64 a2)
{
  int String; // ebx
  _QWORD *v5; // rcx
  __int64 v6; // rdx
  _QWORD *v7; // rcx
  __int64 v9; // [rsp+30h] [rbp-89h] BYREF
  void ***v10; // [rsp+38h] [rbp-81h] BYREF
  ULONG v11; // [rsp+40h] [rbp-79h] BYREF
  unsigned __int16 *v12; // [rsp+48h] [rbp-71h] BYREF
  __int64 v13; // [rsp+50h] [rbp-69h]
  __int64 v14; // [rsp+58h] [rbp-61h]
  void **v15; // [rsp+60h] [rbp-59h] BYREF
  LPVOID v16; // [rsp+68h] [rbp-51h] BYREF

  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  v13 = -1LL;
  v14 = -1LL;
  String = IPropertyStore_GetString(a2, (__int64)&PKEY_AppUserModel_ID, &v12);
  if ( String >= 0 )
  {
    String = IPropertyStore_GetUInt32(a2, (__int64)&PKEY_Launcher_ViewID, &v11);
    if ( String >= 0 && !v11 )
    {
      CAppEntrySearch::CAppEntrySearch((CAppEntrySearch *)&v15, v12);
      v5 = (_QWORD *)(*a1 + 16LL);
      v10 = &v15;
      if ( (int)CTSimpleFixedArray<CAppEntryBase *,CAppEntryBase::CompareByUAInfo>::FindEx<CAppEntryBase::CompareByAppID>(
                  v5,
                  v6,
                  &v10,
                  &v9) >= 0 )
      {
        v7 = (_QWORD *)(*a1 + 16LL);
        if ( *(int *)(*(_QWORD *)(*v7 + 8 * v9) + 80LL) <= -1 )
          CSimplePointerArray<CAppEntryBase,CTContainer_PolicyNewMem,CAppEntryBase::CompareByUAInfo>::RemoveAndReleaseAt(
            v7,
            v9);
      }
      v15 = &CAppEntryBase::`vftable';
      ClearStartMenuItem(&v16);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  return (unsigned int)String;
}
