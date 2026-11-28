/*
 * XREFs of ?CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@AEBU_tagpropertykey@@PEAPEBGIPEAPEAUICondition@@@Z @ 0x1801F9EA4
 * Callers:
 *     ?_EnumerateAppsByExtensionList@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ @ 0x18023A234 (-_EnumerateAppsByExtensionList@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1801EBE88 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?_AddConditionToArray@@YAJAEAV?$CCoSimpleArray@PEAUICondition@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUICondition@@@@@@PEAUICondition@@@Z @ 0x1801FC058 (-_AddConditionToArray@@YAJAEAV-$CCoSimpleArray@PEAUICondition@@$0PPPPPPPO@V-$CSimpleArrayStandar.c)
 */

__int64 __fastcall CreateConditionForExtensionList(
        int a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        __int64 *a7)
{
  __int64 *v7; // r13
  __int64 v9; // rbx
  int v11; // esi
  __int64 *v12; // r15
  unsigned __int64 v13; // r14
  int v14; // eax
  int v15; // eax
  unsigned int v16; // ebx
  unsigned __int64 v17; // r12
  void *v18; // r13
  int v19; // eax
  __int64 v20; // rax
  unsigned int i; // r15d
  __int64 v22; // rdi
  unsigned int v23; // r12d
  __int64 v24; // rax
  __int64 v26; // [rsp+60h] [rbp-61h] BYREF
  __int64 v27; // [rsp+68h] [rbp-59h] BYREF
  __int16 v28; // [rsp+70h] [rbp-51h] BYREF
  __int64 v29; // [rsp+78h] [rbp-49h]
  __int64 *v30; // [rsp+88h] [rbp-39h] BYREF
  unsigned __int64 v31; // [rsp+90h] [rbp-31h]
  __int64 v32; // [rsp+98h] [rbp-29h]
  __int64 v33; // [rsp+A0h] [rbp-21h]
  LPVOID pv; // [rsp+A8h] [rbp-19h] BYREF
  unsigned __int64 v35; // [rsp+B0h] [rbp-11h]
  __int64 v36; // [rsp+B8h] [rbp-9h]
  __int64 v37; // [rsp+C0h] [rbp-1h]

  v7 = a7;
  v26 = 0LL;
  v9 = a4;
  *a7 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  v11 = SHCreateConditionFactory(&GUID_71d222e1_432f_429e_8c13_b6dafde5077a, &v26);
  if ( v11 < 0 )
    goto LABEL_45;
  v30 = 0LL;
  v12 = 0LL;
  v31 = 0LL;
  v13 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  if ( a1 )
  {
    v27 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    v28 = 11;
    if ( a1 == 1 )
      LOWORD(v29) = -1;
    else
      LOWORD(v29) = 0;
    v11 = SHCreateLeafConditionEx(&PKEY_AppContract_Pinned, 1LL, &v28);
    if ( v11 >= 0 )
    {
      v14 = _AddConditionToArray(&v30, v27);
      v13 = v31;
      v11 = v14;
      v12 = v30;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    v9 = a4;
  }
  if ( v11 < 0 )
    goto LABEL_40;
  if ( a3 == 1 )
  {
    v27 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    v28 = 5;
    v29 = 0LL;
    v11 = SHCreateLeafConditionEx(&PKEY_AppContract_Relevance, 4LL, &v28);
    if ( v11 >= 0 )
    {
      v15 = _AddConditionToArray(&v30, v27);
      v13 = v31;
      v11 = v15;
      v12 = v30;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  }
  if ( v11 < 0 )
  {
LABEL_40:
    v23 = 0;
    if ( !v13 )
      goto LABEL_43;
    goto LABEL_41;
  }
  if ( !(unsigned int)operator==(v9, (__int64)&PKEY_Null) && a5 && a6 )
  {
    pv = 0LL;
    v16 = 0;
    v35 = 0LL;
    v36 = 0LL;
    v37 = 0LL;
    do
    {
      if ( v16 >= a6 )
        break;
      v27 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
      v28 = 31;
      v29 = *(_QWORD *)(a5 + 8LL * v16);
      v11 = SHCreateLeafConditionEx(a4, 1LL, &v28);
      if ( v11 >= 0 )
        v11 = _AddConditionToArray(&pv, v27);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
      ++v16;
    }
    while ( v11 >= 0 );
    v17 = v35;
    v18 = pv;
    v13 = v31;
    v12 = v30;
    if ( v11 >= 0 )
    {
      if ( !v35 )
      {
LABEL_32:
        if ( v18 )
          CoTaskMemFree(v18);
        v7 = a7;
        goto LABEL_35;
      }
      v27 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
      v11 = SHCombineMultipleConditionsEx(
              1LL,
              v18,
              (unsigned int)v17,
              v26,
              &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
              &v27);
      if ( v11 >= 0 )
      {
        v19 = _AddConditionToArray(&v30, v27);
        v13 = v31;
        v11 = v19;
        v12 = v30;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    }
    if ( v17 )
    {
      v20 = 0LL;
      for ( i = 0; i < v17; v20 = ++i )
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v18 + v20) + 16LL))(*((_QWORD *)v18 + v20));
      v12 = v30;
    }
    goto LABEL_32;
  }
LABEL_35:
  if ( v11 < 0 || !v13 )
    goto LABEL_40;
  if ( v13 != 1 )
  {
    v11 = SHCombineMultipleConditionsEx(
            0LL,
            v12,
            (unsigned int)v13,
            v26,
            &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
            v7);
    goto LABEL_40;
  }
  v22 = *v12;
  *v7 = *v12;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 8LL))(v22);
  v23 = 0;
LABEL_41:
  v24 = 0LL;
  do
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12[v24] + 16LL))(v12[v24]);
    v24 = ++v23;
  }
  while ( v23 < v13 );
LABEL_43:
  if ( v12 )
    CoTaskMemFree(v12);
LABEL_45:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  return (unsigned int)v11;
}
