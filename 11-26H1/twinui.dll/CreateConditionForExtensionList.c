/*
 * XREFs of ?CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@AEBU_tagpropertykey@@PEAPEBGIPEAPEAUICondition@@@Z
 * Callers:
 *     ?_CreateConditionHelper@SharingUI@@AEAAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@PEAPEAUICondition@@@Z
 *     ?_GetConditionForFileTypes@CPickerController@@AEAAJW4PICKER_TYPE@@PEAPEAUICondition@@@Z
 *     ?v_GetAppExtensionListCondition@CFilePickerController@@EEAAJW4EXTENSIONLIST_PINNED_OPTION@@PEAPEAUICondition@@@Z
 * Callees:
 *     ?_AddConditionToArray@@YAJAEAV?$CCoSimpleArray@PEAUICondition@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUICondition@@@@@@PEAUICondition@@@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z
 *     ?SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3PEAUIRichChunk@@44PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CreateConditionForExtensionList(
        int a1,
        int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        void **a7)
{
  __int64 v8; // r13
  int Instance; // ebx
  struct ICondition **v12; // r14
  unsigned __int64 v13; // rsi
  void *v14; // r8
  int v15; // eax
  void *v16; // r8
  int v17; // eax
  void *v18; // r8
  int v19; // eax
  __int64 v20; // rax
  struct ICondition **v21; // r15
  unsigned __int64 v22; // rdi
  unsigned int v23; // r12d
  void *v24; // r8
  struct ICondition *v25; // r13
  int v26; // eax
  struct ICondition **v27; // rax
  void *v28; // r8
  int v29; // eax
  unsigned int v30; // r12d
  __int64 v31; // rax
  struct ICondition *v32; // rcx
  unsigned int v33; // edi
  __int64 v34; // rax
  struct IObjectArray *ppv; // [rsp+28h] [rbp-A1h]
  struct IRichChunk *v37; // [rsp+30h] [rbp-99h]
  struct IRichChunk *v38; // [rsp+38h] [rbp-91h]
  struct IRichChunk *v39; // [rsp+40h] [rbp-89h]
  const struct _GUID *v40; // [rsp+50h] [rbp-79h]
  void *v41; // [rsp+78h] [rbp-51h] BYREF
  struct IConditionFactory2 *v42; // [rsp+80h] [rbp-49h] BYREF
  struct tagPROPVARIANT v43; // [rsp+88h] [rbp-41h] BYREF
  struct ICondition **v44; // [rsp+A0h] [rbp-29h] BYREF
  unsigned __int64 v45; // [rsp+A8h] [rbp-21h]
  __int64 v46; // [rsp+B0h] [rbp-19h]
  __int64 v47; // [rsp+B8h] [rbp-11h]
  struct ICondition **v48; // [rsp+C0h] [rbp-9h] BYREF
  unsigned __int64 v49; // [rsp+C8h] [rbp-1h]
  __int64 v50; // [rsp+D0h] [rbp+7h]
  __int64 v51; // [rsp+D8h] [rbp+Fh]

  v8 = a4;
  v42 = 0LL;
  *a7 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
  Instance = CoCreateInstance(
               &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
               0LL,
               1u,
               &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
               (LPVOID *)&v42);
  if ( Instance < 0 )
  {
    goto LABEL_54;
  }
  v44 = 0LL;
  v12 = 0LL;
  v45 = 0LL;
  v13 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  if ( a1 )
  {
    v41 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
    v43.vt = 11;
    if ( a1 == 1 )
    {
      v43.iVal = -1;
    }
    else
    {
      v43.iVal = 0;
    }
    Instance = SHCreateLeafConditionEx(
                 &PKEY_AppContract_Pinned,
                 1u,
                 &v43,
                 0LL,
                 &pszDefault,
                 v37,
                 v38,
                 v39,
                 v42,
                 v40,
                 &v41);
    if ( Instance >= 0 )
    {
      v15 = _AddConditionToArray(&v44, (__int64)v41, v14);
      v13 = v45;
      Instance = v15;
      v12 = v44;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
    if ( Instance < 0 )
    {
      goto LABEL_49;
    }
  }
  if ( a2 )
  {
    v41 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
    v43.vt = 11;
    v43.iVal = 0;
    Instance = SHCreateLeafConditionEx(
                 &PKEY_AppContract_Hidden,
                 1u,
                 &v43,
                 0LL,
                 &pszDefault,
                 v37,
                 v38,
                 v39,
                 v42,
                 v40,
                 &v41);
    if ( Instance >= 0 )
    {
      v17 = _AddConditionToArray(&v44, (__int64)v41, v16);
      v13 = v45;
      Instance = v17;
      v12 = v44;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
    if ( Instance < 0 )
    {
      goto LABEL_49;
    }
  }
  if ( a3 == 1 )
  {
    v41 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
    v43.vt = 5;
    v43.hVal.QuadPart = 0LL;
    Instance = SHCreateLeafConditionEx(
                 &PKEY_AppContract_Relevance,
                 4u,
                 &v43,
                 0LL,
                 &pszDefault,
                 v37,
                 v38,
                 v39,
                 v42,
                 v40,
                 &v41);
    if ( Instance >= 0 )
    {
      v19 = _AddConditionToArray(&v44, (__int64)v41, v18);
      v13 = v45;
      Instance = v19;
      v12 = v44;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
    if ( Instance < 0 )
    {
      goto LABEL_49;
    }
  }
  if ( !*(_DWORD *)(v8 + 16) )
  {
    v20 = *(_QWORD *)v8 - *(_QWORD *)&PKEY_Null.fmtid.Data1;
    if ( *(_QWORD *)v8 == *(_QWORD *)&PKEY_Null.fmtid.Data1 )
    {
      v20 = *(_QWORD *)(v8 + 8) - *(_QWORD *)PKEY_Null.fmtid.Data4;
    }
    if ( !v20 )
    {
      goto LABEL_45;
    }
  }
  if ( !a5 || !a6 )
  {
    goto LABEL_45;
  }
  v21 = 0LL;
  v48 = 0LL;
  v22 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  v23 = 0;
  v51 = 0LL;
  while ( v23 < a6 )
  {
    v41 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
    v43.vt = 31;
    v43.hVal.QuadPart = *(_QWORD *)(a5 + 8LL * v23);
    ppv = 0LL;
    Instance = ((__int64 (__fastcall *)(struct IConditionFactory2 *, __int64, __int64, struct tagPROPVARIANT *))v42->lpVtbl->CreateLeaf)(
                 v42,
                 v8,
                 1LL,
                 &v43);
    if ( Instance >= 0 )
    {
      Instance = 0;
      v25 = (struct ICondition *)v41;
      if ( v22 == v51
        && (v26 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                    (__int64)&v48,
                    v22 + 1,
                    v24),
            v22 = v49,
            Instance = v26,
            v21 = v48,
            v26 < 0) )
      {
LABEL_30:
        if ( Instance >= 0 )
        {
          goto LABEL_31;
        }
      }
      else
      {
        v49 = ++v22;
        v27 = &v21[v22 - 1];
        if ( v27 )
        {
          *v27 = v25;
          goto LABEL_30;
        }
LABEL_31:
        ((void (__fastcall *)(struct ICondition *))v25->lpVtbl->AddRef)(v25);
      }
      v8 = a4;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
    ++v23;
    if ( Instance < 0 )
    {
      goto LABEL_39;
    }
  }
  if ( v22 )
  {
    v41 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
    Instance = SHCombineMultipleConditionsEx(1LL, v21, v22, v42, ppv, &v41);
    if ( Instance >= 0 )
    {
      v29 = _AddConditionToArray(&v44, (__int64)v41, v28);
      v13 = v45;
      Instance = v29;
      v12 = v44;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
  }
LABEL_39:
  v30 = 0;
  if ( v22 )
  {
    v31 = 0LL;
    do
    {
      ((void (__fastcall *)(struct ICondition *))v21[v31]->lpVtbl->Release)(v21[v31]);
      v31 = ++v30;
    }
    while ( v30 < v22 );
  }
  if ( v21 )
  {
    CoTaskMemFree(v21);
  }
  if ( Instance >= 0 )
  {
LABEL_45:
    if ( v13 )
    {
      if ( v13 == 1 )
      {
        v32 = *v12;
        *a7 = *v12;
        ((void (__fastcall *)(struct ICondition *))v32->lpVtbl->AddRef)(v32);
      }
      else
      {
        Instance = SHCombineMultipleConditionsEx(0LL, v12, v13, v42, ppv, a7);
      }
    }
  }
LABEL_49:
  v33 = 0;
  if ( v13 )
  {
    v34 = 0LL;
    do
    {
      ((void (__fastcall *)(struct ICondition *))v12[v34]->lpVtbl->Release)(v12[v34]);
      v34 = ++v33;
    }
    while ( v33 < v13 );
  }
  if ( v12 )
  {
    CoTaskMemFree(v12);
  }
LABEL_54:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
  return (unsigned int)Instance;
}
