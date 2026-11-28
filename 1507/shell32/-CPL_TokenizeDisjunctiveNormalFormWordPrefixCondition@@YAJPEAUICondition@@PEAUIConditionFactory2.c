/*
 * XREFs of ?CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YAJPEAUICondition@@PEAUIConditionFactory2@@PEAPEAU1@@Z @ 0x1802A2E24
 * Callers:
 *     ?_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x18010C8B4 (-_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YAJPEAUICondition@@PEAUIConditionFactory2@@PEAPEAU1@@Z @ 0x1802A2E24 (-CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YAJPEAUICondition@@PEAUIConditionFactory2.c)
 *     ?SetQueryText@CTasksFolder@@UEAAJPEBGPEAUICondition@@@Z @ 0x18038DD70 (-SetQueryText@CTasksFolder@@UEAAJPEBGPEAUICondition@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateLeafConditionEx @ 0x180126730 (SHCreateLeafConditionEx.c)
 *     SHCreateAndOrConditionEx @ 0x1801284D0 (SHCreateAndOrConditionEx.c)
 *     SHCreateConditionFactory @ 0x180129560 (SHCreateConditionFactory.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18012B10C (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z @ 0x1802A2A8C (-CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z.c)
 *     ?CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YAJPEAUICondition@@PEAUIConditionFactory2@@PEAPEAU1@@Z @ 0x1802A2E24 (-CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YAJPEAUICondition@@PEAUIConditionFactory2.c)
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1804FA214 (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHGetComparisonInfoEx@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@PEAPEAG4PEAPEAUIRichChunk@@55@Z @ 0x180517888 (-SHGetComparisonInfoEx@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEA.c)
 */

__int64 __fastcall CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition(
        struct ICondition *a1,
        struct IConditionFactory2 *a2,
        struct ICondition **a3)
{
  int Instance; // ebx
  PCWSTR v5; // rax
  const unsigned __int16 *v6; // rbx
  int v7; // eax
  const struct _GUID *v8; // rdx
  __int16 v11; // [rsp+68h] [rbp-98h] BYREF
  char *v12; // [rsp+70h] [rbp-90h]
  LPVOID ppv; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v14; // [rsp+88h] [rbp-78h] BYREF
  enum tagCONDITION_OPERATION v15[2]; // [rsp+90h] [rbp-70h] BYREF
  struct IEnumUnknown *v16; // [rsp+98h] [rbp-68h] BYREF
  struct ICondition *v17; // [rsp+A0h] [rbp-60h] BYREF
  struct ICondition *v18; // [rsp+A8h] [rbp-58h] BYREF
  char *v19; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v20; // [rsp+B8h] [rbp-48h]
  __int64 v21; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v22; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v23; // [rsp+D0h] [rbp-30h]
  __int64 v24; // [rsp+D8h] [rbp-28h]
  PROPVARIANT propvarIn; // [rsp+E0h] [rbp-20h] BYREF
  struct _tagpropertykey v26; // [rsp+F8h] [rbp-8h] BYREF

  ppv = a2;
  *a3 = 0LL;
  if ( a2 && (((void (__fastcall *)(struct IConditionFactory2 *))a2->lpVtbl->AddRef)(a2), ppv)
    || (Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppv),
        Instance = SHCreateConditionFactory(&GUID_71d222e1_432f_429e_8c13_b6dafde5077a, &ppv),
        Instance >= 0) )
  {
    Instance = ((__int64 (__fastcall *)(struct ICondition *, unsigned int *))a1->lpVtbl->GetConditionType)(a1, &v14);
    if ( Instance >= 0 )
    {
      if ( v14 == 3 )
      {
        propvarIn.vt = 0;
        v22 = 0LL;
        v23 = 0LL;
        v24 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
        v23 = -1LL;
        v24 = -1LL;
        Instance = SHGetComparisonInfoEx(a1, &v26, v15, &propvarIn, 0LL, &v22, 0LL, 0LL, 0LL);
        if ( Instance >= 0 )
        {
          v5 = PropVariantToStringWithDefault(&propvarIn, &pvParam);
          v19 = 0LL;
          v6 = v5;
          v20 = 0LL;
          v21 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
          v20 = -1LL;
          v21 = -1LL;
          if ( (int)CPL_MakeSearchTextTokens(v6, 1, &v19) < 0 )
          {
            v7 = ((__int64 (__fastcall *)(struct ICondition *, GUID *, struct ICondition **))a1->lpVtbl->QueryInterface)(
                   a1,
                   &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                   a3);
          }
          else
          {
            v11 = 31;
            v12 = v19;
            v7 = SHCreateLeafConditionEx(
                   (__int64)&v26,
                   v15[0],
                   (__int64)&v11,
                   0LL,
                   (__int64)v22,
                   0LL,
                   0LL,
                   0LL,
                   (__int64)ppv,
                   (__int64)&GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                   (__int64)a3);
          }
          Instance = v7;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
        PropVariantClear(&propvarIn);
      }
      else if ( v14 <= 1 )
      {
        *(_QWORD *)v15 = 0LL;
        Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)v15);
        Instance = CEnumerableObjectCollection::CreateInstance(4, v8, (void **)v15);
        if ( Instance >= 0 )
        {
          v16 = 0LL;
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v16);
          Instance = ((__int64 (__fastcall *)(struct ICondition *, GUID *, struct IEnumUnknown **))a1->lpVtbl->GetSubConditions)(
                       a1,
                       &GUID_00000100_0000_0000_c000_000000000046,
                       &v16);
          if ( Instance >= 0 )
          {
            v18 = 0LL;
            do
            {
              Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v18);
              if ( SHNextObjectFromEnumUnknown(v16, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (void **)&v18) < 0 )
                break;
              v17 = 0LL;
              Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v17);
              Instance = CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition(
                           v18,
                           (struct IConditionFactory2 *)ppv,
                           &v17);
              if ( Instance >= 0 )
                Instance = (*(__int64 (__fastcall **)(_QWORD, struct ICondition *))(**(_QWORD **)v15 + 40LL))(
                             *(_QWORD *)v15,
                             v17);
              Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v17);
            }
            while ( Instance >= 0 );
            if ( Instance >= 0 )
            {
              Instance = SHCreateAndOrConditionEx(
                           v14,
                           *(__int64 *)v15,
                           (__int64)ppv,
                           (__int64)&GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                           (__int64)a3);
              if ( Instance < 0 )
                *a3 = 0LL;
            }
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v18);
          }
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v16);
        }
        Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)v15);
      }
      else
      {
        Instance = -2147467259;
      }
    }
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)Instance;
}
