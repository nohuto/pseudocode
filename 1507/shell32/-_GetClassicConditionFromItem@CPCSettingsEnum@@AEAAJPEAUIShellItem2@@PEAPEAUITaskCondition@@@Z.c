/*
 * XREFs of ?_GetClassicConditionFromItem@CPCSettingsEnum@@AEAAJPEAUIShellItem2@@PEAPEAUITaskCondition@@@Z @ 0x1802488A8
 * Callers:
 *     ?_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z @ 0x180248C24 (-_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18001E934 (-InternalRelease@-$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitPropVariantFromStringEx@@YAJPEBGGPEAUtagPROPVARIANT@@@Z @ 0x1800B091C (-InitPropVariantFromStringEx@@YAJPEBGGPEAUtagPROPVARIANT@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CPCSettingsEnum::_GetClassicConditionFromItem(
        CPCSettingsEnum *this,
        struct IShellItem2 *a2,
        struct ITaskCondition **a3)
{
  int inited; // ebx
  __int64 v6; // r15
  unsigned int v7; // r14d
  __int64 v8; // rsi
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 *v11; // rbx
  void *v12; // r14
  __int64 v13; // rsi
  __int64 v14; // rdi
  __int16 v16; // [rsp+30h] [rbp-39h] BYREF
  __int128 v17; // [rsp+32h] [rbp-37h]
  int v18; // [rsp+42h] [rbp-27h]
  __int16 v19; // [rsp+46h] [rbp-23h]
  void *ppv; // [rsp+48h] [rbp-21h] BYREF
  BOOL v21[2]; // [rsp+50h] [rbp-19h] BYREF
  unsigned __int16 *Source; // [rsp+58h] [rbp-11h] BYREF
  __int64 v23; // [rsp+60h] [rbp-9h]
  __int64 v24; // [rsp+68h] [rbp-1h]
  PROPVARIANT pvar; // [rsp+70h] [rbp+7h] BYREF

  *a3 = 0LL;
  Source = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&Source);
  v23 = -1LL;
  v24 = -1LL;
  inited = ((__int64 (__fastcall *)(struct IShellItem2 *, void *, unsigned __int16 **))a2->lpVtbl->GetString)(
             a2,
             &PKEY_Setting_Condition,
             &Source);
  if ( inited >= 0 )
  {
    pvar.vt = 0;
    inited = InitPropVariantFromStringEx(Source, 4127LL, &pvar);
    if ( inited >= 0 )
    {
      if ( ((pvar.lVal - 2) & 0xFFFFFFF9) != 0 )
      {
        inited = -2147024809;
      }
      else
      {
        ppv = 0LL;
        if ( pvar.lVal < 4u )
          goto LABEL_11;
        Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)&ppv);
        inited = PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &ppv);
        if ( inited >= 0 )
        {
          v6 = 16LL;
          v7 = 3;
          do
          {
            if ( v7 >= pvar.lVal )
              break;
            v17 = 0uLL;
            v8 = *(_QWORD *)&pvar.bstrblobVal.pData[v6];
            v9 = *(_QWORD *)&pvar.bstrblobVal.pData[v6 + 8];
            v18 = 0;
            v19 = 0;
            *(_QWORD *)((char *)&v17 + 6) = v9;
            v10 = *(_QWORD *)ppv;
            v16 = 31;
            v7 += 2;
            v6 += 16LL;
            inited = (*(__int64 (__fastcall **)(void *, __int64, __int16 *))(v10 + 32))(ppv, v8, &v16);
          }
          while ( inited >= 0 );
          if ( inited >= 0 )
          {
LABEL_11:
            *(_QWORD *)v21 = 0LL;
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v21);
            inited = CoCreateInstance(
                       &CLSID_CTaskCondition,
                       0LL,
                       1u,
                       &GUID_7a671aca_6d0f_45d6_beed_6d1abdd70fd8,
                       (LPVOID *)v21);
            if ( inited >= 0 )
            {
              v11 = *(__int64 **)v21;
              v12 = ppv;
              v13 = **(_QWORD **)v21;
              v14 = (unsigned int)StrToIntW(*((PCWSTR *)pvar.bstrblobVal.pData + 1));
              inited = (*(__int64 (__fastcall **)(__int64 *, BSTR, __int64, void *))(v13 + 24))(
                         v11,
                         *pvar.cabstr.pElems,
                         v14,
                         v12);
              if ( inited >= 0 )
                inited = (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct ITaskCondition **))v21)(
                           *(_QWORD *)v21,
                           &GUID_e998ed4d_45f6_404b_8c70_7f9a3946edc8,
                           a3);
            }
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v21);
          }
        }
        Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)&ppv);
      }
    }
    PropVariantClear(&pvar);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&Source);
  return (unsigned int)inited;
}
