/*
 * XREFs of ?GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterCondition@@@Z
 * Callers:
 *     ?OnPreViewCreated@CPickerController@@UEAAJPEAUIShellView@@@Z
 * Callees:
 *     ?_AddFolderConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z
 *     ?_AddFolderReparsePointCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z
 *     ?_AddItemConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z
 *     ?_AddLinkSystemHiddenCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z
 *     ?_CreateAndOrCondition@CViewFilterFactory@@AEAAJW4tagCONDITION_TYPE@@PEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z
 *     ?_CreateLeafCondition@CViewFilterFactory@@AEAAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3AEBU_GUID@@PEAPEAX@Z
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CViewFilterFactory::GetViewFilterCondition(LPVOID *a1, const struct _GUID *a2, void **a3)
{
  __int16 v4; // di
  const struct _GUID *v6; // rdx
  __int64 v7; // rcx
  int Instance; // ebx
  int v9; // esi
  const struct _GUID *v10; // r9
  int v11; // eax
  const struct _GUID *v12; // r9
  __int64 v13; // r8
  const struct _GUID *v15; // [rsp+30h] [rbp-30h]
  void *v16; // [rsp+40h] [rbp-20h] BYREF
  struct tagPROPVARIANT v17; // [rsp+48h] [rbp-18h] BYREF
  struct IObjectCollection *v18; // [rsp+A0h] [rbp+40h] BYREF
  struct IObjectCollection *v19; // [rsp+A8h] [rbp+48h] BYREF

  v4 = (__int16)a2;
  *a3 = 0LL;
  v19 = 0LL;
  Instance = CEnumerableObjectCollection::CreateInstance((__int64)a1, a2, (void **)&v19);
  if ( Instance >= 0 )
  {
    if ( (v4 & 0x42) == 0x42 )
    {
      Instance = -2147024891;
      goto LABEL_30;
    }
    if ( (v4 & 0x40) != 0 )
    {
      v9 = v4 & 1;
    }
    else
    {
      Instance = CViewFilterFactory::_AddItemConditions(a1, 0LL, v4, (__int64)v19);
      if ( Instance < 0 )
      {
        goto LABEL_30;
      }
      v9 = v4 & 1;
      if ( (v4 & 1) == 0 )
      {
        Instance = CViewFilterFactory::_AddItemConditions(
                     a1,
                     (const struct _GUID *)(unsigned int)(v9 + 1),
                     v4,
                     (__int64)v19);
        if ( Instance < 0 )
        {
          goto LABEL_30;
        }
      }
    }
    if ( (v4 & 2) != 0
      || (Instance = CViewFilterFactory::_AddFolderConditions(a1, 0LL, v4, (struct ICondition *)v19), Instance >= 0)
      && (v9
       || (Instance = CViewFilterFactory::_AddFolderConditions(
                        a1,
                        (const struct _GUID *)1,
                        v4,
                        (struct ICondition *)v19),
           Instance >= 0)) )
    {
      v18 = 0LL;
      Instance = CEnumerableObjectCollection::CreateInstance(v7, v6, (void **)&v18);
      if ( Instance >= 0 )
      {
        if ( (v4 & 0x388) != 0 )
        {
          v11 = CViewFilterFactory::_AddFolderReparsePointCondition(a1, v4, (__int64)v18);
        }
        else
        {
          if ( (v4 & 0x38) == 0 )
          {
LABEL_19:
            v16 = 0LL;
            Instance = CViewFilterFactory::_CreateAndOrCondition(a1, 1u, (struct IObjectArray *)v19, v10, &v16);
            if ( Instance >= 0 )
            {
              Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))v18->lpVtbl->AddObject)(v18, v16);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
            if ( Instance >= 0 )
            {
              if ( (v4 & 4) != 0 )
              {
                goto LABEL_26;
              }
              v16 = 0LL;
              v17.vt = 11;
              v17.iVal = -1;
              Instance = CViewFilterFactory::_CreateLeafCondition(
                           a1,
                           &PKEY_NotUserContent,
                           2u,
                           &v17,
                           L"System.StructuredQueryType.Boolean",
                           L"!x-sys-default-locale",
                           v15,
                           &v16);
              if ( Instance >= 0 )
              {
                ((void (__fastcall *)(struct IObjectCollection *, void *))v18->lpVtbl->AddObject)(v18, v16);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
              if ( Instance >= 0 )
              {
LABEL_26:
                v16 = 0LL;
                Instance = CViewFilterFactory::_CreateAndOrCondition(a1, 0, (struct IObjectArray *)v18, v12, &v16);
                if ( Instance >= 0 )
                {
                  Instance = CFilterCondition::s_CreateInstance(
                               &pszDefault,
                               &pszDefault,
                               v13,
                               4,
                               (__int64 (__fastcall ***)(_QWORD, GUID *, __int64))v16,
                               &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                               a3);
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
              }
            }
            goto LABEL_29;
          }
          v11 = CViewFilterFactory::_AddLinkSystemHiddenCondition(a1, v4, (__int64)v18);
        }
        Instance = v11;
        if ( v11 >= 0 )
        {
          goto LABEL_19;
        }
      }
LABEL_29:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
    }
  }
LABEL_30:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
  return (unsigned int)Instance;
}
