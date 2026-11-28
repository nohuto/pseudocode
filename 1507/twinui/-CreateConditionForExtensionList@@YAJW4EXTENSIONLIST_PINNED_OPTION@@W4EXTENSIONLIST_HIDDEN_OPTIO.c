/*
 * XREFs of ?CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@AEBU_tagpropertykey@@PEAPEBGIPEAPEAUICondition@@@Z @ 0x18053D228
 * Callers:
 *     ?_GetConditionForFileTypes@CPickerController@@AEAAJW4PICKER_TYPE@@PEAPEAUICondition@@@Z @ 0x18041B4FC (-_GetConditionForFileTypes@CPickerController@@AEAAJW4PICKER_TYPE@@PEAPEAUICondition@@@Z.c)
 *     ?v_GetAppExtensionListCondition@CFilePickerController@@EEAAJW4EXTENSIONLIST_PINNED_OPTION@@PEAPEAUICondition@@@Z @ 0x18042E0C0 (-v_GetAppExtensionListCondition@CFilePickerController@@EEAAJW4EXTENSIONLIST_PINNED_OPTION@@PEAPE.c)
 *     ?v_GetAppExtensionListCondition@CContactPickerController@@EEAAJW4EXTENSIONLIST_PINNED_OPTION@@PEAPEAUICondition@@@Z @ 0x18043F1D0 (-v_GetAppExtensionListCondition@CContactPickerController@@EEAAJW4EXTENSIONLIST_PINNED_OPTION@@PE.c)
 *     ?_CreateConditionHelper@SharingUI@@AEAAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@PEAPEAUICondition@@@Z @ 0x18048F830 (-_CreateConditionHelper@SharingUI@@AEAAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180280E08 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?_AddConditionToArray@@YAJAEAV?$CCoSimpleArray@PEAUICondition@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUICondition@@@@@@PEAUICondition@@@Z @ 0x18053ED68 (-_AddConditionToArray@@YAJAEAV-$CCoSimpleArray@PEAUICondition@@$0PPPPPPPO@V-$CSimpleArrayStandar.c)
 */

__int64 __fastcall CreateConditionForExtensionList(
        int a1,
        int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        __int64 *a7)
{
  __int64 v8; // rbx
  int v11; // esi
  __int64 *v12; // r15
  unsigned __int64 v13; // r14
  int v14; // eax
  int v15; // eax
  int v16; // eax
  unsigned int v17; // ebx
  unsigned __int64 v18; // r12
  void *v19; // r13
  int v20; // eax
  __int64 v21; // rax
  unsigned int i; // r15d
  __int64 v23; // rdi
  unsigned int v24; // r12d
  __int64 v25; // rax
  __int64 v27; // [rsp+68h] [rbp-51h] BYREF
  __int64 v28; // [rsp+70h] [rbp-49h] BYREF
  __int64 *v29; // [rsp+78h] [rbp-41h] BYREF
  unsigned __int64 v30; // [rsp+80h] [rbp-39h]
  __int64 v31; // [rsp+88h] [rbp-31h]
  __int64 v32; // [rsp+90h] [rbp-29h]
  __int16 v33; // [rsp+98h] [rbp-21h] BYREF
  __int64 v34; // [rsp+A0h] [rbp-19h]
  LPVOID pv; // [rsp+B0h] [rbp-9h] BYREF
  unsigned __int64 v36; // [rsp+B8h] [rbp-1h]
  __int64 v37; // [rsp+C0h] [rbp+7h]
  __int64 v38; // [rsp+C8h] [rbp+Fh]

  v8 = a4;
  v28 = 0LL;
  *a7 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  v11 = SHCreateConditionFactory(&GUID_71d222e1_432f_429e_8c13_b6dafde5077a, &v28);
  if ( v11 < 0 )
    goto LABEL_49;
  v29 = 0LL;
  v12 = 0LL;
  v30 = 0LL;
  v13 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  if ( a1 )
  {
    v27 = 0LL;
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v27);
    v33 = 11;
    if ( a1 == 1 )
      LOWORD(v34) = -1;
    else
      LOWORD(v34) = 0;
    v11 = SHCreateLeafConditionEx(&PKEY_AppContract_Pinned, 1LL, &v33);
    if ( v11 >= 0 )
    {
      v14 = _AddConditionToArray(&v29, v27);
      v13 = v30;
      v11 = v14;
      v12 = v29;
    }
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v27);
    v8 = a4;
  }
  if ( v11 < 0 )
    goto LABEL_44;
  if ( a2 )
  {
    v27 = 0LL;
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v27);
    LOWORD(v34) = 0;
    v33 = 11;
    v11 = SHCreateLeafConditionEx(&PKEY_AppContract_Hidden, 1LL, &v33);
    if ( v11 >= 0 )
    {
      v15 = _AddConditionToArray(&v29, v27);
      v13 = v30;
      v11 = v15;
      v12 = v29;
    }
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v27);
  }
  if ( v11 < 0 )
    goto LABEL_44;
  if ( a3 == 1 )
  {
    v27 = 0LL;
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v27);
    v33 = 5;
    v34 = 0LL;
    v11 = SHCreateLeafConditionEx(&PKEY_AppContract_Relevance, 4LL, &v33);
    if ( v11 >= 0 )
    {
      v16 = _AddConditionToArray(&v29, v27);
      v13 = v30;
      v11 = v16;
      v12 = v29;
    }
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v27);
  }
  if ( v11 < 0 )
  {
LABEL_44:
    v24 = 0;
    if ( !v13 )
      goto LABEL_47;
    goto LABEL_45;
  }
  if ( !(unsigned int)operator==(v8, (__int64)&PKEY_Null) && a5 && a6 )
  {
    pv = 0LL;
    v17 = 0;
    v36 = 0LL;
    v37 = 0LL;
    v38 = 0LL;
    do
    {
      if ( v17 >= a6 )
        break;
      v27 = 0LL;
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v27);
      v33 = 31;
      v34 = *(_QWORD *)(a5 + 8LL * v17);
      v11 = SHCreateLeafConditionEx(a4, 1LL, &v33);
      if ( v11 >= 0 )
        v11 = _AddConditionToArray(&pv, v27);
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v27);
      ++v17;
    }
    while ( v11 >= 0 );
    v18 = v36;
    v19 = pv;
    v13 = v30;
    v12 = v29;
    if ( v11 >= 0 )
    {
      if ( !v36 )
      {
LABEL_37:
        if ( v19 )
          CoTaskMemFree(v19);
        goto LABEL_39;
      }
      v27 = 0LL;
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v27);
      v11 = SHCombineMultipleConditionsEx(
              1LL,
              v19,
              (unsigned int)v18,
              v28,
              &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
              &v27);
      if ( v11 >= 0 )
      {
        v20 = _AddConditionToArray(&v29, v27);
        v13 = v30;
        v11 = v20;
        v12 = v29;
      }
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v27);
    }
    if ( v18 )
    {
      v21 = 0LL;
      for ( i = 0; i < v18; v21 = ++i )
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v19 + v21) + 16LL))(*((_QWORD *)v19 + v21));
      v12 = v29;
    }
    goto LABEL_37;
  }
LABEL_39:
  if ( v11 < 0 || !v13 )
    goto LABEL_44;
  if ( v13 != 1 )
  {
    v11 = SHCombineMultipleConditionsEx(
            0LL,
            v12,
            (unsigned int)v13,
            v28,
            &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
            a7);
    goto LABEL_44;
  }
  v23 = *v12;
  *a7 = *v12;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 8LL))(v23);
  v24 = 0;
LABEL_45:
  v25 = 0LL;
  do
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12[v25] + 16LL))(v12[v25]);
    v25 = ++v24;
  }
  while ( v24 < v13 );
LABEL_47:
  if ( v12 )
    CoTaskMemFree(v12);
LABEL_49:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  return (unsigned int)v11;
}
